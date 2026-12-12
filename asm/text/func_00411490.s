; FUN_00411490 @ 0x00411490, 48 bytes
00411490  56                       PUSH ESI
00411491  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00411495  57                       PUSH EDI
00411496  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0041149a  3b f7                    CMP ESI,EDI
0041149c  8b c6                    MOV EAX,ESI
0041149e  7c 02                    JL 0x004114a2
004114a0  8b c7                    MOV EAX,EDI
004114a2  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004114a6  50                       PUSH EAX
004114a7  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004114ab  50                       PUSH EAX
004114ac  51                       PUSH ECX
004114ad  e8 ee 6f ff ff           CALL 0x004084a0
004114b2  83 c4 0c                 ADD ESP,0xc
004114b5  85 c0                    TEST EAX,EAX
004114b7  75 04                    JNZ 0x004114bd
004114b9  2b f7                    SUB ESI,EDI
004114bb  8b c6                    MOV EAX,ESI
004114bd  5f                       POP EDI
004114be  5e                       POP ESI
004114bf  c3                       RET
