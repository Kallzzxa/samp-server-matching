; FUN_004116f0 @ 0x004116f0, 58 bytes
004116f0  56                       PUSH ESI
004116f1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004116f5  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
004116f8  57                       PUSH EDI
004116f9  50                       PUSH EAX
004116fa  e8 51 67 ff ff           CALL 0x00407e50
004116ff  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411702  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00411706  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0041170a  8b be 98 00 00 00        MOV EDI,dword ptr [ESI + 0x98]
00411710  50                       PUSH EAX
00411711  89 8e 94 00 00 00        MOV dword ptr [ESI + 0x94],ECX
00411717  89 96 98 00 00 00        MOV dword ptr [ESI + 0x98],EDX
0041171d  e8 6e 67 ff ff           CALL 0x00407e90
00411722  83 c4 08                 ADD ESP,0x8
00411725  8b c7                    MOV EAX,EDI
00411727  5f                       POP EDI
00411728  5e                       POP ESI
00411729  c3                       RET
