; FUN_00465e40 @ 0x00465e40, 94 bytes
00465e40  53                       PUSH EBX
00465e41  55                       PUSH EBP
00465e42  56                       PUSH ESI
00465e43  8b f1                    MOV ESI,ECX
00465e45  8b ae 50 0d 03 00        MOV EBP,dword ptr [ESI + 0x30d50]
00465e4b  33 db                    XOR EBX,EBX
00465e4d  85 ed                    TEST EBP,EBP
00465e4f  7c 47                    JL 0x00465e98
00465e51  57                       PUSH EDI
00465e52  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00465e56  33 c0                    XOR EAX,EAX
00465e58  eb 06                    JMP 0x00465e60
00465e5a  8d 9b 00 00 00 00        ; alignment pad
00465e60  8b 8c 86 e4 4d 02 00     MOV ECX,dword ptr [ESI + EAX*0x4 + 0x24de4]
00465e67  85 c9                    TEST ECX,ECX
00465e69  74 24                    JZ 0x00465e8f
00465e6b  66 81 ff d0 07           CMP DI,0x7d0
00465e70  73 1d                    JNC 0x00465e8f
00465e72  8b 84 86 84 5d 02 00     MOV EAX,dword ptr [ESI + EAX*0x4 + 0x25d84]
00465e79  0f b7 cf                 MOVZX ECX,DI
00465e7c  8a 94 01 3d 05 00 00     MOV DL,byte ptr [ECX + EAX*0x1 + 0x53d]
00465e83  84 d2                    TEST DL,DL
00465e85  74 08                    JZ 0x00465e8f
00465e87  57                       PUSH EDI
00465e88  8b c8                    MOV ECX,EAX
00465e8a  e8 91 db 01 00           CALL 0x00483a20
00465e8f  43                       INC EBX
00465e90  0f b7 c3                 MOVZX EAX,BX
00465e93  3b c5                    CMP EAX,EBP
00465e95  7e c9                    JLE 0x00465e60
00465e97  5f                       POP EDI
00465e98  5e                       POP ESI
00465e99  5d                       POP EBP
00465e9a  5b                       POP EBX
00465e9b  c2 04 00                 RET 0x4
