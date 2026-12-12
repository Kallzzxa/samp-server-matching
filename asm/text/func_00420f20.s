; FUN_00420f20 @ 0x00420f20, 104 bytes
00420f20  55                       PUSH EBP
00420f21  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00420f25  56                       PUSH ESI
00420f26  57                       PUSH EDI
00420f27  8b 7d 00                 MOV EDI,dword ptr [EBP]
00420f2a  33 f6                    XOR ESI,ESI
00420f2c  8d 64 24 00              LEA ESP,[ESP]
00420f30  33 c0                    XOR EAX,EAX
00420f32  8a 86 48 31 4b 00        MOV AL,byte ptr [ESI + 0x4b3148]
00420f38  33 d2                    XOR EDX,EDX
00420f3a  8b cb                    MOV ECX,EBX
00420f3c  50                       PUSH EAX
00420f3d  8b c7                    MOV EAX,EDI
00420f3f  e8 9c a7 ff ff           CALL 0x0041b6e0
00420f44  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00420f47  83 c4 04                 ADD ESP,0x4
00420f4a  85 c9                    TEST ECX,ECX
00420f4c  75 0f                    JNZ 0x00420f5d
00420f4e  46                       INC ESI
00420f4f  83 fe 03                 CMP ESI,0x3
00420f52  7c dc                    JL 0x00420f30
00420f54  5f                       POP EDI
00420f55  5e                       POP ESI
00420f56  b8 01 00 00 00           MOV EAX,0x1
00420f5b  5d                       POP EBP
00420f5c  c3                       RET
00420f5d  8b 10                    MOV EDX,dword ptr [EAX]
00420f5f  8b cd                    MOV ECX,EBP
00420f61  89 11                    MOV dword ptr [ECX],EDX
00420f63  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00420f66  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
00420f69  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00420f6c  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
00420f6f  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00420f72  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
00420f75  8b 40 10                 MOV EAX,dword ptr [EAX + 0x10]
00420f78  5f                       POP EDI
00420f79  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
00420f7c  5e                       POP ESI
00420f7d  c7 45 10 00 00 00 00     MOV dword ptr [EBP + 0x10],0x0
00420f84  33 c0                    XOR EAX,EAX
00420f86  5d                       POP EBP
00420f87  c3                       RET
