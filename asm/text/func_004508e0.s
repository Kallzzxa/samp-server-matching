; FUN_004508e0 @ 0x004508e0, 85 bytes
004508e0  53                       PUSH EBX
004508e1  8b d9                    MOV EBX,ECX
004508e3  56                       PUSH ESI
004508e4  57                       PUSH EDI
004508e5  8d bb 9c 0d 00 00        LEA EDI,[EBX + 0xd9c]
004508eb  8b cf                    MOV ECX,EDI
004508ed  8b 11                    MOV EDX,dword ptr [ECX]
004508ef  8d 83 b0 0d 00 00        LEA EAX,[EBX + 0xdb0]
004508f5  89 10                    MOV dword ptr [EAX],EDX
004508f7  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
004508fa  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004508fd  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00450900  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
00450903  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00450906  8b 49 10                 MOV ECX,dword ptr [ECX + 0x10]
00450909  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0045090c  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0045090f  33 f6                    XOR ESI,ESI
00450911  e8 7a a6 00 00           CALL 0x0045af90
00450916  89 04 37                 MOV dword ptr [EDI + ESI*0x1],EAX
00450919  83 c6 04                 ADD ESI,0x4
0045091c  83 fe 14                 CMP ESI,0x14
0045091f  7c f0                    JL 0x00450911
00450921  e8 ea df ff ff           CALL 0x0044e910
00450926  5f                       POP EDI
00450927  05 88 13 00 00           ADD EAX,0x1388
0045092c  5e                       POP ESI
0045092d  89 83 98 0d 00 00        MOV dword ptr [EBX + 0xd98],EAX
00450933  5b                       POP EBX
00450934  c3                       RET
