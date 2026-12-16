#!/usr/bin/env python3
"""Print the EH funclets (.text$x of __ehhandler$) one function gets in a VC7.1 obj,
optionally next to the original funclets from asm/text.
Usage: eh_funclets.py <cl> <source.cpp> <FuncName substring> [orig funclet addr ...]
Example: eh_funclets.py cl.exe src/smallfuncs46.cpp Func0049CEA0 0x4b1cc0 0x4b1ccb 0x4b1cd6 0x4b1cf8"""
import sys,os,struct,re,tempfile,capstone
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__))); import match_check as mc
cl,src,fn=sys.argv[1:4]; orig=[int(x,16) for x in sys.argv[4:]]
md=capstone.Cs(3,4); obj=os.path.join(tempfile.gettempdir(),'eh_funclets.obj')
if os.path.exists(obj): os.remove(obj)
rc,out=mc.run_cl(cl,src,obj,mc.DEFAULT_VC71_FLAGS)
if rc: sys.exit('compile failed\n'+str(out)[:800])
d=open(obj,'rb').read(); _,ns,_,so,n,opt,_=struct.unpack_from('<HHIIIHH',d,0); st=so+n*18
def nm(r):
    if r[:4]==bytes(4):
        p=st+struct.unpack_from('<I',r,4)[0]; return d[p:d.find(b'\0',p)].decode('latin1')
    return r.split(b'\0')[0].decode('latin1')
sym={};i=0
while i<n:
    o=so+i*18; val,sec,typ,cls,aux=struct.unpack_from('<IhHBB',d,o+8); sym[i]=(nm(d[o:o+8]),val,sec); i+=1+aux
S={}
for k in range(ns):
    o=20+opt+k*40; sz,ptr,rp=struct.unpack_from('<III',d,o+16); S[k+1]=(sz,ptr,rp,struct.unpack_from('<H',d,o+32)[0])
def rel(s):
    sz,ptr,rp,nr=S[s]; return {off:sym[si][0] for off,si,t in (struct.unpack_from('<IIH',d,rp+j*10) for j in range(nr))}
h=[v for v in sym.values() if v[0].startswith('__ehhandler$') and fn in v[0]]
if not h: sys.exit('no __ehhandler$ for %s (function has no EH?)'%fn)
sz,ptr,_,_=S[h[0][2]]; R=rel(h[0][2])
print('ours (%s):'%os.path.basename(src))
for x in md.disasm(d[ptr:ptr+sz],0):
    print('  %02x  %-28s %s'%(x.address,x.mnemonic+' '+x.op_str,R.get(x.address+1,'')))
for a in orig:
    print('orig 0x%x:'%a,' ; '.join('%s %s'%(x.mnemonic.lower(),x.op_str) for x in md.disasm(mc.load_asm_bytes('asm/text/func_%08x.s'%a),a)))
