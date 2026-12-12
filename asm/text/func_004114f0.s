; FUN_004114f0 @ 0x004114f0, 79 bytes
004114f0  8b 86 d0 01 00 00        MOV EAX,dword ptr [ESI + 0x1d0]
004114f6  85 c0                    TEST EAX,EAX
004114f8  74 29                    JZ 0x00411523
004114fa  8d 9b 00 00 00 00        LEA EBX,[EBX]
00411500  8b 86 d0 01 00 00        MOV EAX,dword ptr [ESI + 0x1d0]
00411506  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
00411509  50                       PUSH EAX
0041150a  56                       PUSH ESI
0041150b  89 8e d0 01 00 00        MOV dword ptr [ESI + 0x1d0],ECX
00411511  e8 1a 6c ff ff           CALL 0x00408130
00411516  8b 86 d0 01 00 00        MOV EAX,dword ptr [ESI + 0x1d0]
0041151c  83 c4 08                 ADD ESP,0x8
0041151f  85 c0                    TEST EAX,EAX
00411521  75 dd                    JNZ 0x00411500
00411523  c7 86 d4 01 00 00 00 00 00 00 MOV dword ptr [ESI + 0x1d4],0x0
0041152d  c7 86 d8 01 00 00 00 00 00 00 MOV dword ptr [ESI + 0x1d8],0x0
00411537  c6 86 dc 01 00 00 00     MOV byte ptr [ESI + 0x1dc],0x0
0041153e  c3                       RET
