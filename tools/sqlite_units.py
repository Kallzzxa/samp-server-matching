#!/usr/bin/env python3
"""Map SQLite 3.7.0.1 functions (built with /Ob1) onto unmatched addresses and
cross-check every relocation: a symbol must resolve to ONE address everywhere.
Usage: sqlite_units.py <sqlite3.obj>  -> appends to config/units.csv"""
import csv,struct,sys,os,collections
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from match_check import load_asm_bytes,parse_coff_functions
def relocs(path):
    d=open(path,'rb').read()
    _,ns,_,so,n,opt,_=struct.unpack_from('<HHIIIHH',d,0); st=so+n*18
    def nm(r):
        if r[:4]==bytes(4):
            p=st+struct.unpack_from('<I',r,4)[0]; return d[p:d.find(b'\0',p)].decode()
        return r.split(b'\0')[0].decode()
    sym={};i=0
    while i<n:
        o=so+i*18; val,sec,typ,cls,aux=struct.unpack_from('<IhHBB',d,o+8)
        sym[i]=(nm(d[o:o+8]),val,sec,typ,cls); i+=1+aux
    out={}
    for s in range(ns):
        o=20+opt+s*40
        _,_,sz,ptr,rp,_,nr,_,ch=struct.unpack_from('<IIIIIIHHI',d,o+8)
        if not ch&0x20: continue
        fn=[v[0] for v in sym.values() if v[2]==s+1 and v[1]==0 and v[3]==0x20]
        if not fn: continue
        L=[]
        for k in range(nr):
            off,si,t=struct.unpack_from('<IIH',d,rp+k*10)
            name,val,sec,typ,cls=sym[si]
            key=name if sec==0 or cls==2 or typ==0x20 else None   # skip local data/labels
            L.append((off,key,t,struct.unpack_from('<i',d,ptr+off)[0]))
        out[fn[0]]=L
    return out
obj=sys.argv[1]; fns=parse_coff_functions(obj); R=relocs(obj)
F={int(r['address'],16) for r in csv.DictReader(open('config/functions.csv'))}
M={int(l,16) for l in (x.split('#')[0].strip() for x in open('config/matched.txt')) if l}
mapped={int(r['address'],16) for r in csv.DictReader(open('config/units.csv')) if r['target']=='samp-server'}
orig={a:load_asm_bytes('asm/text/func_%08x.s'%a) for a in F-M}
bylen=collections.defaultdict(list)
for name,(b,rel) in fns.items(): bylen[len(b)].append((name,b,rel))
cand={}
for a,c in orig.items():
    for name,b,rel in bylen[len(c)]:
        mask={r+k for r in rel for k in range(4)}
        if len(c)-len(mask)>=6 and all(i in mask or c[i]==b[i] for i in range(len(c))):
            cand.setdefault(a,[]).append(name)
def refs(a,name):
    for off,key,t,add in R.get(name,[]):
        if key is None: continue
        v=struct.unpack_from('<I',orig[a],off)[0]
        yield key,((a+off+4+v-add) if t==0x14 else (v-add))&0xffffffff
# votes from unambiguous matches decide each symbol's address
votes=collections.defaultdict(collections.Counter)
for a,v in cand.items():
    if len(v)==1:
        votes[v[0]][a]+=3
        for k,t in refs(a,v[0]): votes[k][t]+=1
addr={k:c.most_common(1)[0][0] for k,c in votes.items()}
good={};bad=0;used=set()
for a,v in sorted(cand.items()):
    ok=[n for n in v if n not in used and addr.get(n,a)==a and all(addr.get(k,t)==t for k,t in refs(a,n))]
    pref=[n for n in ok if addr.get(n)==a]
    pick=pref if len(pref)==1 else ok
    if len(pick)==1: good[a]=pick[0]; used.add(pick[0])
    else: bad+=1
with open('config/units.csv','a') as f:
    for a,n in good.items():
        if a not in mapped: f.write(f'samp-server,0x{a:08x},{n},src/sqlite/sqlite3.c,/Ob1\n')
print('candidates',len(cand),'accepted',len(good),'rejected(ambiguous/inconsistent)',bad,'already in units',len(set(good)&mapped))
