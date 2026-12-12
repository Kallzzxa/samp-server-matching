#!/usr/bin/env python3
"""Match unmatched functions against the toolchain's static libs (relocations masked).
Usage: lib_match.py <Vc7/lib dir>   -> writes config/lib_matched.csv"""
import csv,struct,sys,os,collections
sys.path.insert(0,os.path.dirname(__file__))
from match_check import load_asm_bytes
MIN=16      # shorter bodies are too ambiguous
def members(path):
    d=open(path,'rb').read(); o=8
    while o+60<=len(d):
        name=d[o:o+16].decode('latin1').strip(); size=int(d[o+48:o+58]); body=d[o+60:o+60+size]
        if name not in('/','//') and body[:2]==b'\x4c\x01': yield body
        o+=60+size+(size&1)
def funcs(d):
    _,ns,_,so,n,opt,_=struct.unpack_from('<HHIIIHH',d,0); st=so+n*18
    def nm(r):
        if r[:4]==bytes(4):
            p=st+struct.unpack_from('<I',r,4)[0]; return d[p:d.find(b'\0',p)].decode('latin1')
        return r.split(b'\0')[0].decode('latin1')
    secs=[]
    for i in range(ns):
        o=20+opt+i*40
        _,_,sz,ptr,rp,_,nr,_,ch=struct.unpack_from('<IIIIIIHHI',d,o+8)
        rel=[struct.unpack_from('<I',d,rp+k*10)[0] for k in range(nr)]
        secs.append((d[ptr:ptr+sz] if ptr else b'',rel,ch))
    syms=collections.defaultdict(dict); i=0
    while i<n:
        o=so+i*18; val,sec,typ,cls,aux=struct.unpack_from('<IhHBB',d,o+8)
        if 0<sec<=ns and (cls==2 or (cls==3 and typ==0x20)) and secs[sec-1][2]&0x20: syms[sec-1][val]=nm(d[o:o+8])
        i+=1+aux
    for s,m in syms.items():
        b,rel,_=secs[s]; offs=sorted(m)
        for v in offs:
            yield m[v],b[v:],{r-v for r in rel if r>=v}
lib=collections.defaultdict(list)
for L in ('libcmt.lib','libcpmt.lib'):
    for body in members(os.path.join(sys.argv[1],L)):
        for name,b,rel in funcs(body): lib[b[:1]].append((name,b,rel,L))
F={int(r['address'],16):r for r in csv.DictReader(open('config/functions.csv'))}
done={int(l,16) for l in (x.split('#')[0].strip() for x in open('config/matched.txt')) if l}
out=[]
for a in sorted(set(F)-done):
    o=load_asm_bytes('asm/text/func_%08x.s'%a); n=len(o)
    if n<MIN: continue
    hits=set()
    for name,b,rel,L in lib[o[:1]]:
        if len(b)<n: continue
        mask={r+k for r in rel if r<n for k in range(4)}
        if n-len(mask)<MIN*3//4: continue
        # candidate body must end here (allow only padding afterwards)
        if b[n:].strip(b'\xcc\x90') and len(b)-n>15: continue
        if all(i in mask or o[i]==b[i] for i in range(n)): hits.add((name,L))
    if hits: out.append(('0x%08x'%a,n,len(hits),';'.join(sorted(h[0] for h in hits)),sorted(hits)[0][1]))
w=csv.writer(open('config/lib_matched.csv','w',newline=''),lineterminator='\n')
w.writerow(['address','size','candidates','symbols','library']); w.writerows(out)
print(len(out),'functions,',sum(r[1] for r in out),'bytes;',sum(r[2]==1 for r in out),'unambiguous')
