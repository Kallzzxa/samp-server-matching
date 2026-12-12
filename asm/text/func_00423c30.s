; FUN_00423c30 @ 0x00423c30, 51 bytes
00423c30  56                       PUSH ESI
00423c31  8b f0                    MOV ESI,EAX
00423c33  85 f6                    TEST ESI,ESI
00423c35  74 2a                    JZ 0x00423c61
00423c37  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
00423c3a  e8 91 94 fe ff           CALL 0x0040d0d0
00423c3f  85 c0                    TEST EAX,EAX
00423c41  75 17                    JNZ 0x00423c5a
00423c43  3b 7e 10                 CMP EDI,dword ptr [ESI + 0x10]
00423c46  73 12                    JNC 0x00423c5a
00423c48  53                       PUSH EBX
00423c49  57                       PUSH EDI
00423c4a  56                       PUSH ESI
00423c4b  e8 20 fe ff ff           CALL 0x00423a70
00423c50  83 c4 0c                 ADD ESP,0xc
00423c53  85 c0                    TEST EAX,EAX
00423c55  74 03                    JZ 0x00423c5a
00423c57  89 46 1c                 MOV dword ptr [ESI + 0x1c],EAX
00423c5a  8b 76 2c                 MOV ESI,dword ptr [ESI + 0x2c]
00423c5d  85 f6                    TEST ESI,ESI
00423c5f  75 d6                    JNZ 0x00423c37
00423c61  5e                       POP ESI
00423c62  c3                       RET
