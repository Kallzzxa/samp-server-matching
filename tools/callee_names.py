#!/usr/bin/env python3
"""Name unmatched callees from the relocations of matched callers.
Usage: callee_names.py <cl> -> docs/callee-names.csv"""
import csv,re,os,sys,struct,collections
sys.path.insert(0,'tools'); import match_check as mc, lib_units as lu
M={int(l,16) for l in (x.split('#')[0].strip() for x in open('config/matched.txt')) if l}
F={int(r['address'],16) for r in csv.DictReader(open('config/functions.csv'))}
g=collections.defaultdict(list)
for r in csv.DictReader(open('config/units.csv')):
    if r['target']=='samp-server' and int(r['address'],16) in M and not r['source'].startswith('lib:'):
        g[(r['source'],r['flags'] or '')].append(r)
found=collections.defaultdict(collections.Counter)
for (s,fl),rs in g.items():
    o='/tmp/cn.obj'
    if os.path.exists(o): os.remove(o)
    if mc.run_cl(sys.argv[1],s,o,mc.DEFAULT_VC71_FLAGS+fl.split())[0]: continue
    fns={}
    for body in [open(o,'rb').read()]:
        for name,b,R in lu.functions(body): fns[name]=(b,R)
    # static callees have storage class 'static' and are absent from R names: redo with all symbols
    d=open(o,'rb').read(); _,ns,_,so,n,opt,_=struct.unpack_from('<HHIIIHH',d,0); st=so+n*18
    def nm(x):
        if x[:4]==bytes(4):
            p=st+struct.unpack_from('<I',x,4)[0]; return d[p:d.find(b'\0',p)].decode('latin1')
        return x.split(b'\0')[0].decode('latin1')
    sym={};i=0
    while i<n:
        q=so+i*18; val,sec,typ,cls,aux=struct.unpack_from('<IhHBB',d,q+8); sym[i]=(nm(d[q:q+8]),val,sec,typ); i+=1+aux
    start={(v[2],v[1]):v[0] for v in sym.values() if v[3]==0x20 and v[2]>0}
    where={v[0]:(v[2],v[1]) for v in sym.values() if v[3]==0x20 and v[2]>0}
    for r in rs:
        if r['symbol'] not in where: continue
        sec,val=where[r['symbol']]; a=int(r['address'],16)
        p='asm/text/func_%08x.s'%a
        if not os.path.exists(p): continue
        og=mc.load_asm_bytes(p)
        h=20+opt+(sec-1)*40; _,_,sz,ptr,rp,_,nr,_,_=struct.unpack_from('<IIIIIIHHI',d,h+8)
        for k in range(nr):
            off,si,t=struct.unpack_from('<IIH',d,rp+k*10); off-=val
            name,_,tsec,typ=sym[si]
            if t!=0x14 or typ!=0x20 or not 0<=off<=len(og)-4: continue
            tgt=(a+off+4+struct.unpack_from('<i',og,off)[0])&0xffffffff
            if tgt in F and tgt not in M: found[tgt][(name,s,fl,tsec>0)]+=1
with open('docs/callee-names.csv','w') as f:
    f.write('address,symbol,source_of_caller,flags,defined_in_that_tu,call_sites\n')
    for a in sorted(found):
        for (name,s,fl,d),c in found[a].most_common(3): f.write(f'0x{a:08x},{name},{s},{fl},{int(d)},{c}\n')
print('unmatched with a name from a matched caller:',len(found),'; defined in the caller TU:',sum(any(k[3] for k in v) for v in found.values()))
