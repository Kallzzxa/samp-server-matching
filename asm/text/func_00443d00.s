; FUN_00443d00 @ 0x00443d00, 91 bytes
00443d00  57                       PUSH EDI
00443d01  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00443d05  85 ff                    TEST EDI,EDI
00443d07  74 50                    JZ 0x00443d59
00443d09  f6 47 06 20              TEST byte ptr [EDI + 0x6],0x20
00443d0d  53                       PUSH EBX
00443d0e  56                       PUSH ESI
00443d0f  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00443d13  8b 1e                    MOV EBX,dword ptr [ESI]
00443d15  75 40                    JNZ 0x00443d57
00443d17  8b cf                    MOV ECX,EDI
00443d19  8b c6                    MOV EAX,ESI
00443d1b  e8 b0 ff ff ff           CALL 0x00443cd0
00443d20  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
00443d23  85 c0                    TEST EAX,EAX
00443d25  75 30                    JNZ 0x00443d57
00443d27  8a 43 1e                 MOV AL,byte ptr [EBX + 0x1e]
00443d2a  84 c0                    TEST AL,AL
00443d2c  75 29                    JNZ 0x00443d57
00443d2e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00443d32  50                       PUSH EAX
00443d33  57                       PUSH EDI
00443d34  56                       PUSH ESI
00443d35  e8 16 31 fe ff           CALL 0x00426e50
00443d3a  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
00443d3d  83 c4 0c                 ADD ESP,0xc
00443d40  85 c0                    TEST EAX,EAX
00443d42  75 13                    JNZ 0x00443d57
00443d44  8a 43 1e                 MOV AL,byte ptr [EBX + 0x1e]
00443d47  84 c0                    TEST AL,AL
00443d49  75 0c                    JNZ 0x00443d57
00443d4b  8b c6                    MOV EAX,ESI
00443d4d  5e                       POP ESI
00443d4e  5b                       POP EBX
00443d4f  8b cf                    MOV ECX,EDI
00443d51  5f                       POP EDI
00443d52  e9 49 e9 fe ff           JMP 0x004326a0
00443d57  5e                       POP ESI
00443d58  5b                       POP EBX
00443d59  5f                       POP EDI
00443d5a  c3                       RET
