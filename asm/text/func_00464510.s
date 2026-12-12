; FUN_00464510 @ 0x00464510, 44 bytes
00464510  53                       PUSH EBX
00464511  56                       PUSH ESI
00464512  8b d9                    MOV EBX,ECX
00464514  57                       PUSH EDI
00464515  33 f6                    XOR ESI,ESI
00464517  8b fb                    MOV EDI,EBX
00464519  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00464520  83 3f 00                 CMP dword ptr [EDI],0x0
00464523  74 08                    JZ 0x0046452d
00464525  56                       PUSH ESI
00464526  8b cb                    MOV ECX,EBX
00464528  e8 e3 fc ff ff           CALL 0x00464210
0046452d  46                       INC ESI
0046452e  83 c7 04                 ADD EDI,0x4
00464531  66 81 fe 00 04           CMP SI,0x400
00464536  72 e8                    JC 0x00464520
00464538  5f                       POP EDI
00464539  5e                       POP ESI
0046453a  5b                       POP EBX
0046453b  c3                       RET
