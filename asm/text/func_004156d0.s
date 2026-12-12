; FUN_004156d0 @ 0x004156d0, 118 bytes
004156d0  53                       PUSH EBX
004156d1  8b d8                    MOV EBX,EAX
004156d3  8b 06                    MOV EAX,dword ptr [ESI]
004156d5  e8 e6 8b ff ff           CALL 0x0040e2c0
004156da  85 c0                    TEST EAX,EAX
004156dc  74 07                    JZ 0x004156e5
004156de  b8 02 00 00 00           MOV EAX,0x2
004156e3  5b                       POP EBX
004156e4  c3                       RET
004156e5  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004156e8  50                       PUSH EAX
004156e9  53                       PUSH EBX
004156ea  e8 51 ff ff ff           CALL 0x00415640
004156ef  83 c4 08                 ADD ESP,0x8
004156f2  85 c0                    TEST EAX,EAX
004156f4  75 e8                    JNZ 0x004156de
004156f6  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
004156f9  e8 c2 8b ff ff           CALL 0x0040e2c0
004156fe  85 c0                    TEST EAX,EAX
00415700  75 dc                    JNZ 0x004156de
00415702  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00415705  51                       PUSH ECX
00415706  53                       PUSH EBX
00415707  e8 34 ff ff ff           CALL 0x00415640
0041570c  83 c4 08                 ADD ESP,0x8
0041570f  85 c0                    TEST EAX,EAX
00415711  75 cb                    JNZ 0x004156de
00415713  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00415716  e8 a5 8b ff ff           CALL 0x0040e2c0
0041571b  85 c0                    TEST EAX,EAX
0041571d  75 bf                    JNZ 0x004156de
0041571f  8b 56 28                 MOV EDX,dword ptr [ESI + 0x28]
00415722  52                       PUSH EDX
00415723  53                       PUSH EBX
00415724  e8 17 ff ff ff           CALL 0x00415640
00415729  83 c4 08                 ADD ESP,0x8
0041572c  85 c0                    TEST EAX,EAX
0041572e  75 ae                    JNZ 0x004156de
00415730  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
00415733  50                       PUSH EAX
00415734  53                       PUSH EBX
00415735  e8 06 ff ff ff           CALL 0x00415640
0041573a  83 c4 08                 ADD ESP,0x8
0041573d  f7 d8                    NEG EAX
0041573f  1b c0                    SBB EAX,EAX
00415741  83 e0 02                 AND EAX,0x2
00415744  5b                       POP EBX
00415745  c3                       RET
