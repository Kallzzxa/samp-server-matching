#!/usr/bin/env python3
"""Verify units whose source is `lib:<file>.lib` against the VC7.1 static libs,
and (run directly) add the unambiguous, reloc-consistent ones to units.csv.
Usage: lib_units.py <Vc7/lib>"""
import os,struct,sys,csv,collections
HERE=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,HERE)
ROOT=os.path.dirname(HERE)
def members(path):
    d=open(path,'rb').read(); o=8
    while o+60<=len(d):
        nm=d[o:o+16].strip(); size=int(d[o+48:o+58]); body=d[o+60:o+60+size]
        if nm not in (b'/',b'//') and body[:2]==b'\x4c\x01': yield body
        o+=60+size+(size&1)
def functions(d):
    """yield name, bytes-to-section-end, {offset:(type,symbol,addend)}"""
    _,ns,_,so,n,opt,_=struct.unpack_from('<HHIIIHH',d,0); st=so+n*18
    def nm(r):
        if r[:4]==bytes(4):
            p=st+struct.unpack_from('<I',r,4)[0]; return d[p:d.find(b'\0',p)].decode('latin1')
        return r.split(b'\0')[0].decode('latin1')
    sym={}; i=0
    while i<n:
        o=so+i*18; val,sec,typ,cls,aux=struct.unpack_from('<IhHBB',d,o+8)
        sym[i]=(nm(d[o:o+8]),val,sec,typ,cls); i+=1+aux
    for s in range(ns):
        o=20+opt+s*40
        _,_,sz,ptr,rp,_,nr,_,ch=struct.unpack_from('<IIIIIIHHI',d,o+8)
        if not ch&0x20 or not ptr: continue
        rel=[struct.unpack_from('<IIH',d,rp+k*10) for k in range(nr)]
        for name,val,sec,typ,cls in sym.values():
            if sec!=s+1 or not (cls==2 or (cls==3 and typ==0x20)): continue
            R={}
            for off,si,t in rel:
                if off<val: continue
                k=sym[si]; key=k[0] if k[4]==2 else None
                R[off-val]=(t,key,struct.unpack_from('<i',d,ptr+off)[0])
            yield name,d[ptr+val:ptr+sz],R
_cache={}
def load(path):
    if path not in _cache:
        t=collections.defaultdict(list)
        for m in members(path):
            for name,b,R in functions(m): t[name].append((b,R))
        _cache[path]=t
    return _cache[path]
def match(orig,lib_path,symbol):
    """-> relocs of the matching definition, or None"""
    n=len(orig)
    for b,R in load(lib_path).get(symbol,[]):
        mask={o+k for o in R if o<n for k in range(4)}
        if len(b)<n or (b[n:].strip(b'\xcc\x90') and len(b)-n>15): continue
        if all(i in mask or orig[i]==b[i] for i in range(n)):
            return {o:v for o,v in R.items() if o+4<=n}
def main(libdir):
    from match_check import load_asm_bytes,build_symbol_addresses
    units=list(csv.DictReader(open(os.path.join(ROOT,'config/units.csv'))))
    known=build_symbol_addresses([u for u in units if u['target']=='samp-server'],'samp-server',ROOT)
    M={int(l,16) for l in (x.split('#')[0].strip() for x in open(os.path.join(ROOT,'config/matched.txt'))) if l}
    add=[];amb=bad=0
    for r in csv.DictReader(open(os.path.join(ROOT,'config/lib_matched.csv'))):
        a=int(r['address'],16)
        p=os.path.join(ROOT,'asm/text/func_%08x.s'%a)
        if a in M or not os.path.exists(p): continue
        orig=load_asm_bytes(p); good=[]
        for s in r['symbols'].split(';'):
            R=match(orig,os.path.join(libdir,r['library']),s)
            if R is None or len(orig)-4*len(R)<12: continue
            ok=True
            for off,(t,key,addend) in R.items():
                if key not in known: continue
                v=struct.unpack_from('<I',orig,off)[0]
                tgt=((a+off+4+v-addend) if t==0x14 else v-addend)&0xffffffff
                if tgt not in known[key]: ok=False
            if ok: good.append(s)
            else: bad+=1
        # a name that already owns another address is not a safe pick
        good=[s for s in good if s not in known or a in known[s]]
        if len(good)==1: add.append((a,good[0],r['library']))
        elif good: amb+=1
    with open(os.path.join(ROOT,'config/units.csv'),'a') as f:
        for a,s,L in add: f.write(f'samp-server,0x{a:08x},{s},lib:{L},\n')
    print('added',len(add),'ambiguous skipped',amb,'reloc conflicts',bad)
if __name__=='__main__': main(sys.argv[1])
