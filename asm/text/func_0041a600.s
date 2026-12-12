; FUN_0041a600 @ 0x0041a600, 36 bytes
0041a600  85 c0                    TEST EAX,EAX
0041a602  57                       PUSH EDI
0041a603  8b f9                    MOV EDI,ECX
0041a605  74 1b                    JZ 0x0041a622
0041a607  8b 0f                    MOV ECX,dword ptr [EDI]
0041a609  8b 10                    MOV EDX,dword ptr [EAX]
0041a60b  3b 51 50                 CMP EDX,dword ptr [ECX + 0x50]
0041a60e  7e 12                    JLE 0x0041a622
0041a610  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041a614  50                       PUSH EAX
0041a615  68 d8 6e 4b 00           PUSH 0x4b6ed8
0041a61a  e8 e1 e4 ff ff           CALL 0x00418b00
0041a61f  83 c4 08                 ADD ESP,0x8
0041a622  5f                       POP EDI
0041a623  c3                       RET
