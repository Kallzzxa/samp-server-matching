; FUN_00411770 @ 0x00411770, 58 bytes
00411770  56                       PUSH ESI
00411771  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00411775  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411778  57                       PUSH EDI
00411779  50                       PUSH EAX
0041177a  e8 d1 66 ff ff           CALL 0x00407e50
0041177f  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411782  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00411786  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041178a  8b be a4 00 00 00        MOV EDI,dword ptr [ESI + 0xa4]
00411790  50                       PUSH EAX
00411791  89 8e a8 00 00 00        MOV dword ptr [ESI + 0xa8],ECX
00411797  89 96 a4 00 00 00        MOV dword ptr [ESI + 0xa4],EDX
0041179d  e8 ee 66 ff ff           CALL 0x00407e90
004117a2  83 c4 08                 ADD ESP,0x8
004117a5  8b c7                    MOV EAX,EDI
004117a7  5f                       POP EDI
004117a8  5e                       POP ESI
004117a9  c3                       RET
