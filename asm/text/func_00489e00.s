; FUN_00489e00 @ 0x00489e00, 382 bytes
00489e00  6a ff                    PUSH -0x1
00489e02  68 bb 18 4b 00           PUSH 0x4b18bb
00489e07  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00489e0d  50                       PUSH EAX
00489e0e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00489e15  81 ec 1c 01 00 00        SUB ESP,0x11c
00489e1b  8b 84 24 34 01 00 00     MOV EAX,dword ptr [ESP + 0x134]
00489e22  8a 94 24 38 01 00 00     MOV DL,byte ptr [ESP + 0x138]
00489e29  55                       PUSH EBP
00489e2a  56                       PUSH ESI
00489e2b  8b f1                    MOV ESI,ECX
00489e2d  8b 8c 24 38 01 00 00     MOV ECX,dword ptr [ESP + 0x138]
00489e34  89 86 aa 00 00 00        MOV dword ptr [ESI + 0xaa],EAX
00489e3a  8a 84 24 44 01 00 00     MOV AL,byte ptr [ESP + 0x144]
00489e41  89 8e ae 00 00 00        MOV dword ptr [ESI + 0xae],ECX
00489e47  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00489e4b  88 96 b2 00 00 00        MOV byte ptr [ESI + 0xb2],DL
00489e51  88 86 b3 00 00 00        MOV byte ptr [ESI + 0xb3],AL
00489e57  e8 44 3a fc ff           CALL 0x0044d8a0
00489e5c  33 c9                    XOR ECX,ECX
00489e5e  66 8b 4e 64              MOV CX,word ptr [ESI + 0x64]
00489e62  6a 01                    PUSH 0x1
00489e64  6a 10                    PUSH 0x10
00489e66  8d 54 24 14              LEA EDX,[ESP + 0x14]
00489e6a  52                       PUSH EDX
00489e6b  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
00489e76  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00489e7a  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00489e7e  e8 bd 40 fc ff           CALL 0x0044df40
00489e83  8b 86 ae 00 00 00        MOV EAX,dword ptr [ESI + 0xae]
00489e89  6a 01                    PUSH 0x1
00489e8b  6a 20                    PUSH 0x20
00489e8d  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00489e91  51                       PUSH ECX
00489e92  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00489e96  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00489e9a  e8 a1 40 fc ff           CALL 0x0044df40
00489e9f  8b 96 aa 00 00 00        MOV EDX,dword ptr [ESI + 0xaa]
00489ea5  6a 01                    PUSH 0x1
00489ea7  6a 20                    PUSH 0x20
00489ea9  8d 44 24 14              LEA EAX,[ESP + 0x14]
00489ead  50                       PUSH EAX
00489eae  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00489eb2  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00489eb6  e8 85 40 fc ff           CALL 0x0044df40
00489ebb  8a 8e b2 00 00 00        MOV CL,byte ptr [ESI + 0xb2]
00489ec1  6a 01                    PUSH 0x1
00489ec3  6a 08                    PUSH 0x8
00489ec5  8d 54 24 10              LEA EDX,[ESP + 0x10]
00489ec9  88 4c 24 10              MOV byte ptr [ESP + 0x10],CL
00489ecd  52                       PUSH EDX
00489ece  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00489ed2  e8 69 40 fc ff           CALL 0x0044df40
00489ed7  8a 86 b3 00 00 00        MOV AL,byte ptr [ESI + 0xb3]
00489edd  6a 01                    PUSH 0x1
00489edf  6a 08                    PUSH 0x8
00489ee1  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00489ee5  51                       PUSH ECX
00489ee6  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00489eea  88 44 24 14              MOV byte ptr [ESP + 0x14],AL
00489eee  e8 4d 40 fc ff           CALL 0x0044df40
00489ef3  8b ac 24 34 01 00 00     MOV EBP,dword ptr [ESP + 0x134]
00489efa  66 81 fd ff ff           CMP BP,0xffff
00489eff  74 31                    JZ 0x00489f32
00489f01  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00489f06  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00489f09  53                       PUSH EBX
00489f0a  8b 18                    MOV EBX,dword ptr [EAX]
00489f0c  85 db                    TEST EBX,EBX
00489f0e  74 21                    JZ 0x00489f31
00489f10  85 c9                    TEST ECX,ECX
00489f12  74 1d                    JZ 0x00489f31
00489f14  0f b7 56 64              MOVZX EDX,word ptr [ESI + 0x64]
00489f18  57                       PUSH EDI
00489f19  0f b7 fd                 MOVZX EDI,BP
00489f1c  57                       PUSH EDI
00489f1d  52                       PUSH EDX
00489f1e  e8 1d 27 fe ff           CALL 0x0046c640
00489f23  0f b7 46 64              MOVZX EAX,word ptr [ESI + 0x64]
00489f27  57                       PUSH EDI
00489f28  50                       PUSH EAX
00489f29  8b cb                    MOV ECX,EBX
00489f2b  e8 20 52 fe ff           CALL 0x0046f150
00489f30  5f                       POP EDI
00489f31  5b                       POP EBX
00489f32  33 c9                    XOR ECX,ECX
00489f34  66 8b 4e 64              MOV CX,word ptr [ESI + 0x64]
00489f38  6a 02                    PUSH 0x2
00489f3a  55                       PUSH EBP
00489f3b  8d 54 24 18              LEA EDX,[ESP + 0x18]
00489f3f  51                       PUSH ECX
00489f40  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00489f46  52                       PUSH EDX
00489f47  68 34 f1 4b 00           PUSH 0x4bf134
00489f4c  e8 cf 9b 00 00           CALL 0x00493b20
00489f51  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00489f55  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00489f60  e8 4b 3a fc ff           CALL 0x0044d9b0
00489f65  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
00489f6c  5e                       POP ESI
00489f6d  5d                       POP EBP
00489f6e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00489f75  81 c4 28 01 00 00        ADD ESP,0x128
00489f7b  c2 14 00                 RET 0x14
