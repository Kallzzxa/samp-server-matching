; FUN_0045bdc0 @ 0x0045bdc0, 66 bytes
0045bdc0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0045bdc4  8b 00                    MOV EAX,dword ptr [EAX]
0045bdc6  56                       PUSH ESI
0045bdc7  57                       PUSH EDI
0045bdc8  8d 70 08                 LEA ESI,[EAX + 0x8]
0045bdcb  6a 00                    PUSH 0x0
0045bdcd  8b ce                    MOV ECX,ESI
0045bdcf  e8 1c f5 ff ff           CALL 0x0045b2f0
0045bdd4  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0045bdd8  66 8b 39                 MOV DI,word ptr [ECX]
0045bddb  8b 10                    MOV EDX,dword ptr [EAX]
0045bddd  66 3b 7a 14              CMP DI,word ptr [EDX + 0x14]
0045bde1  73 06                    JNC 0x0045bde9
0045bde3  5f                       POP EDI
0045bde4  83 c8 ff                 OR EAX,0xffffffff
0045bde7  5e                       POP ESI
0045bde8  c3                       RET
0045bde9  6a 00                    PUSH 0x0
0045bdeb  8b ce                    MOV ECX,ESI
0045bded  e8 fe f4 ff ff           CALL 0x0045b2f0
0045bdf2  8b 00                    MOV EAX,dword ptr [EAX]
0045bdf4  33 c9                    XOR ECX,ECX
0045bdf6  66 3b 78 14              CMP DI,word ptr [EAX + 0x14]
0045bdfa  5f                       POP EDI
0045bdfb  0f 95 c1                 SETNZ CL
0045bdfe  5e                       POP ESI
0045bdff  8b c1                    MOV EAX,ECX
0045be01  c3                       RET
