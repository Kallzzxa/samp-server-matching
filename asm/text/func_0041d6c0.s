; FUN_0041d6c0 @ 0x0041d6c0, 40 bytes
0041d6c0  8b 03                    MOV EAX,dword ptr [EBX]
0041d6c2  57                       PUSH EDI
0041d6c3  50                       PUSH EAX
0041d6c4  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041d6c8  51                       PUSH ECX
0041d6c9  33 d2                    XOR EDX,EDX
0041d6cb  33 ff                    XOR EDI,EDI
0041d6cd  e8 ce c9 ff ff           CALL 0x0041a0a0
0041d6d2  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041d6d6  89 06                    MOV dword ptr [ESI],EAX
0041d6d8  8b 02                    MOV EAX,dword ptr [EDX]
0041d6da  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0041d6dd  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0041d6e0  83 c4 08                 ADD ESP,0x8
0041d6e3  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
0041d6e6  5f                       POP EDI
0041d6e7  c3                       RET
