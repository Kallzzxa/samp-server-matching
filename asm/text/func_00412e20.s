; FUN_00412e20 @ 0x00412e20, 96 bytes
00412e20  55                       PUSH EBP
00412e21  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00412e25  8b c5                    MOV EAX,EBP
00412e27  99                       CDQ
00412e28  2b c2                    SUB EAX,EDX
00412e2a  8b c8                    MOV ECX,EAX
00412e2c  56                       PUSH ESI
00412e2d  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00412e31  d1 f9                    SAR ECX,0x1
00412e33  57                       PUSH EDI
00412e34  41                       INC ECX
00412e35  e8 f6 fa ff ff           CALL 0x00412930
00412e3a  8b f8                    MOV EDI,EAX
00412e3c  4d                       DEC EBP
00412e3d  85 ff                    TEST EDI,EDI
00412e3f  74 39                    JZ 0x00412e7a
00412e41  33 f6                    XOR ESI,ESI
00412e43  85 ed                    TEST EBP,EBP
00412e45  7e 28                    JLE 0x00412e6f
00412e47  0f be 04 33              MOVSX EAX,byte ptr [EBX + ESI*0x1]
00412e4b  e8 70 61 ff ff           CALL 0x00408fc0
00412e50  8a d0                    MOV DL,AL
00412e52  0f be 44 33 01           MOVSX EAX,byte ptr [EBX + ESI*0x1 + 0x1]
00412e57  c0 e2 04                 SHL DL,0x4
00412e5a  e8 61 61 ff ff           CALL 0x00408fc0
00412e5f  0a d0                    OR DL,AL
00412e61  8b c6                    MOV EAX,ESI
00412e63  d1 e8                    SHR EAX,0x1
00412e65  83 c6 02                 ADD ESI,0x2
00412e68  3b f5                    CMP ESI,EBP
00412e6a  88 14 38                 MOV byte ptr [EAX + EDI*0x1],DL
00412e6d  7c d8                    JL 0x00412e47
00412e6f  8b c6                    MOV EAX,ESI
00412e71  99                       CDQ
00412e72  2b c2                    SUB EAX,EDX
00412e74  d1 f8                    SAR EAX,0x1
00412e76  c6 04 38 00              MOV byte ptr [EAX + EDI*0x1],0x0
00412e7a  8b c7                    MOV EAX,EDI
00412e7c  5f                       POP EDI
00412e7d  5e                       POP ESI
00412e7e  5d                       POP EBP
00412e7f  c3                       RET
