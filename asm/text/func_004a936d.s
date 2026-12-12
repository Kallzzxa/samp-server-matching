; _gmtime @ 0x004a936d, 263 bytes
004a936d  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004a9371  53                       PUSH EBX
004a9372  56                       PUSH ESI
004a9373  8b 30                    MOV ESI,dword ptr [EAX]
004a9375  57                       PUSH EDI
004a9376  33 db                    XOR EBX,EBX
004a9378  e8 00 c4 ff ff           CALL 0x004a577d
004a937d  85 f6                    TEST ESI,ESI
004a937f  8b f8                    MOV EDI,EAX
004a9381  7d 07                    JGE 0x004a938a
004a9383  33 c0                    XOR EAX,EAX
004a9385  e9 e6 00 00 00           JMP 0x004a9470
004a938a  83 7f 44 00              CMP dword ptr [EDI + 0x44],0x0
004a938e  75 14                    JNZ 0x004a93a4
004a9390  6a 24                    PUSH 0x24
004a9392  e8 bd 62 ff ff           CALL 0x0049f654
004a9397  85 c0                    TEST EAX,EAX
004a9399  59                       POP ECX
004a939a  89 47 44                 MOV dword ptr [EDI + 0x44],EAX
004a939d  b9 80 c4 51 00           MOV ECX,0x51c480
004a93a2  74 03                    JZ 0x004a93a7
004a93a4  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
004a93a7  8b c6                    MOV EAX,ESI
004a93a9  99                       CDQ
004a93aa  bf 80 1f 86 07           MOV EDI,0x7861f80
004a93af  f7 ff                    IDIV EDI
004a93b1  8b d0                    MOV EDX,EAX
004a93b3  69 d2 80 e0 79 f8        IMUL EDX,EDX,-0x7861f80
004a93b9  03 f2                    ADD ESI,EDX
004a93bb  8d 14 85 46 00 00 00     LEA EDX,[EAX*0x4 + 0x46]
004a93c2  b8 80 33 e1 01           MOV EAX,0x1e13380
004a93c7  3b f0                    CMP ESI,EAX
004a93c9  7c 1b                    JL 0x004a93e6
004a93cb  2b f0                    SUB ESI,EAX
004a93cd  42                       INC EDX
004a93ce  3b f0                    CMP ESI,EAX
004a93d0  7c 14                    JL 0x004a93e6
004a93d2  2b f0                    SUB ESI,EAX
004a93d4  b8 00 85 e2 01           MOV EAX,0x1e28500
004a93d9  42                       INC EDX
004a93da  3b f0                    CMP ESI,EAX
004a93dc  7c 05                    JL 0x004a93e3
004a93de  42                       INC EDX
004a93df  2b f0                    SUB ESI,EAX
004a93e1  eb 03                    JMP 0x004a93e6
004a93e3  33 db                    XOR EBX,EBX
004a93e5  43                       INC EBX
004a93e6  8b c6                    MOV EAX,ESI
004a93e8  89 51 14                 MOV dword ptr [ECX + 0x14],EDX
004a93eb  99                       CDQ
004a93ec  bf 80 51 01 00           MOV EDI,0x15180
004a93f1  f7 ff                    IDIV EDI
004a93f3  bf 10 cd 4e 00           MOV EDI,0x4ecd10
004a93f8  89 41 1c                 MOV dword ptr [ECX + 0x1c],EAX
004a93fb  69 c0 80 ae fe ff        IMUL EAX,EAX,-0x15180
004a9401  03 f0                    ADD ESI,EAX
004a9403  85 db                    TEST EBX,EBX
004a9405  75 05                    JNZ 0x004a940c
004a9407  bf 44 cd 4e 00           MOV EDI,0x4ecd44
004a940c  8b 41 1c                 MOV EAX,dword ptr [ECX + 0x1c]
004a940f  33 d2                    XOR EDX,EDX
004a9411  42                       INC EDX
004a9412  39 47 04                 CMP dword ptr [EDI + 0x4],EAX
004a9415  7d 08                    JGE 0x004a941f
004a9417  8b d8                    MOV EBX,EAX
004a9419  42                       INC EDX
004a941a  39 1c 97                 CMP dword ptr [EDI + EDX*0x4],EBX
004a941d  7c fa                    JL 0x004a9419
004a941f  4a                       DEC EDX
004a9420  89 51 10                 MOV dword ptr [ECX + 0x10],EDX
004a9423  2b 04 97                 SUB EAX,dword ptr [EDI + EDX*0x4]
004a9426  bf 80 51 01 00           MOV EDI,0x15180
004a942b  89 41 0c                 MOV dword ptr [ECX + 0xc],EAX
004a942e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a9432  8b 00                    MOV EAX,dword ptr [EAX]
004a9434  99                       CDQ
004a9435  f7 ff                    IDIV EDI
004a9437  6a 07                    PUSH 0x7
004a9439  5f                       POP EDI
004a943a  6a 3c                    PUSH 0x3c
004a943c  83 c0 04                 ADD EAX,0x4
004a943f  99                       CDQ
004a9440  f7 ff                    IDIV EDI
004a9442  8b c6                    MOV EAX,ESI
004a9444  bf 10 0e 00 00           MOV EDI,0xe10
004a9449  89 51 18                 MOV dword ptr [ECX + 0x18],EDX
004a944c  99                       CDQ
004a944d  f7 ff                    IDIV EDI
004a944f  5f                       POP EDI
004a9450  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
004a9453  69 c0 f0 f1 ff ff        IMUL EAX,EAX,-0xe10
004a9459  03 f0                    ADD ESI,EAX
004a945b  8b c6                    MOV EAX,ESI
004a945d  99                       CDQ
004a945e  f7 ff                    IDIV EDI
004a9460  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004a9463  6b c0 3c                 IMUL EAX,EAX,0x3c
004a9466  2b f0                    SUB ESI,EAX
004a9468  83 61 20 00              AND dword ptr [ECX + 0x20],0x0
004a946c  89 31                    MOV dword ptr [ECX],ESI
004a946e  8b c1                    MOV EAX,ECX
004a9470  5f                       POP EDI
004a9471  5e                       POP ESI
004a9472  5b                       POP EBX
004a9473  c3                       RET
