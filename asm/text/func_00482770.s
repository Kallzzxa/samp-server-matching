; FUN_00482770 @ 0x00482770, 63 bytes
00482770  6a 18                    PUSH 0x18
00482772  e8 7a eb 01 00           CALL 0x004a12f1
00482777  83 c4 04                 ADD ESP,0x4
0048277a  85 c0                    TEST EAX,EAX
0048277c  74 2e                    JZ 0x004827ac
0048277e  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00482782  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00482786  89 08                    MOV dword ptr [EAX],ECX
00482788  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0048278c  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0048278f  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00482793  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00482796  8b 11                    MOV EDX,dword ptr [ECX]
00482798  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
0048279b  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0048279e  8a 54 24 14              MOV DL,byte ptr [ESP + 0x14]
004827a2  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
004827a5  88 50 14                 MOV byte ptr [EAX + 0x14],DL
004827a8  c6 40 15 00              MOV byte ptr [EAX + 0x15],0x0
004827ac  c2 14 00                 RET 0x14
