; FUN_0042e040 @ 0x0042e040, 288 bytes
0042e040  83 ec 58                 SUB ESP,0x58
0042e043  53                       PUSH EBX
0042e044  56                       PUSH ESI
0042e045  57                       PUSH EDI
0042e046  33 db                    XOR EBX,EBX
0042e048  8d 7c 24 0c              LEA EDI,[ESP + 0xc]
0042e04c  8b f0                    MOV ESI,EAX
0042e04e  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
0042e052  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0042e056  e8 d5 ed fd ff           CALL 0x0040ce30
0042e05b  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0042e05f  33 c0                    XOR EAX,EAX
0042e061  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042e065  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042e069  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042e06d  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042e071  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0042e075  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0042e079  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0042e07d  6a 01                    PUSH 0x1
0042e07f  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0042e083  53                       PUSH EBX
0042e084  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
0042e088  56                       PUSH ESI
0042e089  8d 74 24 20              LEA ESI,[ESP + 0x20]
0042e08d  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0042e091  e8 ea fa ff ff           CALL 0x0042db80
0042e096  83 c4 0c                 ADD ESP,0xc
0042e099  3b c3                    CMP EAX,EBX
0042e09b  0f 85 b8 00 00 00        JNZ 0x0042e159
0042e0a1  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0042e0a5  8a 03                    MOV AL,byte ptr [EBX]
0042e0a7  3c 80                    CMP AL,0x80
0042e0a9  73 05                    JNC 0x0042e0b0
0042e0ab  0f b6 f8                 MOVZX EDI,AL
0042e0ae  eb 0f                    JMP 0x0042e0bf
0042e0b0  8d 74 24 0c              LEA ESI,[ESP + 0xc]
0042e0b4  8b cb                    MOV ECX,EBX
0042e0b6  e8 15 ae fd ff           CALL 0x00408ed0
0042e0bb  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0042e0bf  83 ff 03                 CMP EDI,0x3
0042e0c2  55                       PUSH EBP
0042e0c3  72 7c                    JC 0x0042e141
0042e0c5  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
0042e0c9  3b fd                    CMP EDI,EBP
0042e0cb  7f 74                    JG 0x0042e141
0042e0cd  8a 44 1f ff              MOV AL,byte ptr [EDI + EBX*0x1 + -0x1]
0042e0d1  3c 80                    CMP AL,0x80
0042e0d3  8d 4c 1f ff              LEA ECX,[EDI + EBX*0x1 + -0x1]
0042e0d7  73 05                    JNC 0x0042e0de
0042e0d9  0f b6 d0                 MOVZX EDX,AL
0042e0dc  eb 0d                    JMP 0x0042e0eb
0042e0de  8d 74 24 10              LEA ESI,[ESP + 0x10]
0042e0e2  e8 e9 ad fd ff           CALL 0x00408ed0
0042e0e7  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0042e0eb  83 fa 01                 CMP EDX,0x1
0042e0ee  72 51                    JC 0x0042e141
0042e0f0  83 fa 09                 CMP EDX,0x9
0042e0f3  77 4c                    JA 0x0042e141
0042e0f5  83 fa 07                 CMP EDX,0x7
0042e0f8  74 47                    JZ 0x0042e141
0042e0fa  8b c2                    MOV EAX,EDX
0042e0fc  e8 9f f8 fd ff           CALL 0x0040d9a0
0042e101  8d 0c 38                 LEA ECX,[EAX + EDI*0x1]
0042e104  3b e9                    CMP EBP,ECX
0042e106  72 39                    JC 0x0042e141
0042e108  8b cd                    MOV ECX,EBP
0042e10a  2b c8                    SUB ECX,EAX
0042e10c  03 cb                    ADD ECX,EBX
0042e10e  8d 74 24 40              LEA ESI,[ESP + 0x40]
0042e112  8b c2                    MOV EAX,EDX
0042e114  e8 57 f9 fd ff           CALL 0x0040da70
0042e119  8b 44 24 6c              MOV EAX,dword ptr [ESP + 0x6c]
0042e11d  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0042e121  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0042e125  89 10                    MOV dword ptr [EAX],EDX
0042e127  8d 54 24 18              LEA EDX,[ESP + 0x18]
0042e12b  52                       PUSH EDX
0042e12c  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
0042e12f  e8 1c f1 fd ff           CALL 0x0040d250
0042e134  83 c4 04                 ADD ESP,0x4
0042e137  5d                       POP EBP
0042e138  5f                       POP EDI
0042e139  5e                       POP ESI
0042e13a  33 c0                    XOR EAX,EAX
0042e13c  5b                       POP EBX
0042e13d  83 c4 58                 ADD ESP,0x58
0042e140  c3                       RET
0042e141  8d 44 24 18              LEA EAX,[ESP + 0x18]
0042e145  50                       PUSH EAX
0042e146  e8 05 f1 fd ff           CALL 0x0040d250
0042e14b  68 bb dc 00 00           PUSH 0xdcbb
0042e150  e8 3b f6 fe ff           CALL 0x0041d790
0042e155  83 c4 08                 ADD ESP,0x8
0042e158  5d                       POP EBP
0042e159  5f                       POP EDI
0042e15a  5e                       POP ESI
0042e15b  5b                       POP EBX
0042e15c  83 c4 58                 ADD ESP,0x58
0042e15f  c3                       RET
