; FUN_004117f0 @ 0x004117f0, 58 bytes
004117f0  56                       PUSH ESI
004117f1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004117f5  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
004117f8  57                       PUSH EDI
004117f9  50                       PUSH EAX
004117fa  e8 51 66 ff ff           CALL 0x00407e50
004117ff  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411802  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00411806  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041180a  8b be ac 00 00 00        MOV EDI,dword ptr [ESI + 0xac]
00411810  50                       PUSH EAX
00411811  89 8e b0 00 00 00        MOV dword ptr [ESI + 0xb0],ECX
00411817  89 96 ac 00 00 00        MOV dword ptr [ESI + 0xac],EDX
0041181d  e8 6e 66 ff ff           CALL 0x00407e90
00411822  83 c4 08                 ADD ESP,0x8
00411825  8b c7                    MOV EAX,EDI
00411827  5f                       POP EDI
00411828  5e                       POP ESI
00411829  c3                       RET
