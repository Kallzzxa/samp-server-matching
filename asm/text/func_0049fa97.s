; _fgetpos @ 0x0049fa97, 34 bytes
0049fa97  ff 74 24 04              PUSH dword ptr [ESP + 0x4]
0049fa9b  e8 4c 63 00 00           CALL 0x004a5dec
0049faa0  59                       POP ECX
0049faa1  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0049faa5  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0049faa8  8b d0                    MOV EDX,EAX
0049faaa  23 51 04                 AND EDX,dword ptr [ECX + 0x4]
0049faad  89 01                    MOV dword ptr [ECX],EAX
0049faaf  83 c8 ff                 OR EAX,0xffffffff
0049fab2  3b d0                    CMP EDX,EAX
0049fab4  74 02                    JZ 0x0049fab8
0049fab6  33 c0                    XOR EAX,EAX
0049fab8  c3                       RET
