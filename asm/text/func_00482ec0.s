; FUN_00482ec0 @ 0x00482ec0, 113 bytes
00482ec0  51                       PUSH ECX
00482ec1  53                       PUSH EBX
00482ec2  56                       PUSH ESI
00482ec3  8b d9                    MOV EBX,ECX
00482ec5  57                       PUSH EDI
00482ec6  8b 7b 04                 MOV EDI,dword ptr [EBX + 0x4]
00482ec9  8b 37                    MOV ESI,dword ptr [EDI]
00482ecb  3b f7                    CMP ESI,EDI
00482ecd  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
00482ed1  74 57                    JZ 0x00482f2a
00482ed3  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00482ed6  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00482eda  39 88 0f 01 00 00        CMP dword ptr [EAX + 0x10f],ECX
00482ee0  75 37                    JNZ 0x00482f19
00482ee2  50                       PUSH EAX
00482ee3  8b cb                    MOV ECX,EBX
00482ee5  e8 56 f6 ff ff           CALL 0x00482540
00482eea  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00482eed  85 c0                    TEST EAX,EAX
00482eef  74 10                    JZ 0x00482f01
00482ef1  50                       PUSH EAX
00482ef2  e8 71 e4 01 00           CALL 0x004a1368
00482ef7  83 c4 04                 ADD ESP,0x4
00482efa  c7 46 10 00 00 00 00     MOV dword ptr [ESI + 0x10],0x0
00482f01  56                       PUSH ESI
00482f02  8d 54 24 10              LEA EDX,[ESP + 0x10]
00482f06  52                       PUSH EDX
00482f07  8b cb                    MOV ECX,EBX
00482f09  e8 12 fc ff ff           CALL 0x00482b20
00482f0e  8b 7b 04                 MOV EDI,dword ptr [EBX + 0x4]
00482f11  8b 37                    MOV ESI,dword ptr [EDI]
00482f13  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
00482f17  eb 0d                    JMP 0x00482f26
00482f19  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00482f1d  e8 ee f6 ff ff           CALL 0x00482610
00482f22  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00482f26  3b f7                    CMP ESI,EDI
00482f28  75 a9                    JNZ 0x00482ed3
00482f2a  5f                       POP EDI
00482f2b  5e                       POP ESI
00482f2c  5b                       POP EBX
00482f2d  59                       POP ECX
00482f2e  c2 04 00                 RET 0x4
