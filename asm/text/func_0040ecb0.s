; FUN_0040ecb0 @ 0x0040ecb0, 48 bytes
0040ecb0  85 c0                    TEST EAX,EAX
0040ecb2  7c 29                    JL 0x0040ecdd
0040ecb4  83 f8 01                 CMP EAX,0x1
0040ecb7  74 24                    JZ 0x0040ecdd
0040ecb9  8b 16                    MOV EDX,dword ptr [ESI]
0040ecbb  89 31                    MOV dword ptr [ECX],ESI
0040ecbd  8b 52 08                 MOV EDX,dword ptr [EDX + 0x8]
0040ecc0  c1 e0 04                 SHL EAX,0x4
0040ecc3  8b 04 10                 MOV EAX,dword ptr [EAX + EDX*0x1]
0040ecc6  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0040ecca  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0040eccd  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040ecd1  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
0040ecd4  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
0040ecd7  b8 01 00 00 00           MOV EAX,0x1
0040ecdc  c3                       RET
0040ecdd  33 c0                    XOR EAX,EAX
0040ecdf  c3                       RET
