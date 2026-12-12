; ___crtsetenv @ 0x004b0673, 469 bytes
004b0673  55                       PUSH EBP
004b0674  8b ec                    MOV EBP,ESP
004b0676  83 ec 10                 SUB ESP,0x10
004b0679  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004b067c  53                       PUSH EBX
004b067d  33 db                    XOR EBX,EBX
004b067f  3b c3                    CMP EAX,EBX
004b0681  57                       PUSH EDI
004b0682  89 5d f0                 MOV dword ptr [EBP + -0x10],EBX
004b0685  75 05                    JNZ 0x004b068c
004b0687  83 c8 ff                 OR EAX,0xffffffff
004b068a  eb 61                    JMP 0x004b06ed
004b068c  56                       PUSH ESI
004b068d  8b 30                    MOV ESI,dword ptr [EAX]
004b068f  3b f3                    CMP ESI,EBX
004b0691  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
004b0694  74 53                    JZ 0x004b06e9
004b0696  6a 3d                    PUSH 0x3d
004b0698  56                       PUSH ESI
004b0699  e8 aa 01 00 00           CALL 0x004b0848
004b069e  3b c3                    CMP EAX,EBX
004b06a0  59                       POP ECX
004b06a1  59                       POP ECX
004b06a2  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
004b06a5  74 42                    JZ 0x004b06e9
004b06a7  3b f0                    CMP ESI,EAX
004b06a9  74 3e                    JZ 0x004b06e9
004b06ab  33 c9                    XOR ECX,ECX
004b06ad  38 58 01                 CMP byte ptr [EAX + 0x1],BL
004b06b0  a1 10 c2 51 00           MOV EAX,[0x0051c210]
004b06b5  0f 94 c1                 SETZ CL
004b06b8  3b 05 14 c2 51 00        CMP EAX,dword ptr [0x0051c214]
004b06be  89 4d f8                 MOV dword ptr [EBP + -0x8],ECX
004b06c1  75 0c                    JNZ 0x004b06cf
004b06c3  8b f8                    MOV EDI,EAX
004b06c5  e8 48 ff ff ff           CALL 0x004b0612
004b06ca  a3 10 c2 51 00           MOV [0x0051c210],EAX
004b06cf  3b c3                    CMP EAX,EBX
004b06d1  75 55                    JNZ 0x004b0728
004b06d3  39 5d 0c                 CMP dword ptr [EBP + 0xc],EBX
004b06d6  74 19                    JZ 0x004b06f1
004b06d8  39 1d 18 c2 51 00        CMP dword ptr [0x0051c218],EBX
004b06de  74 11                    JZ 0x004b06f1
004b06e0  e8 b0 fa ff ff           CALL 0x004b0195
004b06e5  85 c0                    TEST EAX,EAX
004b06e7  74 3f                    JZ 0x004b0728
004b06e9  83 c8 ff                 OR EAX,0xffffffff
004b06ec  5e                       POP ESI
004b06ed  5f                       POP EDI
004b06ee  5b                       POP EBX
004b06ef  c9                       LEAVE
004b06f0  c3                       RET
004b06f1  39 5d f8                 CMP dword ptr [EBP + -0x8],EBX
004b06f4  74 04                    JZ 0x004b06fa
004b06f6  33 c0                    XOR EAX,EAX
004b06f8  eb f2                    JMP 0x004b06ec
004b06fa  6a 04                    PUSH 0x4
004b06fc  e8 53 ef fe ff           CALL 0x0049f654
004b0701  3b c3                    CMP EAX,EBX
004b0703  59                       POP ECX
004b0704  a3 10 c2 51 00           MOV [0x0051c210],EAX
004b0709  74 de                    JZ 0x004b06e9
004b070b  89 18                    MOV dword ptr [EAX],EBX
004b070d  39 1d 18 c2 51 00        CMP dword ptr [0x0051c218],EBX
004b0713  75 13                    JNZ 0x004b0728
004b0715  6a 04                    PUSH 0x4
004b0717  e8 38 ef fe ff           CALL 0x0049f654
004b071c  3b c3                    CMP EAX,EBX
004b071e  59                       POP ECX
004b071f  a3 18 c2 51 00           MOV [0x0051c218],EAX
004b0724  74 c3                    JZ 0x004b06e9
004b0726  89 18                    MOV dword ptr [EAX],EBX
004b0728  8b 7d f4                 MOV EDI,dword ptr [EBP + -0xc]
004b072b  2b 7d fc                 SUB EDI,dword ptr [EBP + -0x4]
004b072e  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004b0731  8b 35 10 c2 51 00        MOV ESI,dword ptr [0x0051c210]
004b0737  e8 89 fe ff ff           CALL 0x004b05c5
004b073c  8b f8                    MOV EDI,EAX
004b073e  3b fb                    CMP EDI,EBX
004b0740  59                       POP ECX
004b0741  7c 46                    JL 0x004b0789
004b0743  39 1e                    CMP dword ptr [ESI],EBX
004b0745  74 42                    JZ 0x004b0789
004b0747  8d 34 be                 LEA ESI,[ESI + EDI*0x4]
004b074a  ff 36                    PUSH dword ptr [ESI]
004b074c  e8 15 ef fe ff           CALL 0x0049f666
004b0751  39 5d f8                 CMP dword ptr [EBP + -0x8],EBX
004b0754  59                       POP ECX
004b0755  75 15                    JNZ 0x004b076c
004b0757  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004b075a  89 06                    MOV dword ptr [ESI],EAX
004b075c  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004b075f  89 18                    MOV dword ptr [EAX],EBX
004b0761  eb 67                    JMP 0x004b07ca
004b0763  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004b0766  89 06                    MOV dword ptr [ESI],EAX
004b0768  47                       INC EDI
004b0769  83 c6 04                 ADD ESI,0x4
004b076c  39 1e                    CMP dword ptr [ESI],EBX
004b076e  75 f3                    JNZ 0x004b0763
004b0770  8b c7                    MOV EAX,EDI
004b0772  c1 e0 02                 SHL EAX,0x2
004b0775  50                       PUSH EAX
004b0776  ff 35 10 c2 51 00        PUSH dword ptr [0x0051c210]
004b077c  e8 b4 08 ff ff           CALL 0x004a1035
004b0781  3b c3                    CMP EAX,EBX
004b0783  59                       POP ECX
004b0784  59                       POP ECX
004b0785  74 43                    JZ 0x004b07ca
004b0787  eb 3c                    JMP 0x004b07c5
004b0789  39 5d f8                 CMP dword ptr [EBP + -0x8],EBX
004b078c  0f 85 a3 00 00 00        JNZ 0x004b0835
004b0792  3b fb                    CMP EDI,EBX
004b0794  7d 02                    JGE 0x004b0798
004b0796  f7 df                    NEG EDI
004b0798  8d 04 bd 08 00 00 00     LEA EAX,[EDI*0x4 + 0x8]
004b079f  50                       PUSH EAX
004b07a0  ff 35 10 c2 51 00        PUSH dword ptr [0x0051c210]
004b07a6  e8 8a 08 ff ff           CALL 0x004a1035
004b07ab  3b c3                    CMP EAX,EBX
004b07ad  59                       POP ECX
004b07ae  59                       POP ECX
004b07af  0f 84 34 ff ff ff        JZ 0x004b06e9
004b07b5  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004b07b8  8d 0c b8                 LEA ECX,[EAX + EDI*0x4]
004b07bb  89 11                    MOV dword ptr [ECX],EDX
004b07bd  89 59 04                 MOV dword ptr [ECX + 0x4],EBX
004b07c0  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004b07c3  89 19                    MOV dword ptr [ECX],EBX
004b07c5  a3 10 c2 51 00           MOV [0x0051c210],EAX
004b07ca  39 5d 0c                 CMP dword ptr [EBP + 0xc],EBX
004b07cd  74 50                    JZ 0x004b081f
004b07cf  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004b07d2  e8 b9 5a ff ff           CALL 0x004a6290
004b07d7  40                       INC EAX
004b07d8  40                       INC EAX
004b07d9  50                       PUSH EAX
004b07da  e8 75 ee fe ff           CALL 0x0049f654
004b07df  8b f0                    MOV ESI,EAX
004b07e1  3b f3                    CMP ESI,EBX
004b07e3  59                       POP ECX
004b07e4  59                       POP ECX
004b07e5  74 38                    JZ 0x004b081f
004b07e7  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004b07ea  56                       PUSH ESI
004b07eb  e8 00 61 ff ff           CALL 0x004a68f0
004b07f0  8b c6                    MOV EAX,ESI
004b07f2  2b 45 fc                 SUB EAX,dword ptr [EBP + -0x4]
004b07f5  59                       POP ECX
004b07f6  03 45 f4                 ADD EAX,dword ptr [EBP + -0xc]
004b07f9  59                       POP ECX
004b07fa  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004b07fd  88 18                    MOV byte ptr [EAX],BL
004b07ff  40                       INC EAX
004b0800  f7 d9                    NEG ECX
004b0802  1b c9                    SBB ECX,ECX
004b0804  f7 d1                    NOT ECX
004b0806  23 c8                    AND ECX,EAX
004b0808  51                       PUSH ECX
004b0809  56                       PUSH ESI
004b080a  ff 15 38 21 4b 00        CALL dword ptr [0x004b2138]
004b0810  85 c0                    TEST EAX,EAX
004b0812  75 04                    JNZ 0x004b0818
004b0814  83 4d f0 ff              OR dword ptr [EBP + -0x10],0xffffffff
004b0818  56                       PUSH ESI
004b0819  e8 48 ee fe ff           CALL 0x0049f666
004b081e  59                       POP ECX
004b081f  39 5d f8                 CMP dword ptr [EBP + -0x8],EBX
004b0822  74 09                    JZ 0x004b082d
004b0824  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004b0827  e8 3a ee fe ff           CALL 0x0049f666
004b082c  59                       POP ECX
004b082d  8b 45 f0                 MOV EAX,dword ptr [EBP + -0x10]
004b0830  e9 b7 fe ff ff           JMP 0x004b06ec
004b0835  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004b0838  e8 29 ee fe ff           CALL 0x0049f666
004b083d  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004b0840  59                       POP ECX
004b0841  89 18                    MOV dword ptr [EAX],EBX
004b0843  e9 ae fe ff ff           JMP 0x004b06f6
