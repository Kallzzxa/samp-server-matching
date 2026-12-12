; __fpclass @ 0x004a250b, 156 bytes
004a250b  55                       PUSH EBP
004a250c  8b ec                    MOV EBP,ESP
004a250e  8b 45 0e                 MOV EAX,dword ptr [EBP + 0xe]
004a2511  b9 f0 7f 00 00           MOV ECX,0x7ff0
004a2516  8b d0                    MOV EDX,EAX
004a2518  23 d1                    AND EDX,ECX
004a251a  66 3b d1                 CMP DX,CX
004a251d  75 2d                    JNZ 0x004a254c
004a251f  dd 45 08                 FLD double ptr [EBP + 0x8]
004a2522  51                       PUSH ECX
004a2523  51                       PUSH ECX
004a2524  dd 1c 24                 FSTP double ptr [ESP]
004a2527  e8 76 8b 00 00           CALL 0x004ab0a2
004a252c  48                       DEC EAX
004a252d  59                       POP ECX
004a252e  59                       POP ECX
004a252f  74 14                    JZ 0x004a2545
004a2531  48                       DEC EAX
004a2532  74 0d                    JZ 0x004a2541
004a2534  48                       DEC EAX
004a2535  74 05                    JZ 0x004a253c
004a2537  33 c0                    XOR EAX,EAX
004a2539  40                       INC EAX
004a253a  5d                       POP EBP
004a253b  c3                       RET
004a253c  6a 02                    PUSH 0x2
004a253e  58                       POP EAX
004a253f  5d                       POP EBP
004a2540  c3                       RET
004a2541  6a 04                    PUSH 0x4
004a2543  eb f9                    JMP 0x004a253e
004a2545  b8 00 02 00 00           MOV EAX,0x200
004a254a  5d                       POP EBP
004a254b  c3                       RET
004a254c  25 00 80 00 00           AND EAX,0x8000
004a2551  66 85 d2                 TEST DX,DX
004a2554  8b c8                    MOV ECX,EAX
004a2556  75 1f                    JNZ 0x004a2577
004a2558  f7 45 0c ff ff 0f 00     TEST dword ptr [EBP + 0xc],0xfffff
004a255f  75 06                    JNZ 0x004a2567
004a2561  83 7d 08 00              CMP dword ptr [EBP + 0x8],0x0
004a2565  74 10                    JZ 0x004a2577
004a2567  8b c1                    MOV EAX,ECX
004a2569  f7 d8                    NEG EAX
004a256b  1b c0                    SBB EAX,EAX
004a256d  83 e0 90                 AND EAX,0xffffff90
004a2570  05 80 00 00 00           ADD EAX,0x80
004a2575  5d                       POP EBP
004a2576  c3                       RET
004a2577  dd 05 f0 26 4b 00        FLD double ptr [0x004b26f0]
004a257d  dd 45 08                 FLD double ptr [EBP + 0x8]
004a2580  da e9                    FUCOMPP
004a2582  df e0                    FNSTSW AX
004a2584  f6 c4 44                 TEST AH,0x44
004a2587  8b c1                    MOV EAX,ECX
004a2589  7a 0c                    JP 0x004a2597
004a258b  f7 d8                    NEG EAX
004a258d  1b c0                    SBB EAX,EAX
004a258f  83 e0 e0                 AND EAX,0xffffffe0
004a2592  83 c0 40                 ADD EAX,0x40
004a2595  5d                       POP EBP
004a2596  c3                       RET
004a2597  f7 d8                    NEG EAX
004a2599  1b c0                    SBB EAX,EAX
004a259b  25 08 ff ff ff           AND EAX,0xffffff08
004a25a0  05 00 01 00 00           ADD EAX,0x100
004a25a5  5d                       POP EBP
004a25a6  c3                       RET
