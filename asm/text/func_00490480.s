; FUN_00490480 @ 0x00490480, 89 bytes
00490480  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00490484  8b 02                    MOV EAX,dword ptr [EDX]
00490486  53                       PUSH EBX
00490487  56                       PUSH ESI
00490488  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
0049048b  89 32                    MOV dword ptr [EDX],ESI
0049048d  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
00490490  8a 5e 2d                 MOV BL,byte ptr [ESI + 0x2d]
00490493  84 db                    TEST BL,BL
00490495  75 03                    JNZ 0x0049049a
00490497  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0049049a  8b 72 04                 MOV ESI,dword ptr [EDX + 0x4]
0049049d  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
004904a0  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
004904a3  3b 51 04                 CMP EDX,dword ptr [ECX + 0x4]
004904a6  75 0e                    JNZ 0x004904b6
004904a8  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004904ab  5e                       POP ESI
004904ac  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
004904af  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
004904b2  5b                       POP EBX
004904b3  c2 04 00                 RET 0x4
004904b6  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004904b9  3b 51 08                 CMP EDX,dword ptr [ECX + 0x8]
004904bc  75 0e                    JNZ 0x004904cc
004904be  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
004904c1  5e                       POP ESI
004904c2  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
004904c5  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
004904c8  5b                       POP EBX
004904c9  c2 04 00                 RET 0x4
004904cc  89 01                    MOV dword ptr [ECX],EAX
004904ce  5e                       POP ESI
004904cf  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
004904d2  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
004904d5  5b                       POP EBX
004904d6  c2 04 00                 RET 0x4
