; FUN_004902e0 @ 0x004902e0, 93 bytes
004902e0  8b 01                    MOV EAX,dword ptr [ECX]
004902e2  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
004902e5  84 d2                    TEST DL,DL
004902e7  74 06                    JZ 0x004902ef
004902e9  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
004902ec  89 01                    MOV dword ptr [ECX],EAX
004902ee  c3                       RET
004902ef  8b 10                    MOV EDX,dword ptr [EAX]
004902f1  53                       PUSH EBX
004902f2  8a 5a 2d                 MOV BL,byte ptr [EDX + 0x2d]
004902f5  84 db                    TEST BL,BL
004902f7  75 1a                    JNZ 0x00490313
004902f9  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
004902fc  8a 58 2d                 MOV BL,byte ptr [EAX + 0x2d]
004902ff  84 db                    TEST BL,BL
00490301  75 0c                    JNZ 0x0049030f
00490303  8b d0                    MOV EDX,EAX
00490305  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00490308  8a 58 2d                 MOV BL,byte ptr [EAX + 0x2d]
0049030b  84 db                    TEST BL,BL
0049030d  74 f4                    JZ 0x00490303
0049030f  89 11                    MOV dword ptr [ECX],EDX
00490311  5b                       POP EBX
00490312  c3                       RET
00490313  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00490316  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
00490319  84 d2                    TEST DL,DL
0049031b  75 1e                    JNZ 0x0049033b
0049031d  8d 49 00                 LEA ECX,[ECX]
00490320  8b 11                    MOV EDX,dword ptr [ECX]
00490322  3b 10                    CMP EDX,dword ptr [EAX]
00490324  75 0c                    JNZ 0x00490332
00490326  89 01                    MOV dword ptr [ECX],EAX
00490328  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0049032b  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
0049032e  84 d2                    TEST DL,DL
00490330  74 ee                    JZ 0x00490320
00490332  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
00490335  84 d2                    TEST DL,DL
00490337  75 02                    JNZ 0x0049033b
00490339  89 01                    MOV dword ptr [ECX],EAX
0049033b  5b                       POP EBX
0049033c  c3                       RET
