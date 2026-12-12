; FUN_004115f0 @ 0x004115f0, 60 bytes
004115f0  56                       PUSH ESI
004115f1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004115f5  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
004115f8  50                       PUSH EAX
004115f9  e8 52 68 ff ff           CALL 0x00407e50
004115fe  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411601  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00411605  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00411609  50                       PUSH EAX
0041160a  89 8e a0 01 00 00        MOV dword ptr [ESI + 0x1a0],ECX
00411610  89 96 a4 01 00 00        MOV dword ptr [ESI + 0x1a4],EDX
00411616  c7 86 a8 01 00 00 00 00 00 00 MOV dword ptr [ESI + 0x1a8],0x0
00411620  e8 6b 68 ff ff           CALL 0x00407e90
00411625  83 c4 08                 ADD ESP,0x8
00411628  33 c0                    XOR EAX,EAX
0041162a  5e                       POP ESI
0041162b  c3                       RET
