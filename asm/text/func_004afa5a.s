; $I10_OUTPUT @ 0x004afa5a, 654 bytes
004afa5a  55                       PUSH EBP
004afa5b  8b ec                    MOV EBP,ESP
004afa5d  83 ec 30                 SUB ESP,0x30
004afa60  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004afa65  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004afa68  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004afa6b  53                       PUSH EBX
004afa6c  8b 5d 1c                 MOV EBX,dword ptr [EBP + 0x1c]
004afa6f  56                       PUSH ESI
004afa70  8b c8                    MOV ECX,EAX
004afa72  be ff 7f 00 00           MOV ESI,0x7fff
004afa77  81 e1 00 80 00 00        AND ECX,0x8000
004afa7d  23 c6                    AND EAX,ESI
004afa7f  66 85 c9                 TEST CX,CX
004afa82  57                       PUSH EDI
004afa83  c6 45 e4 cc              MOV byte ptr [EBP + -0x1c],0xcc
004afa87  c6 45 e5 cc              MOV byte ptr [EBP + -0x1b],0xcc
004afa8b  c6 45 e6 cc              MOV byte ptr [EBP + -0x1a],0xcc
004afa8f  c6 45 e7 cc              MOV byte ptr [EBP + -0x19],0xcc
004afa93  c6 45 e8 cc              MOV byte ptr [EBP + -0x18],0xcc
004afa97  c6 45 e9 cc              MOV byte ptr [EBP + -0x17],0xcc
004afa9b  c6 45 ea cc              MOV byte ptr [EBP + -0x16],0xcc
004afa9f  c6 45 eb cc              MOV byte ptr [EBP + -0x15],0xcc
004afaa3  c6 45 ec cc              MOV byte ptr [EBP + -0x14],0xcc
004afaa7  c6 45 ed cc              MOV byte ptr [EBP + -0x13],0xcc
004afaab  c6 45 ee fb              MOV byte ptr [EBP + -0x12],0xfb
004afaaf  c6 45 ef 3f              MOV byte ptr [EBP + -0x11],0x3f
004afab3  c7 45 d4 01 00 00 00     MOV dword ptr [EBP + -0x2c],0x1
004afaba  8b d0                    MOV EDX,EAX
004afabc  74 06                    JZ 0x004afac4
004afabe  c6 43 02 2d              MOV byte ptr [EBX + 0x2],0x2d
004afac2  eb 04                    JMP 0x004afac8
004afac4  c6 43 02 20              MOV byte ptr [EBX + 0x2],0x20
004afac8  66 85 d2                 TEST DX,DX
004afacb  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004aface  75 0d                    JNZ 0x004afadd
004afad0  85 ff                    TEST EDI,EDI
004afad2  75 09                    JNZ 0x004afadd
004afad4  39 7d 08                 CMP dword ptr [EBP + 0x8],EDI
004afad7  0f 84 f3 00 00 00        JZ 0x004afbd0
004afadd  66 3b d6                 CMP DX,SI
004afae0  75 78                    JNZ 0x004afb5a
004afae2  b8 00 00 00 80           MOV EAX,0x80000000
004afae7  3b f8                    CMP EDI,EAX
004afae9  66 c7 03 01 00           MOV word ptr [EBX],0x1
004afaee  75 06                    JNZ 0x004afaf6
004afaf0  83 7d 08 00              CMP dword ptr [EBP + 0x8],0x0
004afaf4  74 0f                    JZ 0x004afb05
004afaf6  f7 c7 00 00 00 40        TEST EDI,0x40000000
004afafc  75 07                    JNZ 0x004afb05
004afafe  68 14 53 4c 00           PUSH 0x4c5314
004afb03  eb 46                    JMP 0x004afb4b
004afb05  66 85 c9                 TEST CX,CX
004afb08  74 15                    JZ 0x004afb1f
004afb0a  81 ff 00 00 00 c0        CMP EDI,0xc0000000
004afb10  75 0d                    JNZ 0x004afb1f
004afb12  83 7d 08 00              CMP dword ptr [EBP + 0x8],0x0
004afb16  75 2e                    JNZ 0x004afb46
004afb18  68 0c 53 4c 00           PUSH 0x4c530c
004afb1d  eb 0f                    JMP 0x004afb2e
004afb1f  3b f8                    CMP EDI,EAX
004afb21  75 23                    JNZ 0x004afb46
004afb23  83 7d 08 00              CMP dword ptr [EBP + 0x8],0x0
004afb27  75 1d                    JNZ 0x004afb46
004afb29  68 04 53 4c 00           PUSH 0x4c5304
004afb2e  8d 43 04                 LEA EAX,[EBX + 0x4]
004afb31  50                       PUSH EAX
004afb32  e8 b9 6d ff ff           CALL 0x004a68f0
004afb37  c6 43 03 05              MOV byte ptr [EBX + 0x3],0x5
004afb3b  83 65 d4 00              AND dword ptr [EBP + -0x2c],0x0
004afb3f  59                       POP ECX
004afb40  59                       POP ECX
004afb41  e9 6c 01 00 00           JMP 0x004afcb2
004afb46  68 fc 52 4c 00           PUSH 0x4c52fc
004afb4b  8d 43 04                 LEA EAX,[EBX + 0x4]
004afb4e  50                       PUSH EAX
004afb4f  e8 9c 6d ff ff           CALL 0x004a68f0
004afb54  c6 43 03 06              MOV byte ptr [EBX + 0x3],0x6
004afb58  eb e1                    JMP 0x004afb3b
004afb5a  0f b7 c2                 MOVZX EAX,DX
004afb5d  8b f0                    MOV ESI,EAX
004afb5f  69 c0 10 4d 00 00        IMUL EAX,EAX,0x4d10
004afb65  66 83 65 f0 00           AND word ptr [EBP + -0x10],0x0
004afb6a  8b cf                    MOV ECX,EDI
004afb6c  c1 e9 18                 SHR ECX,0x18
004afb6f  c1 ee 08                 SHR ESI,0x8
004afb72  8d 0c 4e                 LEA ECX,[ESI + ECX*0x2]
004afb75  6b c9 4d                 IMUL ECX,ECX,0x4d
004afb78  8d b4 01 0c ed bc ec     LEA ESI,[ECX + EAX*0x1 + 0xecbced0c]
004afb7f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004afb82  89 45 f2                 MOV dword ptr [EBP + -0xe],EAX
004afb85  c1 fe 10                 SAR ESI,0x10
004afb88  0f bf c6                 MOVSX EAX,SI
004afb8b  f7 d8                    NEG EAX
004afb8d  6a 01                    PUSH 0x1
004afb8f  50                       PUSH EAX
004afb90  8d 45 f0                 LEA EAX,[EBP + -0x10]
004afb93  50                       PUSH EAX
004afb94  66 89 55 fa              MOV word ptr [EBP + -0x6],DX
004afb98  89 7d f6                 MOV dword ptr [EBP + -0xa],EDI
004afb9b  e8 21 05 00 00           CALL 0x004b00c1
004afba0  83 c4 0c                 ADD ESP,0xc
004afba3  66 81 7d fa ff 3f        CMP word ptr [EBP + -0x6],0x3fff
004afba9  72 10                    JC 0x004afbbb
004afbab  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004afbae  50                       PUSH EAX
004afbaf  8d 45 f0                 LEA EAX,[EBP + -0x10]
004afbb2  50                       PUSH EAX
004afbb3  46                       INC ESI
004afbb4  e8 d6 02 00 00           CALL 0x004afe8f
004afbb9  59                       POP ECX
004afbba  59                       POP ECX
004afbbb  f6 45 18 01              TEST byte ptr [EBP + 0x18],0x1
004afbbf  8b 7d 14                 MOV EDI,dword ptr [EBP + 0x14]
004afbc2  66 89 33                 MOV word ptr [EBX],SI
004afbc5  74 12                    JZ 0x004afbd9
004afbc7  0f bf c6                 MOVSX EAX,SI
004afbca  03 f8                    ADD EDI,EAX
004afbcc  85 ff                    TEST EDI,EDI
004afbce  7f 09                    JG 0x004afbd9
004afbd0  c6 43 04 30              MOV byte ptr [EBX + 0x4],0x30
004afbd4  e9 fa 00 00 00           JMP 0x004afcd3
004afbd9  83 ff 15                 CMP EDI,0x15
004afbdc  7e 03                    JLE 0x004afbe1
004afbde  6a 15                    PUSH 0x15
004afbe0  5f                       POP EDI
004afbe1  0f b7 75 fa              MOVZX ESI,word ptr [EBP + -0x6]
004afbe5  81 ee fe 3f 00 00        SUB ESI,0x3ffe
004afbeb  66 83 65 fa 00           AND word ptr [EBP + -0x6],0x0
004afbf0  c7 45 10 08 00 00 00     MOV dword ptr [EBP + 0x10],0x8
004afbf7  8d 45 f0                 LEA EAX,[EBP + -0x10]
004afbfa  50                       PUSH EAX
004afbfb  e8 21 fd ff ff           CALL 0x004af921
004afc00  ff 4d 10                 DEC dword ptr [EBP + 0x10]
004afc03  59                       POP ECX
004afc04  75 f1                    JNZ 0x004afbf7
004afc06  85 f6                    TEST ESI,ESI
004afc08  7d 17                    JGE 0x004afc21
004afc0a  f7 de                    NEG ESI
004afc0c  81 e6 ff 00 00 00        AND ESI,0xff
004afc12  7e 0d                    JLE 0x004afc21
004afc14  8d 45 f0                 LEA EAX,[EBP + -0x10]
004afc17  50                       PUSH EAX
004afc18  e8 32 fd ff ff           CALL 0x004af94f
004afc1d  4e                       DEC ESI
004afc1e  59                       POP ECX
004afc1f  75 f3                    JNZ 0x004afc14
004afc21  8d 4f 01                 LEA ECX,[EDI + 0x1]
004afc24  85 c9                    TEST ECX,ECX
004afc26  8d 43 04                 LEA EAX,[EBX + 0x4]
004afc29  89 45 d0                 MOV dword ptr [EBP + -0x30],EAX
004afc2c  7e 50                    JLE 0x004afc7e
004afc2e  89 4d 10                 MOV dword ptr [EBP + 0x10],ECX
004afc31  8d 75 f0                 LEA ESI,[EBP + -0x10]
004afc34  8d 7d d8                 LEA EDI,[EBP + -0x28]
004afc37  a5                       MOVSD ES:EDI,ESI
004afc38  a5                       MOVSD ES:EDI,ESI
004afc39  8d 45 f0                 LEA EAX,[EBP + -0x10]
004afc3c  50                       PUSH EAX
004afc3d  a5                       MOVSD ES:EDI,ESI
004afc3e  e8 de fc ff ff           CALL 0x004af921
004afc43  8d 45 f0                 LEA EAX,[EBP + -0x10]
004afc46  50                       PUSH EAX
004afc47  e8 d5 fc ff ff           CALL 0x004af921
004afc4c  8d 45 d8                 LEA EAX,[EBP + -0x28]
004afc4f  50                       PUSH EAX
004afc50  8d 45 f0                 LEA EAX,[EBP + -0x10]
004afc53  50                       PUSH EAX
004afc54  e8 6a fc ff ff           CALL 0x004af8c3
004afc59  8d 45 f0                 LEA EAX,[EBP + -0x10]
004afc5c  50                       PUSH EAX
004afc5d  e8 bf fc ff ff           CALL 0x004af921
004afc62  8a 45 fb                 MOV AL,byte ptr [EBP + -0x5]
004afc65  8b 4d d0                 MOV ECX,dword ptr [EBP + -0x30]
004afc68  04 30                    ADD AL,0x30
004afc6a  83 c4 14                 ADD ESP,0x14
004afc6d  ff 45 d0                 INC dword ptr [EBP + -0x30]
004afc70  ff 4d 10                 DEC dword ptr [EBP + 0x10]
004afc73  88 01                    MOV byte ptr [ECX],AL
004afc75  c6 45 fb 00              MOV byte ptr [EBP + -0x5],0x0
004afc79  75 b6                    JNZ 0x004afc31
004afc7b  8b 45 d0                 MOV EAX,dword ptr [EBP + -0x30]
004afc7e  48                       DEC EAX
004afc7f  8a 08                    MOV CL,byte ptr [EAX]
004afc81  48                       DEC EAX
004afc82  80 f9 35                 CMP CL,0x35
004afc85  8d 4b 04                 LEA ECX,[EBX + 0x4]
004afc88  7c 3e                    JL 0x004afcc8
004afc8a  eb 09                    JMP 0x004afc95
004afc8c  80 38 39                 CMP byte ptr [EAX],0x39
004afc8f  75 08                    JNZ 0x004afc99
004afc91  c6 00 30                 MOV byte ptr [EAX],0x30
004afc94  48                       DEC EAX
004afc95  3b c1                    CMP EAX,ECX
004afc97  73 f3                    JNC 0x004afc8c
004afc99  3b c1                    CMP EAX,ECX
004afc9b  73 04                    JNC 0x004afca1
004afc9d  40                       INC EAX
004afc9e  66 ff 03                 INC word ptr [EBX]
004afca1  fe 00                    INC byte ptr [EAX]
004afca3  2a c3                    SUB AL,BL
004afca5  2c 03                    SUB AL,0x3
004afca7  88 43 03                 MOV byte ptr [EBX + 0x3],AL
004afcaa  0f be c0                 MOVSX EAX,AL
004afcad  c6 44 18 04 00           MOV byte ptr [EAX + EBX*0x1 + 0x4],0x0
004afcb2  8b 45 d4                 MOV EAX,dword ptr [EBP + -0x2c]
004afcb5  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004afcb8  5f                       POP EDI
004afcb9  5e                       POP ESI
004afcba  5b                       POP EBX
004afcbb  e8 7d a2 ff ff           CALL 0x004a9f3d
004afcc0  c9                       LEAVE
004afcc1  c3                       RET
004afcc2  80 38 30                 CMP byte ptr [EAX],0x30
004afcc5  75 05                    JNZ 0x004afccc
004afcc7  48                       DEC EAX
004afcc8  3b c1                    CMP EAX,ECX
004afcca  73 f6                    JNC 0x004afcc2
004afccc  3b c1                    CMP EAX,ECX
004afcce  73 d3                    JNC 0x004afca3
004afcd0  c6 01 30                 MOV byte ptr [ECX],0x30
004afcd3  66 83 23 00              AND word ptr [EBX],0x0
004afcd7  33 c0                    XOR EAX,EAX
004afcd9  c6 43 02 20              MOV byte ptr [EBX + 0x2],0x20
004afcdd  c6 43 03 01              MOV byte ptr [EBX + 0x3],0x1
004afce1  c6 43 05 00              MOV byte ptr [EBX + 0x5],0x0
004afce5  40                       INC EAX
004afce6  eb cd                    JMP 0x004afcb5
