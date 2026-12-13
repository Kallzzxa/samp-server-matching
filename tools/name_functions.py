#!/usr/bin/env python3
"""Fill FUN_xxxx names in config/functions.csv from verified upstream/library units."""
import csv,re
M={int(l,16) for l in (x.split('#')[0].strip() for x in open('config/matched.txt')) if l}
N={}
for r in csv.DictReader(open('config/units.csv')):
    a=int(r['address'],16); s=r['symbol']; src=r['source']
    if r['target']!='samp-server' or a not in M: continue
    if not (src.startswith(('lib:','src/sqlite/','src/amx/','src/raknet/'))): continue
    if m:=re.match(r'\?(\w+)@(\w+)@',s): n=f'{m[2]}::{m[1]}'
    elif m:=re.match(r'\?\?([01])(\w+)@',s): n=f'{m[2]}::'+('~' if m[1]=='1' else '')+m[2]
    elif m:=re.match(r'\?(\w+)@@',s): n=m[1]
    elif s.startswith('_'): n=s[1:].split('@')[0]
    else: continue
    N[a]=n
lines=open('config/functions.csv',newline='').read().split('\n'); h=lines[0].rstrip('\r').split(',')
ia,inm=h.index('address'),h.index('name'); c=0
for i,l in enumerate(lines[1:],1):
    p=l.rstrip('\r').split(',')
    if len(p)<=inm: continue
    a=int(p[ia],16)
    if a in N and p[inm].startswith('FUN_'):
        p[inm]=N[a]; c+=1; lines[i]=','.join(p)+('\r' if l.endswith('\r') else '')
open('config/functions.csv','w',newline='').write('\n'.join(lines))
print('renamed',c)
