#!/usr/bin/env python3
"""List unmatched functions that read a register before writing it, with their callers
and the source file of each (register conventions need a static callee in the caller's TU).
Writes docs/regarg-clusters.md. Heuristic: check the listing before acting on a row."""
import csv,re,os,sys,collections,capstone
sys.path.insert(0,'tools'); from match_check import load_asm_bytes
md=capstone.Cs(3,4); md.detail=True
F={int(r['address'],16):r for r in csv.DictReader(open('config/functions.csv'))}
M={int(l,16) for l in (x.split('#')[0].strip() for x in open('config/matched.txt')) if l}
U={int(r['address'],16):r for r in csv.DictReader(open('config/units.csv')) if r['target']=='samp-server'}
FULL={'al':'eax','ah':'eax','ax':'eax','eax':'eax','bl':'ebx','bh':'ebx','bx':'ebx','ebx':'ebx','cl':'ecx','ch':'ecx','cx':'ecx','ecx':'ecx',
      'dl':'edx','dh':'edx','dx':'edx','edx':'edx','si':'esi','esi':'esi','di':'edi','edi':'edi'}
code={}; calls=collections.defaultdict(set)
for a in F:
    p='asm/text/func_%08x.s'%a
    if not os.path.exists(p): continue
    code[a]={i.address:i for i in md.disasm(load_asm_bytes(p),a)}
    for i in code[a].values():
        if i.mnemonic in('call','jmp') and i.op_str.startswith('0x'):
            t=int(i.op_str,16)
            if t in F and t!=a: calls[t].add(a)
def live_in(a):
    C=code[a]; popped={i.op_str for i in C.values() if i.mnemonic=='pop'}
    seen=set(); todo=[(a,frozenset())]; live=set()
    while todo:
        x,w=todo.pop()
        while x in C and (x,w) not in seen and len(seen)<20000:
            seen.add((x,w)); i=C[x]; m=i.mnemonic; o=i.op_str
            r,wr=i.regs_access()
            r={FULL.get(i.reg_name(v)) for v in r}-{None}; wr={FULL.get(i.reg_name(v)) for v in wr}-{None}
            ops=o.split(', ')
            if m in('xor','sub','sbb') and len(ops)==2 and ops[0]==ops[1]: r=set()
            if m=='or' and o.endswith(('-1','0xffffffff')) and ops[0] in FULL: r=set()
            if m=='push' and (o=='ecx' or o in popped): r=set()
            if m=='call': wr|={'eax','ecx','edx'}; r=set()
            if m.startswith('ret'): break
            live|=r-w; w=w|frozenset(wr)
            if m[0]=='j' and o.startswith('0x'):
                t=int(o,16)
                if m=='jmp': x=t; continue
                todo.append((t,w))
            elif m=='jmp': break
            x+=i.size
    return live
def src(a): return U[a]['source'] if a in U else '-'
rows=[]
for a in sorted(set(code)-M):
    if a>=0x4b0000 or 0x49f000<=a<0x4b0000: continue   # funclets / CRT
    regs=live_in(a)&{'eax','edx','ebx','esi','edi'}
    if not regs or not calls[a]: continue   # no direct caller: cannot be a static register-arg callee
    c=sorted(calls[a]); same=sum(src(x)==src(a) for x in c)
    rows.append((len(c),a,sorted(regs),c,same))
rows.sort(key=lambda r:(-r[0],r[1]))
out=['# Register-argument candidates (unmatched, heuristic)','',
     'Sorted by number of direct callers. `*` = matched. "same TU" = callers already in the callee\'s source file.','',
     '| callee | size | reads | callee source | same TU | callers |','|---|---|---|---|---|---|']
for n,a,regs,c,same in rows:
    cs=', '.join(f'0x{x:08x}{"*" if x in M else ""} ({os.path.basename(src(x))})' for x in c[:8])+(f' +{n-8}' if n>8 else '')
    out.append(f'| 0x{a:08x} | {F[a]["size"]} | {",".join(regs)} | {os.path.basename(src(a))} | {same}/{n} | {cs} |')
open('docs/regarg-clusters.md','w').write('\n'.join(out)+'\n')
un={x for _,a,_,c,_ in rows for x in [a]+c if x not in M}
print('unmatched',len(set(F)-M),'callees',len(rows),'unmatched funcs touched',len(un),'callees with no caller in same file',sum(r[4]==0 for r in rows))
for l in out[6:18]: print(l[:230])
