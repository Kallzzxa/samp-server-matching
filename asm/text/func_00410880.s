; FUN_00410880 @ 0x00410880, 60 bytes
00410880  85 c0                    TEST EAX,EAX
00410882  74 37                    JZ 0x004108bb
00410884  56                       PUSH ESI
00410885  8a 48 12                 MOV CL,byte ptr [EAX + 0x12]
00410888  f6 c1 04                 TEST CL,0x4
0041088b  75 2d                    JNZ 0x004108ba
0041088d  8b 72 0c                 MOV ESI,dword ptr [EDX + 0xc]
00410890  85 f6                    TEST ESI,ESI
00410892  74 08                    JZ 0x0041089c
00410894  8b 30                    MOV ESI,dword ptr [EAX]
00410896  f6 46 02 01              TEST byte ptr [ESI + 0x2],0x1
0041089a  74 1e                    JZ 0x004108ba
0041089c  80 c9 04                 OR CL,0x4
0041089f  88 48 12                 MOV byte ptr [EAX + 0x12],CL
004108a2  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004108a5  85 c9                    TEST ECX,ECX
004108a7  7c 11                    JL 0x004108ba
004108a9  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
004108ac  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
004108af  8d 0c 89                 LEA ECX,[ECX + ECX*0x4]
004108b2  8d 04 c8                 LEA EAX,[EAX + ECX*0x8]
004108b5  fe 48 13                 DEC byte ptr [EAX + 0x13]
004108b8  74 cb                    JZ 0x00410885
004108ba  5e                       POP ESI
004108bb  c3                       RET
