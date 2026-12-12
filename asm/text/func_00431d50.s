; FUN_00431d50 @ 0x00431d50, 71 bytes
00431d50  53                       PUSH EBX
00431d51  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00431d55  8b 43 1c                 MOV EAX,dword ptr [EBX + 0x1c]
00431d58  85 c0                    TEST EAX,EAX
00431d5a  56                       PUSH ESI
00431d5b  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00431d5f  57                       PUSH EDI
00431d60  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00431d64  74 2d                    JZ 0x00431d93
00431d66  56                       PUSH ESI
00431d67  50                       PUSH EAX
00431d68  57                       PUSH EDI
00431d69  e8 e2 ff ff ff           CALL 0x00431d50
00431d6e  83 c4 0c                 ADD ESP,0xc
00431d71  85 c0                    TEST EAX,EAX
00431d73  75 1a                    JNZ 0x00431d8f
00431d75  8b 0b                    MOV ECX,dword ptr [EBX]
00431d77  3b 31                    CMP ESI,dword ptr [ECX]
00431d79  7d 14                    JGE 0x00431d8f
00431d7b  8b 49 0c                 MOV ECX,dword ptr [ECX + 0xc]
00431d7e  8d 04 b6                 LEA EAX,[ESI + ESI*0x4]
00431d81  8b 14 81                 MOV EDX,dword ptr [ECX + EAX*0x4]
00431d84  52                       PUSH EDX
00431d85  8b c7                    MOV EAX,EDI
00431d87  e8 64 e3 ff ff           CALL 0x004300f0
00431d8c  83 c4 04                 ADD ESP,0x4
00431d8f  5f                       POP EDI
00431d90  5e                       POP ESI
00431d91  5b                       POP EBX
00431d92  c3                       RET
00431d93  33 c0                    XOR EAX,EAX
00431d95  eb de                    JMP 0x00431d75
