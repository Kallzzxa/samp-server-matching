; FUN_0042ff10 @ 0x0042ff10, 40 bytes
0042ff10  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0042ff14  56                       PUSH ESI
0042ff15  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0042ff19  57                       PUSH EDI
0042ff1a  e8 51 fe ff ff           CALL 0x0042fd70
0042ff1f  8b f8                    MOV EDI,EAX
0042ff21  85 ff                    TEST EDI,EDI
0042ff23  75 0e                    JNZ 0x0042ff33
0042ff25  8b 06                    MOV EAX,dword ptr [ESI]
0042ff27  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0042ff2a  51                       PUSH ECX
0042ff2b  e8 60 7f fd ff           CALL 0x00407e90
0042ff30  83 c4 04                 ADD ESP,0x4
0042ff33  8b c7                    MOV EAX,EDI
0042ff35  5f                       POP EDI
0042ff36  5e                       POP ESI
0042ff37  c3                       RET
