; FUN_00482610 @ 0x00482610, 87 bytes
00482610  8b 01                    MOV EAX,dword ptr [ECX]
00482612  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
00482615  84 d2                    TEST DL,DL
00482617  75 4d                    JNZ 0x00482666
00482619  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0048261c  53                       PUSH EBX
0048261d  8a 5a 15                 MOV BL,byte ptr [EDX + 0x15]
00482620  84 db                    TEST BL,BL
00482622  75 1b                    JNZ 0x0048263f
00482624  8b 02                    MOV EAX,dword ptr [EDX]
00482626  8a 58 15                 MOV BL,byte ptr [EAX + 0x15]
00482629  84 db                    TEST BL,BL
0048262b  75 0e                    JNZ 0x0048263b
0048262d  8d 49 00                 LEA ECX,[ECX]
00482630  8b d0                    MOV EDX,EAX
00482632  8b 02                    MOV EAX,dword ptr [EDX]
00482634  8a 58 15                 MOV BL,byte ptr [EAX + 0x15]
00482637  84 db                    TEST BL,BL
00482639  74 f5                    JZ 0x00482630
0048263b  89 11                    MOV dword ptr [ECX],EDX
0048263d  5b                       POP EBX
0048263e  c3                       RET
0048263f  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00482642  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
00482645  84 d2                    TEST DL,DL
00482647  75 1a                    JNZ 0x00482663
00482649  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00482650  8b 11                    MOV EDX,dword ptr [ECX]
00482652  3b 50 08                 CMP EDX,dword ptr [EAX + 0x8]
00482655  75 0c                    JNZ 0x00482663
00482657  89 01                    MOV dword ptr [ECX],EAX
00482659  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0048265c  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
0048265f  84 d2                    TEST DL,DL
00482661  74 ed                    JZ 0x00482650
00482663  89 01                    MOV dword ptr [ECX],EAX
00482665  5b                       POP EBX
00482666  c3                       RET
