; FUN_00411730 @ 0x00411730, 58 bytes
00411730  56                       PUSH ESI
00411731  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00411735  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411738  57                       PUSH EDI
00411739  50                       PUSH EAX
0041173a  e8 11 67 ff ff           CALL 0x00407e50
0041173f  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411742  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00411746  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041174a  8b be a0 00 00 00        MOV EDI,dword ptr [ESI + 0xa0]
00411750  50                       PUSH EAX
00411751  89 8e 9c 00 00 00        MOV dword ptr [ESI + 0x9c],ECX
00411757  89 96 a0 00 00 00        MOV dword ptr [ESI + 0xa0],EDX
0041175d  e8 2e 67 ff ff           CALL 0x00407e90
00411762  83 c4 08                 ADD ESP,0x8
00411765  8b c7                    MOV EAX,EDI
00411767  5f                       POP EDI
00411768  5e                       POP ESI
00411769  c3                       RET
