; FUN_00490340 @ 0x00490340, 87 bytes
00490340  8b 01                    MOV EAX,dword ptr [ECX]
00490342  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
00490345  84 d2                    TEST DL,DL
00490347  75 4d                    JNZ 0x00490396
00490349  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0049034c  53                       PUSH EBX
0049034d  8a 5a 2d                 MOV BL,byte ptr [EDX + 0x2d]
00490350  84 db                    TEST BL,BL
00490352  75 1b                    JNZ 0x0049036f
00490354  8b 02                    MOV EAX,dword ptr [EDX]
00490356  8a 58 2d                 MOV BL,byte ptr [EAX + 0x2d]
00490359  84 db                    TEST BL,BL
0049035b  75 0e                    JNZ 0x0049036b
0049035d  8d 49 00                 LEA ECX,[ECX]
00490360  8b d0                    MOV EDX,EAX
00490362  8b 02                    MOV EAX,dword ptr [EDX]
00490364  8a 58 2d                 MOV BL,byte ptr [EAX + 0x2d]
00490367  84 db                    TEST BL,BL
00490369  74 f5                    JZ 0x00490360
0049036b  89 11                    MOV dword ptr [ECX],EDX
0049036d  5b                       POP EBX
0049036e  c3                       RET
0049036f  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
00490372  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
00490375  84 d2                    TEST DL,DL
00490377  75 1a                    JNZ 0x00490393
00490379  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00490380  8b 11                    MOV EDX,dword ptr [ECX]
00490382  3b 50 08                 CMP EDX,dword ptr [EAX + 0x8]
00490385  75 0c                    JNZ 0x00490393
00490387  89 01                    MOV dword ptr [ECX],EAX
00490389  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0049038c  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
0049038f  84 d2                    TEST DL,DL
00490391  74 ed                    JZ 0x00490380
00490393  89 01                    MOV dword ptr [ECX],EAX
00490395  5b                       POP EBX
00490396  c3                       RET
