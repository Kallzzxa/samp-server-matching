; __read_lk @ 0x004a665d, 475 bytes
004a665d  55                       PUSH EBP
004a665e  8b ec                    MOV EBP,ESP
004a6660  83 ec 0c                 SUB ESP,0xc
004a6663  83 65 f8 00              AND dword ptr [EBP + -0x8],0x0
004a6667  83 7d 10 00              CMP dword ptr [EBP + 0x10],0x0
004a666b  53                       PUSH EBX
004a666c  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004a666f  56                       PUSH ESI
004a6670  57                       PUSH EDI
004a6671  8b d3                    MOV EDX,EBX
004a6673  0f 84 b8 01 00 00        JZ 0x004a6831
004a6679  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a667c  8b c8                    MOV ECX,EAX
004a667e  83 e0 1f                 AND EAX,0x1f
004a6681  c1 f9 05                 SAR ECX,0x5
004a6684  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004a6687  8d 3c 8d 40 c9 51 00     LEA EDI,[ECX*0x4 + 0x51c940]
004a668e  8b 07                    MOV EAX,dword ptr [EDI]
004a6690  c1 e6 02                 SHL ESI,0x2
004a6693  03 c6                    ADD EAX,ESI
004a6695  8a 48 04                 MOV CL,byte ptr [EAX + 0x4]
004a6698  f6 c1 02                 TEST CL,0x2
004a669b  0f 85 90 01 00 00        JNZ 0x004a6831
004a66a1  f6 c1 48                 TEST CL,0x48
004a66a4  74 22                    JZ 0x004a66c8
004a66a6  80 78 05 0a              CMP byte ptr [EAX + 0x5],0xa
004a66aa  74 1c                    JZ 0x004a66c8
004a66ac  8b 07                    MOV EAX,dword ptr [EDI]
004a66ae  8a 44 30 05              MOV AL,byte ptr [EAX + ESI*0x1 + 0x5]
004a66b2  ff 4d 10                 DEC dword ptr [EBP + 0x10]
004a66b5  88 03                    MOV byte ptr [EBX],AL
004a66b7  8b 07                    MOV EAX,dword ptr [EDI]
004a66b9  8d 53 01                 LEA EDX,[EBX + 0x1]
004a66bc  c7 45 f8 01 00 00 00     MOV dword ptr [EBP + -0x8],0x1
004a66c3  c6 44 30 05 0a           MOV byte ptr [EAX + ESI*0x1 + 0x5],0xa
004a66c8  6a 00                    PUSH 0x0
004a66ca  8d 45 f4                 LEA EAX,[EBP + -0xc]
004a66cd  50                       PUSH EAX
004a66ce  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a66d1  8b 07                    MOV EAX,dword ptr [EDI]
004a66d3  52                       PUSH EDX
004a66d4  ff 34 30                 PUSH dword ptr [EAX + ESI*0x1]
004a66d7  ff 15 64 20 4b 00        CALL dword ptr [0x004b2064]
004a66dd  85 c0                    TEST EAX,EAX
004a66df  75 39                    JNZ 0x004a671a
004a66e1  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a66e7  6a 05                    PUSH 0x5
004a66e9  5e                       POP ESI
004a66ea  3b c6                    CMP EAX,ESI
004a66ec  75 14                    JNZ 0x004a6702
004a66ee  e8 a8 f8 ff ff           CALL 0x004a5f9b
004a66f3  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a66f9  e8 a6 f8 ff ff           CALL 0x004a5fa4
004a66fe  89 30                    MOV dword ptr [EAX],ESI
004a6700  eb 10                    JMP 0x004a6712
004a6702  83 f8 6d                 CMP EAX,0x6d
004a6705  0f 84 26 01 00 00        JZ 0x004a6831
004a670b  50                       PUSH EAX
004a670c  e8 9c f8 ff ff           CALL 0x004a5fad
004a6711  59                       POP ECX
004a6712  83 c8 ff                 OR EAX,0xffffffff
004a6715  e9 19 01 00 00           JMP 0x004a6833
004a671a  8b 45 f4                 MOV EAX,dword ptr [EBP + -0xc]
004a671d  8b 0f                    MOV ECX,dword ptr [EDI]
004a671f  01 45 f8                 ADD dword ptr [EBP + -0x8],EAX
004a6722  f6 44 31 04 80           TEST byte ptr [ECX + ESI*0x1 + 0x4],0x80
004a6727  0f 84 ff 00 00 00        JZ 0x004a682c
004a672d  85 c0                    TEST EAX,EAX
004a672f  74 10                    JZ 0x004a6741
004a6731  80 3b 0a                 CMP byte ptr [EBX],0xa
004a6734  75 0b                    JNZ 0x004a6741
004a6736  8b c1                    MOV EAX,ECX
004a6738  8d 44 30 04              LEA EAX,[EAX + ESI*0x1 + 0x4]
004a673c  80 08 04                 OR byte ptr [EAX],0x4
004a673f  eb 09                    JMP 0x004a674a
004a6741  8b 07                    MOV EAX,dword ptr [EDI]
004a6743  8d 44 30 04              LEA EAX,[EAX + ESI*0x1 + 0x4]
004a6747  80 20 fb                 AND byte ptr [EAX],0xfb
004a674a  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a674d  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004a6750  03 c8                    ADD ECX,EAX
004a6752  3b c1                    CMP EAX,ECX
004a6754  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
004a6757  89 4d f8                 MOV dword ptr [EBP + -0x8],ECX
004a675a  0f 83 c6 00 00 00        JNC 0x004a6826
004a6760  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004a6763  8a 00                    MOV AL,byte ptr [EAX]
004a6765  3c 1a                    CMP AL,0x1a
004a6767  0f 84 a9 00 00 00        JZ 0x004a6816
004a676d  3c 0d                    CMP AL,0xd
004a676f  74 0b                    JZ 0x004a677c
004a6771  88 03                    MOV byte ptr [EBX],AL
004a6773  43                       INC EBX
004a6774  ff 45 10                 INC dword ptr [EBP + 0x10]
004a6777  e9 8c 00 00 00           JMP 0x004a6808
004a677c  49                       DEC ECX
004a677d  39 4d 10                 CMP dword ptr [EBP + 0x10],ECX
004a6780  73 14                    JNC 0x004a6796
004a6782  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004a6785  40                       INC EAX
004a6786  80 38 0a                 CMP byte ptr [EAX],0xa
004a6789  75 06                    JNZ 0x004a6791
004a678b  83 45 10 02              ADD dword ptr [EBP + 0x10],0x2
004a678f  eb 59                    JMP 0x004a67ea
004a6791  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
004a6794  eb 6e                    JMP 0x004a6804
004a6796  ff 45 10                 INC dword ptr [EBP + 0x10]
004a6799  6a 00                    PUSH 0x0
004a679b  8d 45 f4                 LEA EAX,[EBP + -0xc]
004a679e  50                       PUSH EAX
004a679f  6a 01                    PUSH 0x1
004a67a1  8d 45 ff                 LEA EAX,[EBP + -0x1]
004a67a4  50                       PUSH EAX
004a67a5  8b 07                    MOV EAX,dword ptr [EDI]
004a67a7  ff 34 30                 PUSH dword ptr [EAX + ESI*0x1]
004a67aa  ff 15 64 20 4b 00        CALL dword ptr [0x004b2064]
004a67b0  85 c0                    TEST EAX,EAX
004a67b2  75 0a                    JNZ 0x004a67be
004a67b4  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a67ba  85 c0                    TEST EAX,EAX
004a67bc  75 46                    JNZ 0x004a6804
004a67be  83 7d f4 00              CMP dword ptr [EBP + -0xc],0x0
004a67c2  74 40                    JZ 0x004a6804
004a67c4  8b 07                    MOV EAX,dword ptr [EDI]
004a67c6  f6 44 30 04 48           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x48
004a67cb  74 12                    JZ 0x004a67df
004a67cd  8a 45 ff                 MOV AL,byte ptr [EBP + -0x1]
004a67d0  3c 0a                    CMP AL,0xa
004a67d2  74 16                    JZ 0x004a67ea
004a67d4  c6 03 0d                 MOV byte ptr [EBX],0xd
004a67d7  8b 0f                    MOV ECX,dword ptr [EDI]
004a67d9  88 44 31 05              MOV byte ptr [ECX + ESI*0x1 + 0x5],AL
004a67dd  eb 28                    JMP 0x004a6807
004a67df  3b 5d 0c                 CMP EBX,dword ptr [EBP + 0xc]
004a67e2  75 0b                    JNZ 0x004a67ef
004a67e4  80 7d ff 0a              CMP byte ptr [EBP + -0x1],0xa
004a67e8  75 05                    JNZ 0x004a67ef
004a67ea  c6 03 0a                 MOV byte ptr [EBX],0xa
004a67ed  eb 18                    JMP 0x004a6807
004a67ef  6a 01                    PUSH 0x1
004a67f1  6a ff                    PUSH -0x1
004a67f3  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a67f6  e8 ad 06 00 00           CALL 0x004a6ea8
004a67fb  83 c4 0c                 ADD ESP,0xc
004a67fe  80 7d ff 0a              CMP byte ptr [EBP + -0x1],0xa
004a6802  74 04                    JZ 0x004a6808
004a6804  c6 03 0d                 MOV byte ptr [EBX],0xd
004a6807  43                       INC EBX
004a6808  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004a680b  39 4d 10                 CMP dword ptr [EBP + 0x10],ECX
004a680e  0f 82 4c ff ff ff        JC 0x004a6760
004a6814  eb 10                    JMP 0x004a6826
004a6816  8b 07                    MOV EAX,dword ptr [EDI]
004a6818  f6 44 30 04 40           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x40
004a681d  75 07                    JNZ 0x004a6826
004a681f  8d 74 30 04              LEA ESI,[EAX + ESI*0x1 + 0x4]
004a6823  80 0e 02                 OR byte ptr [ESI],0x2
004a6826  2b 5d 0c                 SUB EBX,dword ptr [EBP + 0xc]
004a6829  89 5d f8                 MOV dword ptr [EBP + -0x8],EBX
004a682c  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004a682f  eb 02                    JMP 0x004a6833
004a6831  33 c0                    XOR EAX,EAX
004a6833  5f                       POP EDI
004a6834  5e                       POP ESI
004a6835  5b                       POP EBX
004a6836  c9                       LEAVE
004a6837  c3                       RET
