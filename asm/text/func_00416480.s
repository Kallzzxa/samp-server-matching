; FUN_00416480 @ 0x00416480, 53 bytes
00416480  8b 8a 00 02 00 00        MOV ECX,dword ptr [EDX + 0x200]
00416486  85 c9                    TEST ECX,ECX
00416488  74 2a                    JZ 0x004164b4
0041648a  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0041648d  83 f8 01                 CMP EAX,0x1
00416490  7c 22                    JL 0x004164b4
00416492  8b 49 10                 MOV ECX,dword ptr [ECX + 0x10]
00416495  8b 12                    MOV EDX,dword ptr [EDX]
00416497  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
0041649a  56                       PUSH ESI
0041649b  8d 74 c1 e8              LEA ESI,[ECX + EAX*0x8 + -0x18]
0041649f  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004164a3  e8 88 ff ff ff           CALL 0x00416430
004164a8  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004164ab  e8 00 8b ff ff           CALL 0x0040efb0
004164b0  88 46 16                 MOV byte ptr [ESI + 0x16],AL
004164b3  5e                       POP ESI
004164b4  c3                       RET
