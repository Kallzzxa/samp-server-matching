; FUN_00437360 @ 0x00437360, 82 bytes
00437360  56                       PUSH ESI
00437361  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00437365  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00437368  57                       PUSH EDI
00437369  50                       PUSH EAX
0043736a  e8 e1 0a fd ff           CALL 0x00407e50
0043736f  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00437373  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00437377  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043737b  51                       PUSH ECX
0043737c  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00437380  52                       PUSH EDX
00437381  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00437385  50                       PUSH EAX
00437386  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
0043738a  51                       PUSH ECX
0043738b  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0043738f  52                       PUSH EDX
00437390  50                       PUSH EAX
00437391  51                       PUSH ECX
00437392  56                       PUSH ESI
00437393  e8 a8 c3 ff ff           CALL 0x00433740
00437398  8b c8                    MOV ECX,EAX
0043739a  e8 21 cd ff ff           CALL 0x004340c0
0043739f  8b 56 44                 MOV EDX,dword ptr [ESI + 0x44]
004373a2  52                       PUSH EDX
004373a3  8b f8                    MOV EDI,EAX
004373a5  e8 e6 0a fd ff           CALL 0x00407e90
004373aa  83 c4 28                 ADD ESP,0x28
004373ad  8b c7                    MOV EAX,EDI
004373af  5f                       POP EDI
004373b0  5e                       POP ESI
004373b1  c3                       RET
