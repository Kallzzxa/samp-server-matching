#!/usr/bin/env python3
"""Map the dllimport placeholders (`__imp_?ImportXXXXXXXX@@...`) left unresolved by a link trial
to the real Win32 imports, using the IAT of the original exe and the decorated names in the
VC7.1 SDK import libraries.  Writes config/import_map.csv.
Usage: link_imports.py <samp-server.exe> <libdir>... --objs <dir with .obj>"""
import sys,os,re,glob,struct,csv,pefile
args=sys.argv[1:]; objdir=args[args.index('--objs')+1]; args=[a for i,a in enumerate(args) if a!='--objs' and (i==0 or args[i-1]!='--objs')]
exe,libdirs=args[0],args[1:]
pe=pefile.PE(exe); iat={}
for e in pe.DIRECTORY_ENTRY_IMPORT:
    for imp in e.imports:
        iat[imp.address]=(e.dll.decode().lower(), imp.name.decode() if imp.name else 'ordinal%d'%imp.ordinal)
# decorated import symbols from the import libraries (archive "first linker member")
libsyms={}
for d in libdirs:
    for lib in [x for x in glob.glob(os.path.join(d,'*')) if x.lower().endswith('.lib')]:
        b=open(lib,'rb').read()
        if b[:8]!=b'!<arch>\n': continue
        try:
            size=int(b[56:66].split(b'\0')[0]); m=b[68:68+size]; n=struct.unpack('>I',m[:4])[0]; names=m[4+4*n:].split(b'\0')
        except ValueError: continue
        for s in names[:n]:
            s=s.decode('latin1')
            if s.startswith('__imp__'): libsyms.setdefault(re.sub(r'@\d+$','',s[7:]),set()).add(s)
def und(path):
    d=open(path,'rb').read(); _,ns,_,so,n,opt,_=struct.unpack_from('<HHIIIHH',d,0); st=so+n*18; i=0; out=set()
    while i<n:
        o=so+i*18; r=d[o:o+8]; val,sec,typ,cls,aux=struct.unpack_from('<IhHBB',d,o+8)
        if r[:4]==bytes(4):
            p=st+struct.unpack_from('<I',r,4)[0]; nm=d[p:d.find(b'\0',p)].decode('latin1')
        else: nm=r.split(b'\0')[0].decode('latin1')
        if cls==2 and sec==0 and nm.startswith('__imp_?Import'): out.add(nm)
        i+=1+aux
    return out
need=set()
for o in glob.glob(os.path.join(objdir,'*.obj')): need|=und(o)
rows=[];miss=[]
for s in sorted(need):
    m=re.search(r'Import([0-9A-Fa-f]{8})',s); va=int(m[1],16) if m else None
    hit=iat.get(va)
    if not hit and va:   # placeholder names a code thunk: jmp dword ptr [IAT slot]
        img=pe.get_memory_mapped_image(); B=pe.OPTIONAL_HEADER.ImageBase
        for v in (va,va-1):
            if 0<=v-B<len(img)-6 and img[v-B:v-B+2]==b'\xff\x25': hit=iat.get(struct.unpack_from('<I',img,v-B+2)[0]); break
    if not hit: miss.append((s,'no IAT slot at 0x%x'%(va or 0))); continue
    dll,name=hit; c=libsyms.get(name,set())
    sym=sorted(c)[0] if len(c)==1 else ''
    rows.append((s,'0x%08x'%va,dll,name,sym,len(c)))
os.makedirs('config',exist_ok=True)
with open('config/import_map.csv','w',newline='') as f:
    w=csv.writer(f,lineterminator='\n'); w.writerow(['placeholder','iat_va','dll','import','lib_symbol','lib_candidates']); w.writerows(rows)
print('placeholders',len(need),'mapped to an import',len(rows),'with exactly one lib symbol',sum(r[5]==1 for r in rows),'no IAT slot',len(miss))
for r in rows[:5]: print(r)
for m in miss[:4]: print('MISS',m)
