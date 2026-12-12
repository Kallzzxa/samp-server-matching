; FUN_00411900 @ 0x00411900, 60 bytes
00411900  56                       PUSH ESI
00411901  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00411905  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411908  50                       PUSH EAX
00411909  e8 42 65 ff ff           CALL 0x00407e50
0041190e  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00411911  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00411915  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00411919  50                       PUSH EAX
0041191a  c7 86 c4 00 00 00 00 00 00 00 MOV dword ptr [ESI + 0xc4],0x0
00411924  89 8e c8 00 00 00        MOV dword ptr [ESI + 0xc8],ECX
0041192a  89 96 cc 00 00 00        MOV dword ptr [ESI + 0xcc],EDX
00411930  e8 5b 65 ff ff           CALL 0x00407e90
00411935  83 c4 08                 ADD ESP,0x8
00411938  33 c0                    XOR EAX,EAX
0041193a  5e                       POP ESI
0041193b  c3                       RET
