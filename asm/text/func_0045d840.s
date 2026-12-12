; FUN_0045d840 @ 0x0045d840, 251 bytes
0045d840  6a ff                    PUSH -0x1
0045d842  68 38 11 4b 00           PUSH 0x4b1138
0045d847  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045d84d  50                       PUSH EAX
0045d84e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045d855  83 ec 14                 SUB ESP,0x14
0045d858  53                       PUSH EBX
0045d859  55                       PUSH EBP
0045d85a  56                       PUSH ESI
0045d85b  8b f1                    MOV ESI,ECX
0045d85d  57                       PUSH EDI
0045d85e  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0045d862  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0045d866  e8 a5 11 ff ff           CALL 0x0044ea10
0045d86b  83 c6 10                 ADD ESI,0x10
0045d86e  56                       PUSH ESI
0045d86f  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0045d873  c7 44 24 30 00 00 00 00  MOV dword ptr [ESP + 0x30],0x0
0045d87b  e8 20 0a ff ff           CALL 0x0044e2a0
0045d880  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0045d884  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0045d888  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045d88c  3b d9                    CMP EBX,ECX
0045d88e  77 06                    JA 0x0045d896
0045d890  8b c1                    MOV EAX,ECX
0045d892  2b c3                    SUB EAX,EBX
0045d894  eb 06                    JMP 0x0045d89c
0045d896  8b c5                    MOV EAX,EBP
0045d898  2b c3                    SUB EAX,EBX
0045d89a  03 c1                    ADD EAX,ECX
0045d89c  85 c0                    TEST EAX,EAX
0045d89e  74 77                    JZ 0x0045d917
0045d8a0  43                       INC EBX
0045d8a1  3b dd                    CMP EBX,EBP
0045d8a3  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0045d8a7  75 10                    JNZ 0x0045d8b9
0045d8a9  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0045d8ad  8b 74 a8 fc              MOV ESI,dword ptr [EAX + EBP*0x4 + -0x4]
0045d8b1  33 db                    XOR EBX,EBX
0045d8b3  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0045d8b7  eb 16                    JMP 0x0045d8cf
0045d8b9  85 db                    TEST EBX,EBX
0045d8bb  75 0a                    JNZ 0x0045d8c7
0045d8bd  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0045d8c1  8b 74 a8 fc              MOV ESI,dword ptr [EAX + EBP*0x4 + -0x4]
0045d8c5  eb 08                    JMP 0x0045d8cf
0045d8c7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045d8cb  8b 74 99 fc              MOV ESI,dword ptr [ECX + EBX*0x4 + -0x4]
0045d8cf  80 3e 00                 CMP byte ptr [ESI],0x0
0045d8d2  75 2e                    JNZ 0x0045d902
0045d8d4  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0045d8d7  33 ff                    XOR EDI,EDI
0045d8d9  42                       INC EDX
0045d8da  85 d2                    TEST EDX,EDX
0045d8dc  7e 24                    JLE 0x0045d902
0045d8de  8d 9e d0 00 00 00        LEA EBX,[ESI + 0xd0]
0045d8e4  53                       PUSH EBX
0045d8e5  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0045d8e9  e8 b2 09 ff ff           CALL 0x0044e2a0
0045d8ee  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045d8f1  47                       INC EDI
0045d8f2  83 c3 04                 ADD EBX,0x4
0045d8f5  40                       INC EAX
0045d8f6  3b f8                    CMP EDI,EAX
0045d8f8  7c ea                    JL 0x0045d8e4
0045d8fa  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0045d8fe  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0045d902  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0045d906  56                       PUSH ESI
0045d907  e8 04 f0 ff ff           CALL 0x0045c910
0045d90c  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0045d912  e9 71 ff ff ff           JMP 0x0045d888
0045d917  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0045d91b  c7 44 24 2c ff ff ff ff  MOV dword ptr [ESP + 0x2c],0xffffffff
0045d923  e8 18 e3 ff ff           CALL 0x0045bc40
0045d928  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0045d92c  5f                       POP EDI
0045d92d  5e                       POP ESI
0045d92e  5d                       POP EBP
0045d92f  5b                       POP EBX
0045d930  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045d937  83 c4 20                 ADD ESP,0x20
0045d93a  c3                       RET
