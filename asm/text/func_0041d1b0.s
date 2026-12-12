; FUN_0041d1b0 @ 0x0041d1b0, 178 bytes
0041d1b0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0041d1b4  53                       PUSH EBX
0041d1b5  8b 18                    MOV EBX,dword ptr [EAX]
0041d1b7  55                       PUSH EBP
0041d1b8  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0041d1bc  f6 45 22 10              TEST byte ptr [EBP + 0x22],0x10
0041d1c0  0f 84 97 00 00 00        JZ 0x0041d25d
0041d1c6  8b c5                    MOV EAX,EBP
0041d1c8  8b cb                    MOV ECX,EBX
0041d1ca  e8 e1 31 ff ff           CALL 0x004103b0
0041d1cf  85 c0                    TEST EAX,EAX
0041d1d1  0f 85 86 00 00 00        JNZ 0x0041d25d
0041d1d7  8b 4d 3c                 MOV ECX,dword ptr [EBP + 0x3c]
0041d1da  56                       PUSH ESI
0041d1db  57                       PUSH EDI
0041d1dc  8b 39                    MOV EDI,dword ptr [ECX]
0041d1de  8b cf                    MOV ECX,EDI
0041d1e0  e8 9b b1 fe ff           CALL 0x00408380
0041d1e5  8d b3 14 01 00 00        LEA ESI,[EBX + 0x114]
0041d1eb  e8 80 bf fe ff           CALL 0x00409170
0041d1f0  85 c0                    TEST EAX,EAX
0041d1f2  75 1e                    JNZ 0x0041d212
0041d1f4  57                       PUSH EDI
0041d1f5  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0041d1f9  68 0c 74 4b 00           PUSH 0x4b740c
0041d1fe  e8 fd b8 ff ff           CALL 0x00418b00
0041d203  83 c4 08                 ADD ESP,0x8
0041d206  be 01 00 00 00           MOV ESI,0x1
0041d20b  5f                       POP EDI
0041d20c  8b c6                    MOV EAX,ESI
0041d20e  5e                       POP ESI
0041d20f  5d                       POP EBP
0041d210  5b                       POP EBX
0041d211  c3                       RET
0041d212  8b 08                    MOV ECX,dword ptr [EAX]
0041d214  8d 54 24 18              LEA EDX,[ESP + 0x18]
0041d218  52                       PUSH EDX
0041d219  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0041d21c  52                       PUSH EDX
0041d21d  50                       PUSH EAX
0041d21e  55                       PUSH EBP
0041d21f  53                       PUSH EBX
0041d220  c7 44 24 2c 00 00 00 00  MOV dword ptr [ESP + 0x2c],0x0
0041d228  e8 d3 fc ff ff           CALL 0x0041cf00
0041d22d  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0041d231  8b f0                    MOV ESI,EAX
0041d233  83 c4 14                 ADD ESP,0x14
0041d236  85 f6                    TEST ESI,ESI
0041d238  74 12                    JZ 0x0041d24c
0041d23a  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0041d23e  55                       PUSH EBP
0041d23f  68 ac 23 4b 00           PUSH 0x4b23ac
0041d244  e8 b7 b8 ff ff           CALL 0x00418b00
0041d249  83 c4 08                 ADD ESP,0x8
0041d24c  55                       PUSH EBP
0041d24d  53                       PUSH EBX
0041d24e  e8 dd ae fe ff           CALL 0x00408130
0041d253  83 c4 08                 ADD ESP,0x8
0041d256  5f                       POP EDI
0041d257  8b c6                    MOV EAX,ESI
0041d259  5e                       POP ESI
0041d25a  5d                       POP EBP
0041d25b  5b                       POP EBX
0041d25c  c3                       RET
0041d25d  5d                       POP EBP
0041d25e  33 c0                    XOR EAX,EAX
0041d260  5b                       POP EBX
0041d261  c3                       RET
