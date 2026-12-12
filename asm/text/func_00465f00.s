; FUN_00465f00 @ 0x00465f00, 94 bytes
00465f00  53                       PUSH EBX
00465f01  55                       PUSH EBP
00465f02  56                       PUSH ESI
00465f03  8b f1                    MOV ESI,ECX
00465f05  8b ae 50 0d 03 00        MOV EBP,dword ptr [ESI + 0x30d50]
00465f0b  33 db                    XOR EBX,EBX
00465f0d  85 ed                    TEST EBP,EBP
00465f0f  7c 47                    JL 0x00465f58
00465f11  57                       PUSH EDI
00465f12  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00465f16  33 c0                    XOR EAX,EAX
00465f18  eb 06                    JMP 0x00465f20
00465f1a  8d 9b 00 00 00 00        ; alignment pad
00465f20  8b 8c 86 e4 4d 02 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x24de4]
00465f27  85 c9                    TEST ECX,ECX
00465f29  74 24                    JZ 0x00465f4f
00465f2b  66 81 ff e8 03           CMP DI,0x3e8
00465f30  73 1d                    JNC 0x00465f4f
00465f32  8b 84 86 84 5d 02 00     MOV EAX,dword ptr [ESI + EAX*0x4 + 0x25d84]
00465f39  0f b7 cf                 MOVZX ECX,DI
00465f3c  8a 94 01 dd 28 00 00     MOV DL,byte ptr [ECX + EAX*0x1 + 0x28dd]
00465f43  84 d2                    TEST DL,DL
00465f45  74 08                    JZ 0x00465f4f
00465f47  57                       PUSH EDI
00465f48  8b c8                    MOV ECX,EAX
00465f4a  e8 21 df 01 00           CALL 0x00483e70
00465f4f  43                       INC EBX
00465f50  0f b7 c3                 MOVZX EAX,BX
00465f53  3b c5                    CMP EAX,EBP
00465f55  7e c9                    JLE 0x00465f20
00465f57  5f                       POP EDI
00465f58  5e                       POP ESI
00465f59  5d                       POP EBP
00465f5a  5b                       POP EBX
00465f5b  c2 04 00                 RET 0x4
