; FUN_0045f7f0 @ 0x0045f7f0, 2613 bytes
0045f7f0  6a ff                    PUSH -0x1
0045f7f2  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045f7f8  68 76 12 4b 00           PUSH 0x4b1276
0045f7fd  50                       PUSH EAX
0045f7fe  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0045f802  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045f809  81 ec 54 01 00 00        SUB ESP,0x154
0045f80f  53                       PUSH EBX
0045f810  55                       PUSH EBP
0045f811  c6 00 00                 MOV byte ptr [EAX],0x0
0045f814  83 bc 24 70 01 00 00 01  CMP dword ptr [ESP + 0x170],0x1
0045f81c  56                       PUSH ESI
0045f81d  57                       PUSH EDI
0045f81e  8b f1                    MOV ESI,ECX
0045f820  0f 8e 53 09 00 00        JLE 0x00460179
0045f826  8b 9c 24 74 01 00 00     MOV EBX,dword ptr [ESP + 0x174]
0045f82d  85 db                    TEST EBX,EBX
0045f82f  0f 84 44 09 00 00        JZ 0x00460179
0045f835  c6 44 24 13 00           MOV byte ptr [ESP + 0x13],0x0
0045f83a  e8 a1 25 03 00           CALL 0x00491de0
0045f83f  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0045f843  e8 a8 25 03 00           CALL 0x00491df0
0045f848  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
0045f84c  e8 af 25 03 00           CALL 0x00491e00
0045f851  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0045f855  e8 b6 f0 fe ff           CALL 0x0044e910
0045f85a  8b ce                    MOV ECX,ESI
0045f85c  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0045f860  e8 6b ba ff ff           CALL 0x0045b2d0
0045f865  8d be 84 04 00 00        LEA EDI,[ESI + 0x484]
0045f86b  8b cf                    MOV ECX,EDI
0045f86d  e8 9e 3f 00 00           CALL 0x00463810
0045f872  84 c0                    TEST AL,AL
0045f874  74 58                    JZ 0x0045f8ce
0045f876  8b 94 24 78 01 00 00     MOV EDX,dword ptr [ESP + 0x178]
0045f87d  8d 8c 24 78 01 00 00     LEA ECX,[ESP + 0x178]
0045f884  51                       PUSH ECX
0045f885  53                       PUSH EBX
0045f886  52                       PUSH EDX
0045f887  53                       PUSH EBX
0045f888  8b cf                    MOV ECX,EDI
0045f88a  e8 d1 43 00 00           CALL 0x00463c60
0045f88f  84 c0                    TEST AL,AL
0045f891  75 3b                    JNZ 0x0045f8ce
0045f893  8b 84 24 78 01 00 00     MOV EAX,dword ptr [ESP + 0x178]
0045f89a  8b be d0 03 00 00        MOV EDI,dword ptr [ESI + 0x3d0]
0045f8a0  8b 8e d4 03 00 00        MOV ECX,dword ptr [ESI + 0x3d4]
0045f8a6  c1 e0 03                 SHL EAX,0x3
0045f8a9  99                       CDQ
0045f8aa  03 f8                    ADD EDI,EAX
0045f8ac  8b 86 c4 03 00 00        MOV EAX,dword ptr [ESI + 0x3c4]
0045f8b2  13 ca                    ADC ECX,EDX
0045f8b4  40                       INC EAX
0045f8b5  89 86 c4 03 00 00        MOV dword ptr [ESI + 0x3c4],EAX
0045f8bb  89 be d0 03 00 00        MOV dword ptr [ESI + 0x3d0],EDI
0045f8c1  89 8e d4 03 00 00        MOV dword ptr [ESI + 0x3d4],ECX
0045f8c7  32 c0                    XOR AL,AL
0045f8c9  e9 ad 08 00 00           JMP 0x0046017b
0045f8ce  8b 8c 24 78 01 00 00     MOV ECX,dword ptr [ESP + 0x178]
0045f8d5  8b ae c8 03 00 00        MOV EBP,dword ptr [ESI + 0x3c8]
0045f8db  8b be cc 03 00 00        MOV EDI,dword ptr [ESI + 0x3cc]
0045f8e1  8d 04 cd 00 00 00 00     LEA EAX,[ECX*0x8 + 0x0]
0045f8e8  99                       CDQ
0045f8e9  03 e8                    ADD EBP,EAX
0045f8eb  8b 86 c0 03 00 00        MOV EAX,dword ptr [ESI + 0x3c0]
0045f8f1  6a 00                    PUSH 0x0
0045f8f3  13 fa                    ADC EDI,EDX
0045f8f5  51                       PUSH ECX
0045f8f6  40                       INC EAX
0045f8f7  53                       PUSH EBX
0045f8f8  8d 4c 24 5c              LEA ECX,[ESP + 0x5c]
0045f8fc  89 ae c8 03 00 00        MOV dword ptr [ESI + 0x3c8],EBP
0045f902  89 be cc 03 00 00        MOV dword ptr [ESI + 0x3cc],EDI
0045f908  89 86 c0 03 00 00        MOV dword ptr [ESI + 0x3c0],EAX
0045f90e  e8 1d e0 fe ff           CALL 0x0044d930
0045f913  c7 84 24 6c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x16c],0x0
0045f91e  e8 4d f0 fe ff           CALL 0x0044e970
0045f923  8b da                    MOV EBX,EDX
0045f925  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045f929  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0045f92d  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0045f931  e8 aa f9 ff ff           CALL 0x0045f2e0
0045f936  8d 44 24 13              LEA EAX,[ESP + 0x13]
0045f93a  50                       PUSH EAX
0045f93b  8d 4c 24 54              LEA ECX,[ESP + 0x54]
0045f93f  c6 84 24 70 01 00 00 01  MOV byte ptr [ESP + 0x170],0x1
0045f947  e8 f4 de fe ff           CALL 0x0044d840
0045f94c  8a 44 24 13              MOV AL,byte ptr [ESP + 0x13]
0045f950  84 c0                    TEST AL,AL
0045f952  0f 84 b3 01 00 00        JZ 0x0045fb0b
0045f958  8d 4c 24 50              LEA ECX,[ESP + 0x50]
0045f95c  51                       PUSH ECX
0045f95d  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0045f961  e8 7a e9 ff ff           CALL 0x0045e2e0
0045f966  84 c0                    TEST AL,AL
0045f968  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045f96c  0f 84 e6 01 00 00        JZ 0x0045fb58
0045f972  33 ff                    XOR EDI,EDI
0045f974  e8 87 b9 ff ff           CALL 0x0045b300
0045f979  85 c0                    TEST EAX,EAX
0045f97b  0f 86 8a 01 00 00        JBE 0x0045fb0b
0045f981  57                       PUSH EDI
0045f982  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0045f986  e8 65 b9 ff ff           CALL 0x0045b2f0
0045f98b  57                       PUSH EDI
0045f98c  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0045f990  8b e8                    MOV EBP,EAX
0045f992  e8 59 b9 ff ff           CALL 0x0045b2f0
0045f997  66 8b 55 00              MOV DX,word ptr [EBP]
0045f99b  66 3b 50 02              CMP DX,word ptr [EAX + 0x2]
0045f99f  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045f9a3  0f 87 af 01 00 00        JA 0x0045fb58
0045f9a9  57                       PUSH EDI
0045f9aa  e8 41 b9 ff ff           CALL 0x0045b2f0
0045f9af  57                       PUSH EDI
0045f9b0  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0045f9b4  8b e8                    MOV EBP,EAX
0045f9b6  e8 35 b9 ff ff           CALL 0x0045b2f0
0045f9bb  0f b7 40 02              MOVZX EAX,word ptr [EAX + 0x2]
0045f9bf  0f b7 4d 00              MOVZX ECX,word ptr [EBP]
0045f9c3  2b c1                    SUB EAX,ECX
0045f9c5  01 86 d8 03 00 00        ADD dword ptr [ESI + 0x3d8],EAX
0045f9cb  57                       PUSH EDI
0045f9cc  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0045f9d0  e8 1b b9 ff ff           CALL 0x0045b2f0
0045f9d5  57                       PUSH EDI
0045f9d6  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0045f9da  8b e8                    MOV EBP,EAX
0045f9dc  e8 0f b9 ff ff           CALL 0x0045b2f0
0045f9e1  0f b7 50 02              MOVZX EDX,word ptr [EAX + 0x2]
0045f9e5  0f b7 45 00              MOVZX EAX,word ptr [EBP]
0045f9e9  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0045f9ed  2b d0                    SUB EDX,EAX
0045f9ef  3b d5                    CMP EDX,EBP
0045f9f1  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045f9f5  57                       PUSH EDI
0045f9f6  0f 8f 84 01 00 00        JG 0x0045fb80
0045f9fc  e8 ef b8 ff ff           CALL 0x0045b2f0
0045fa01  66 8b 28                 MOV BP,word ptr [EAX]
0045fa04  57                       PUSH EDI
0045fa05  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0045fa09  e8 e2 b8 ff ff           CALL 0x0045b2f0
0045fa0e  66 3b 28                 CMP BP,word ptr [EAX]
0045fa11  0f 82 a0 00 00 00        JC 0x0045fab7
0045fa17  eb 07                    JMP 0x0045fa20
0045fa19  8d a4 24 00 00 00 00     ; alignment pad
0045fa20  57                       PUSH EDI
0045fa21  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0045fa25  e8 c6 b8 ff ff           CALL 0x0045b2f0
0045fa2a  66 3b 68 02              CMP BP,word ptr [EAX + 0x2]
0045fa2e  0f 87 83 00 00 00        JA 0x0045fab7
0045fa34  8b 96 14 04 00 00        MOV EDX,dword ptr [ESI + 0x414]
0045fa3a  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045fa3e  53                       PUSH EBX
0045fa3f  51                       PUSH ECX
0045fa40  42                       INC EDX
0045fa41  55                       PUSH EBP
0045fa42  8b ce                    MOV ECX,ESI
0045fa44  c6 44 24 1f 01           MOV byte ptr [ESP + 0x1f],0x1
0045fa49  89 96 14 04 00 00        MOV dword ptr [ESI + 0x414],EDX
0045fa4f  e8 fc f1 ff ff           CALL 0x0045ec50
0045fa54  3b 9e 4c 04 00 00        CMP EBX,dword ptr [ESI + 0x44c]
0045fa5a  7c 21                    JL 0x0045fa7d
0045fa5c  7f 0c                    JG 0x0045fa6a
0045fa5e  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0045fa62  3b 96 48 04 00 00        CMP EDX,dword ptr [ESI + 0x448]
0045fa68  72 13                    JC 0x0045fa7d
0045fa6a  83 f8 ff                 CMP EAX,-0x1
0045fa6d  74 0e                    JZ 0x0045fa7d
0045fa6f  3b 86 50 04 00 00        CMP EAX,dword ptr [ESI + 0x450]
0045fa75  75 06                    JNZ 0x0045fa7d
0045fa77  ff 86 5c 04 00 00        INC dword ptr [ESI + 0x45c]
0045fa7d  8d 4e 40                 LEA ECX,[ESI + 0x40]
0045fa80  e8 2b b9 ff ff           CALL 0x0045b3b0
0045fa85  84 c0                    TEST AL,AL
0045fa87  74 0a                    JZ 0x0045fa93
0045fa89  33 c0                    XOR EAX,EAX
0045fa8b  89 86 bc 00 00 00        MOV dword ptr [ESI + 0xbc],EAX
0045fa91  eb 0a                    JMP 0x0045fa9d
0045fa93  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045fa97  89 9e bc 00 00 00        MOV dword ptr [ESI + 0xbc],EBX
0045fa9d  57                       PUSH EDI
0045fa9e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0045faa2  89 86 b8 00 00 00        MOV dword ptr [ESI + 0xb8],EAX
0045faa8  45                       INC EBP
0045faa9  e8 42 b8 ff ff           CALL 0x0045b2f0
0045faae  66 3b 28                 CMP BP,word ptr [EAX]
0045fab1  0f 83 69 ff ff ff        JNC 0x0045fa20
0045fab7  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0045fabb  8b ae 10 04 00 00        MOV EBP,dword ptr [ESI + 0x410]
0045fac1  8b c8                    MOV ECX,EAX
0045fac3  2b cd                    SUB ECX,EBP
0045fac5  81 f9 e8 03 00 00        CMP ECX,0x3e8
0045facb  76 1c                    JBE 0x0045fae9
0045facd  8b 96 14 04 00 00        MOV EDX,dword ptr [ESI + 0x414]
0045fad3  89 86 10 04 00 00        MOV dword ptr [ESI + 0x410],EAX
0045fad9  89 96 18 04 00 00        MOV dword ptr [ESI + 0x418],EDX
0045fadf  c7 86 14 04 00 00 00 00 00 00 MOV dword ptr [ESI + 0x414],0x0
0045fae9  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0045faed  39 86 18 04 00 00        CMP dword ptr [ESI + 0x418],EAX
0045faf3  0f 87 ce 00 00 00        JA 0x0045fbc7
0045faf9  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045fafd  47                       INC EDI
0045fafe  e8 fd b7 ff ff           CALL 0x0045b300
0045fb03  3b f8                    CMP EDI,EAX
0045fb05  0f 82 76 fe ff ff        JC 0x0045f981
0045fb0b  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0045fb0f  53                       PUSH EBX
0045fb10  52                       PUSH EDX
0045fb11  8d 44 24 58              LEA EAX,[ESP + 0x58]
0045fb15  50                       PUSH EAX
0045fb16  8b ce                    MOV ECX,ESI
0045fb18  e8 93 c4 ff ff           CALL 0x0045bfb0
0045fb1d  8b e8                    MOV EBP,EAX
0045fb1f  85 ed                    TEST EBP,EBP
0045fb21  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
0045fb25  0f 85 d5 00 00 00        JNZ 0x0045fc00
0045fb2b  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045fb2f  88 84 24 6c 01 00 00     MOV byte ptr [ESP + 0x16c],AL
0045fb36  e8 d5 f7 ff ff           CALL 0x0045f310
0045fb3b  8d 4c 24 50              LEA ECX,[ESP + 0x50]
0045fb3f  c7 84 24 6c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x16c],0xffffffff
0045fb4a  e8 61 de fe ff           CALL 0x0044d9b0
0045fb4f  8a 44 24 13              MOV AL,byte ptr [ESP + 0x13]
0045fb53  e9 23 06 00 00           JMP 0x0046017b
0045fb58  c6 84 24 6c 01 00 00 00  MOV byte ptr [ESP + 0x16c],0x0
0045fb60  e8 ab f7 ff ff           CALL 0x0045f310
0045fb65  8d 4c 24 50              LEA ECX,[ESP + 0x50]
0045fb69  c7 84 24 6c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x16c],0xffffffff
0045fb74  e8 37 de fe ff           CALL 0x0044d9b0
0045fb79  32 c0                    XOR AL,AL
0045fb7b  e9 fb 05 00 00           JMP 0x0046017b
0045fb80  e8 6b b7 ff ff           CALL 0x0045b2f0
0045fb85  55                       PUSH EBP
0045fb86  57                       PUSH EDI
0045fb87  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0045fb8b  8b f0                    MOV ESI,EAX
0045fb8d  e8 5e b7 ff ff           CALL 0x0045b2f0
0045fb92  0f b7 0e                 MOVZX ECX,word ptr [ESI]
0045fb95  0f b7 40 02              MOVZX EAX,word ptr [EAX + 0x2]
0045fb99  2b c1                    SUB EAX,ECX
0045fb9b  50                       PUSH EAX
0045fb9c  6a 01                    PUSH 0x1
0045fb9e  8d 8c 24 88 01 00 00     LEA ECX,[ESP + 0x188]
0045fba5  e8 d6 f3 fe ff           CALL 0x0044ef80
0045fbaa  50                       PUSH EAX
0045fbab  68 c0 b1 4b 00           PUSH 0x4bb1c0
0045fbb0  e8 eb 23 03 00           CALL 0x00491fa0
0045fbb5  8b 94 24 9c 01 00 00     MOV EDX,dword ptr [ESP + 0x19c]
0045fbbc  c6 02 01                 MOV byte ptr [EDX],0x1
0045fbbf  83 c4 10                 ADD ESP,0x10
0045fbc2  e9 8d 05 00 00           JMP 0x00460154
0045fbc7  50                       PUSH EAX
0045fbc8  8b 86 18 04 00 00        MOV EAX,dword ptr [ESI + 0x418]
0045fbce  50                       PUSH EAX
0045fbcf  6a 01                    PUSH 0x1
0045fbd1  8d 8c 24 88 01 00 00     LEA ECX,[ESP + 0x188]
0045fbd8  e8 a3 f3 fe ff           CALL 0x0044ef80
0045fbdd  50                       PUSH EAX
0045fbde  68 80 b1 4b 00           PUSH 0x4bb180
0045fbe3  e8 b8 23 03 00           CALL 0x00491fa0
0045fbe8  8b 8c 24 9c 01 00 00     MOV ECX,dword ptr [ESP + 0x19c]
0045fbef  c6 01 01                 MOV byte ptr [ECX],0x1
0045fbf2  83 c4 10                 ADD ESP,0x10
0045fbf5  e9 5a 05 00 00           JMP 0x00460154
0045fbfa  8d 9b 00 00 00 00        ; alignment pad
0045fc00  8b 8c 24 84 01 00 00     MOV ECX,dword ptr [ESP + 0x184]
0045fc07  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045fc0a  33 ff                    XOR EDI,EDI
0045fc0c  85 c0                    TEST EAX,EAX
0045fc0e  76 62                    JBE 0x0045fc72
0045fc10  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0045fc14  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045fc18  57                       PUSH EDI
0045fc19  68 e8 03 00 00           PUSH 0x3e8
0045fc1e  52                       PUSH EDX
0045fc1f  50                       PUSH EAX
0045fc20  e8 eb 10 04 00           CALL 0x004a0d10
0045fc25  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0045fc29  8b 84 24 84 01 00 00     MOV EAX,dword ptr [ESP + 0x184]
0045fc30  8b 08                    MOV ECX,dword ptr [EAX]
0045fc32  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
0045fc36  8b 9c 24 7c 01 00 00     MOV EBX,dword ptr [ESP + 0x17c]
0045fc3d  8b 0c b9                 MOV ECX,dword ptr [ECX + EDI*0x4]
0045fc40  8b 11                    MOV EDX,dword ptr [ECX]
0045fc42  6a 00                    PUSH 0x0
0045fc44  50                       PUSH EAX
0045fc45  83 ec 08                 SUB ESP,0x8
0045fc48  8b c4                    MOV EAX,ESP
0045fc4a  89 18                    MOV dword ptr [EAX],EBX
0045fc4c  66 8b 9c 24 90 01 00 00  MOV BX,word ptr [ESP + 0x190]
0045fc54  66 89 58 04              MOV word ptr [EAX + 0x4],BX
0045fc58  8b 86 fc 06 00 00        MOV EAX,dword ptr [ESI + 0x6fc]
0045fc5e  50                       PUSH EAX
0045fc5f  55                       PUSH EBP
0045fc60  ff 52 24                 CALL dword ptr [EDX + 0x24]
0045fc63  8b 84 24 84 01 00 00     MOV EAX,dword ptr [ESP + 0x184]
0045fc6a  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0045fc6d  47                       INC EDI
0045fc6e  3b f9                    CMP EDI,ECX
0045fc70  72 be                    JC 0x0045fc30
0045fc72  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0045fc75  83 f8 0a                 CMP EAX,0xa
0045fc78  74 0a                    JZ 0x0045fc84
0045fc7a  83 f8 09                 CMP EAX,0x9
0045fc7d  74 05                    JZ 0x0045fc84
0045fc7f  83 f8 08                 CMP EAX,0x8
0045fc82  75 18                    JNZ 0x0045fc9c
0045fc84  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045fc88  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0045fc8c  33 c0                    XOR EAX,EAX
0045fc8e  66 8b 45 00              MOV AX,word ptr [EBP]
0045fc92  51                       PUSH ECX
0045fc93  52                       PUSH EDX
0045fc94  8b ce                    MOV ECX,ESI
0045fc96  50                       PUSH EAX
0045fc97  e8 04 f0 ff ff           CALL 0x0045eca0
0045fc9c  8a 86 36 04 00 00        MOV AL,byte ptr [ESI + 0x436]
0045fca2  84 c0                    TEST AL,AL
0045fca4  74 20                    JZ 0x0045fcc6
0045fca6  68 00 02 00 00           PUSH 0x200
0045fcab  8d 8e 24 04 00 00        LEA ECX,[ESI + 0x424]
0045fcb1  e8 fa b8 ff ff           CALL 0x0045b5b0
0045fcb6  66 c7 86 34 04 00 00 00 00 MOV word ptr [ESI + 0x434],0x0
0045fcbf  c6 86 36 04 00 00 00     MOV byte ptr [ESI + 0x436],0x0
0045fcc6  66 8b 45 00              MOV AX,word ptr [EBP]
0045fcca  66 2b 86 34 04 00 00     SUB AX,word ptr [ESI + 0x434]
0045fcd1  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0045fcd5  0f bf c8                 MOVSX ECX,AX
0045fcd8  3b ca                    CMP ECX,EDX
0045fcda  0f 8f 15 05 00 00        JG 0x004601f5
0045fce0  8b fa                    MOV EDI,EDX
0045fce2  f7 df                    NEG EDI
0045fce4  3b cf                    CMP ECX,EDI
0045fce6  0f 8c 09 05 00 00        JL 0x004601f5
0045fcec  66 85 c0                 TEST AX,AX
0045fcef  75 4a                    JNZ 0x0045fd3b
0045fcf1  8b 96 28 04 00 00        MOV EDX,dword ptr [ESI + 0x428]
0045fcf7  8b 8e 2c 04 00 00        MOV ECX,dword ptr [ESI + 0x42c]
0045fcfd  3b d1                    CMP EDX,ECX
0045fcff  8d be 24 04 00 00        LEA EDI,[ESI + 0x424]
0045fd05  77 06                    JA 0x0045fd0d
0045fd07  2b ca                    SUB ECX,EDX
0045fd09  8b c1                    MOV EAX,ECX
0045fd0b  eb 07                    JMP 0x0045fd14
0045fd0d  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0045fd10  2b c2                    SUB EAX,EDX
0045fd12  03 c1                    ADD EAX,ECX
0045fd14  85 c0                    TEST EAX,EAX
0045fd16  74 17                    JZ 0x0045fd2f
0045fd18  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0045fd1b  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0045fd1e  42                       INC EDX
0045fd1f  8b c2                    MOV EAX,EDX
0045fd21  3b c1                    CMP EAX,ECX
0045fd23  89 57 04                 MOV dword ptr [EDI + 0x4],EDX
0045fd26  75 07                    JNZ 0x0045fd2f
0045fd28  c7 47 04 00 00 00 00     MOV dword ptr [EDI + 0x4],0x0
0045fd2f  66 ff 86 34 04 00 00     INC word ptr [ESI + 0x434]
0045fd36  e9 c5 00 00 00           JMP 0x0045fe00
0045fd3b  66 3d 00 80              CMP AX,0x8000
0045fd3f  76 0b                    JBE 0x0045fd4c
0045fd41  ff 86 e8 03 00 00        INC dword ptr [ESI + 0x3e8]
0045fd47  e9 c6 03 00 00           JMP 0x00460112
0045fd4c  8b 9e 28 04 00 00        MOV EBX,dword ptr [ESI + 0x428]
0045fd52  8b 96 2c 04 00 00        MOV EDX,dword ptr [ESI + 0x42c]
0045fd58  3b da                    CMP EBX,EDX
0045fd5a  8d be 24 04 00 00        LEA EDI,[ESI + 0x424]
0045fd60  77 06                    JA 0x0045fd68
0045fd62  2b d3                    SUB EDX,EBX
0045fd64  8b ca                    MOV ECX,EDX
0045fd66  eb 07                    JMP 0x0045fd6f
0045fd68  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0045fd6b  2b cb                    SUB ECX,EBX
0045fd6d  03 ca                    ADD ECX,EDX
0045fd6f  0f b7 d8                 MOVZX EBX,AX
0045fd72  3b d9                    CMP EBX,ECX
0045fd74  73 2a                    JNC 0x0045fda0
0045fd76  53                       PUSH EBX
0045fd77  8b cf                    MOV ECX,EDI
0045fd79  e8 52 b7 ff ff           CALL 0x0045b4d0
0045fd7e  8b 08                    MOV ECX,dword ptr [EAX]
0045fd80  0b 48 04                 OR ECX,dword ptr [EAX + 0x4]
0045fd83  74 bc                    JZ 0x0045fd41
0045fd85  53                       PUSH EBX
0045fd86  8b cf                    MOV ECX,EDI
0045fd88  e8 43 b7 ff ff           CALL 0x0045b4d0
0045fd8d  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0045fd93  c7 40 04 00 00 00 00     MOV dword ptr [EAX + 0x4],0x0
0045fd9a  eb 64                    JMP 0x0045fe00
0045fd9c  8d 64 24 00              ; alignment pad
0045fda0  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0045fda3  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0045fda6  3b d1                    CMP EDX,ECX
0045fda8  77 06                    JA 0x0045fdb0
0045fdaa  2b ca                    SUB ECX,EDX
0045fdac  8b c1                    MOV EAX,ECX
0045fdae  eb 07                    JMP 0x0045fdb7
0045fdb0  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0045fdb3  2b c2                    SUB EAX,EDX
0045fdb5  03 c1                    ADD EAX,ECX
0045fdb7  3b d8                    CMP EBX,EAX
0045fdb9  76 2f                    JBE 0x0045fdea
0045fdbb  8b 86 e0 02 00 00        MOV EAX,dword ptr [ESI + 0x2e0]
0045fdc1  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045fdc5  ba e8 03 00 00           MOV EDX,0x3e8
0045fdca  f7 e2                    MUL EDX
0045fdcc  03 c1                    ADD EAX,ECX
0045fdce  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045fdd2  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
0045fdd6  13 d1                    ADC EDX,ECX
0045fdd8  8d 44 24 48              LEA EAX,[ESP + 0x48]
0045fddc  50                       PUSH EAX
0045fddd  8b cf                    MOV ECX,EDI
0045fddf  89 54 24 50              MOV dword ptr [ESP + 0x50],EDX
0045fde3  e8 08 b6 ff ff           CALL 0x0045b3f0
0045fde8  eb b6                    JMP 0x0045fda0
0045fdea  8d 4c 24 40              LEA ECX,[ESP + 0x40]
0045fdee  33 c0                    XOR EAX,EAX
0045fdf0  51                       PUSH ECX
0045fdf1  8b cf                    MOV ECX,EDI
0045fdf3  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0045fdf7  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
0045fdfb  e8 f0 b5 ff ff           CALL 0x0045b3f0
0045fe00  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0045fe04  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0045fe07  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0045fe0a  3b d1                    CMP EDX,ECX
0045fe0c  77 06                    JA 0x0045fe14
0045fe0e  2b ca                    SUB ECX,EDX
0045fe10  8b c1                    MOV EAX,ECX
0045fe12  eb 07                    JMP 0x0045fe1b
0045fe14  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0045fe17  2b c2                    SUB EAX,EDX
0045fe19  03 c1                    ADD EAX,ECX
0045fe1b  85 c0                    TEST EAX,EAX
0045fe1d  76 36                    JBE 0x0045fe55
0045fe1f  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0045fe22  8b 0f                    MOV ECX,dword ptr [EDI]
0045fe24  8b 04 d1                 MOV EAX,dword ptr [ECX + EDX*0x8]
0045fe27  39 5c d1 04              CMP dword ptr [ECX + EDX*0x8 + 0x4],EBX
0045fe2b  7f 28                    JG 0x0045fe55
0045fe2d  7c 06                    JL 0x0045fe35
0045fe2f  3b 44 24 18              CMP EAX,dword ptr [ESP + 0x18]
0045fe33  73 20                    JNC 0x0045fe55
0045fe35  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0045fe38  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0045fe3b  42                       INC EDX
0045fe3c  8b c2                    MOV EAX,EDX
0045fe3e  3b c1                    CMP EAX,ECX
0045fe40  89 57 04                 MOV dword ptr [EDI + 0x4],EDX
0045fe43  75 07                    JNZ 0x0045fe4c
0045fe45  c7 47 04 00 00 00 00     MOV dword ptr [EDI + 0x4],0x0
0045fe4c  66 ff 86 34 04 00 00     INC word ptr [ESI + 0x434]
0045fe53  eb af                    JMP 0x0045fe04
0045fe55  8b 8e e0 03 00 00        MOV ECX,dword ptr [ESI + 0x3e0]
0045fe5b  8b 86 08 04 00 00        MOV EAX,dword ptr [ESI + 0x408]
0045fe61  8b 9e 04 04 00 00        MOV EBX,dword ptr [ESI + 0x404]
0045fe67  41                       INC ECX
0045fe68  89 8e e0 03 00 00        MOV dword ptr [ESI + 0x3e0],ECX
0045fe6e  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
0045fe72  8b d1                    MOV EDX,ECX
0045fe74  40                       INC EAX
0045fe75  2b d3                    SUB EDX,EBX
0045fe77  81 fa e8 03 00 00        CMP EDX,0x3e8
0045fe7d  89 86 08 04 00 00        MOV dword ptr [ESI + 0x408],EAX
0045fe83  76 16                    JBE 0x0045fe9b
0045fe85  89 8e 04 04 00 00        MOV dword ptr [ESI + 0x404],ECX
0045fe8b  89 86 0c 04 00 00        MOV dword ptr [ESI + 0x40c],EAX
0045fe91  c7 86 08 04 00 00 00 00 00 00 MOV dword ptr [ESI + 0x408],0x0
0045fe9b  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
0045fe9f  39 86 0c 04 00 00        CMP dword ptr [ESI + 0x40c],EAX
0045fea5  0f 87 eb 02 00 00        JA 0x00460196
0045feab  8b 9e 30 04 00 00        MOV EBX,dword ptr [ESI + 0x430]
0045feb1  81 fb 00 02 00 00        CMP EBX,0x200
0045feb7  76 25                    JBE 0x0045fede
0045feb9  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0045febc  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0045febf  3b d1                    CMP EDX,ECX
0045fec1  77 06                    JA 0x0045fec9
0045fec3  2b ca                    SUB ECX,EDX
0045fec5  8b c1                    MOV EAX,ECX
0045fec7  eb 07                    JMP 0x0045fed0
0045fec9  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0045fecc  2b c2                    SUB EAX,EDX
0045fece  03 c1                    ADD EAX,ECX
0045fed0  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
0045fed3  3b d8                    CMP EBX,EAX
0045fed5  76 07                    JBE 0x0045fede
0045fed7  8b cf                    MOV ECX,EDI
0045fed9  e8 22 b6 ff ff           CALL 0x0045b500
0045fede  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
0045fee1  85 c0                    TEST EAX,EAX
0045fee3  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0045fee7  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0045feeb  76 09                    JBE 0x0045fef6
0045feed  53                       PUSH EBX
0045feee  57                       PUSH EDI
0045feef  8b ce                    MOV ECX,ESI
0045fef1  e8 9a f2 ff ff           CALL 0x0045f190
0045fef6  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
0045fef9  83 f8 0a                 CMP EAX,0xa
0045fefc  0f 84 6e 01 00 00        JZ 0x00460070
0045ff02  83 f8 07                 CMP EAX,0x7
0045ff05  0f 84 65 01 00 00        JZ 0x00460070
0045ff0b  8b 4d 1c                 MOV ECX,dword ptr [EBP + 0x1c]
0045ff0e  85 c9                    TEST ECX,ECX
0045ff10  76 31                    JBE 0x0045ff43
0045ff12  83 f8 09                 CMP EAX,0x9
0045ff15  74 04                    JZ 0x0045ff1b
0045ff17  c6 45 10 ff              MOV byte ptr [EBP + 0x10],0xff
0045ff1b  53                       PUSH EBX
0045ff1c  57                       PUSH EDI
0045ff1d  55                       PUSH EBP
0045ff1e  8b ce                    MOV ECX,ESI
0045ff20  e8 9b ed ff ff           CALL 0x0045ecc0
0045ff25  33 c9                    XOR ECX,ECX
0045ff27  66 8b 4d 14              MOV CX,word ptr [EBP + 0x14]
0045ff2b  53                       PUSH EBX
0045ff2c  57                       PUSH EDI
0045ff2d  51                       PUSH ECX
0045ff2e  8b ce                    MOV ECX,ESI
0045ff30  e8 ab ef ff ff           CALL 0x0045eee0
0045ff35  8b e8                    MOV EBP,EAX
0045ff37  85 ed                    TEST EBP,EBP
0045ff39  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
0045ff3d  0f 84 e7 01 00 00        JZ 0x0046012a
0045ff43  83 7d 0c 09              CMP dword ptr [EBP + 0xc],0x9
0045ff47  0f 85 11 01 00 00        JNZ 0x0046005e
0045ff4d  8a 45 10                 MOV AL,byte ptr [EBP + 0x10]
0045ff50  3c 20                    CMP AL,0x20
0045ff52  0f 83 ba 01 00 00        JNC 0x00460112
0045ff58  0f b6 d0                 MOVZX EDX,AL
0045ff5b  66 8b 8c 56 54 02 00 00  MOV CX,word ptr [ESI + EDX*0x2 + 0x254]
0045ff63  66 3b 4d 12              CMP CX,word ptr [EBP + 0x12]
0045ff67  0f 85 c1 00 00 00        JNZ 0x0046002e
0045ff6d  8a d8                    MOV BL,AL
0045ff6f  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
0045ff75  8d 54 24 14              LEA EDX,[ESP + 0x14]
0045ff79  40                       INC EAX
0045ff7a  8d 4e 0c                 LEA ECX,[ESI + 0xc]
0045ff7d  52                       PUSH EDX
0045ff7e  88 5c 24 40              MOV byte ptr [ESP + 0x40],BL
0045ff82  89 86 bc 03 00 00        MOV dword ptr [ESI + 0x3bc],EAX
0045ff88  e8 13 e3 fe ff           CALL 0x0044e2a0
0045ff8d  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
0045ff91  0f b6 c3                 MOVZX EAX,BL
0045ff94  66 ff 84 46 54 02 00 00  INC word ptr [ESI + EAX*0x2 + 0x254]
0045ff9c  8d ac 46 54 02 00 00     LEA EBP,[ESI + EAX*0x2 + 0x254]
0045ffa3  51                       PUSH ECX
0045ffa4  8b ce                    MOV ECX,ESI
0045ffa6  e8 c5 c4 ff ff           CALL 0x0045c470
0045ffab  8b f8                    MOV EDI,EAX
0045ffad  85 ff                    TEST EDI,EDI
0045ffaf  0f 84 75 01 00 00        JZ 0x0046012a
0045ffb5  83 3f 00                 CMP dword ptr [EDI],0x0
0045ffb8  0f 86 6c 01 00 00        JBE 0x0046012a
0045ffbe  8b ff                    MOV EDI,EDI
0045ffc0  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0045ffc3  85 c0                    TEST EAX,EAX
0045ffc5  74 03                    JZ 0x0045ffca
0045ffc7  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
0045ffca  8b 07                    MOV EAX,dword ptr [EDI]
0045ffcc  32 db                    XOR BL,BL
0045ffce  85 c0                    TEST EAX,EAX
0045ffd0  0f 8e 54 01 00 00        JLE 0x0046012a
0045ffd6  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0045ffda  8d 9b 00 00 00 00        LEA EBX,[EBX]
0045ffe0  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0045ffe3  8b 10                    MOV EDX,dword ptr [EAX]
0045ffe5  66 8b 42 12              MOV AX,word ptr [EDX + 0x12]
0045ffe9  66 3b 45 00              CMP AX,word ptr [EBP]
0045ffed  8b cf                    MOV ECX,EDI
0045ffef  75 1e                    JNZ 0x0046000f
0045fff1  e8 2a c7 ff ff           CALL 0x0045c720
0045fff6  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0045fffa  51                       PUSH ECX
0045fffb  8d 4e 0c                 LEA ECX,[ESI + 0xc]
0045fffe  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00460002  e8 99 e2 fe ff           CALL 0x0044e2a0
00460007  66 ff 45 00              INC word ptr [EBP]
0046000b  b3 01                    MOV BL,0x1
0046000d  eb 07                    JMP 0x00460016
0046000f  6a 00                    PUSH 0x0
00460011  e8 6a c7 ff ff           CALL 0x0045c780
00460016  ff 4c 24 14              DEC dword ptr [ESP + 0x14]
0046001a  75 c4                    JNZ 0x0045ffe0
0046001c  84 db                    TEST BL,BL
0046001e  0f 84 06 01 00 00        JZ 0x0046012a
00460024  83 3f 00                 CMP dword ptr [EDI],0x0
00460027  77 97                    JA 0x0045ffc0
00460029  e9 fc 00 00 00           JMP 0x0046012a
0046002e  ff 86 b8 03 00 00        INC dword ptr [ESI + 0x3b8]
00460034  33 d2                    XOR EDX,EDX
00460036  8a 55 10                 MOV DL,byte ptr [EBP + 0x10]
00460039  8b ce                    MOV ECX,ESI
0046003b  52                       PUSH EDX
0046003c  e8 2f c4 ff ff           CALL 0x0045c470
00460041  85 c0                    TEST EAX,EAX
00460043  74 0c                    JZ 0x00460051
00460045  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00460049  39 08                    CMP dword ptr [EAX],ECX
0046004b  0f 87 75 01 00 00        JA 0x004601c6
00460051  55                       PUSH EBP
00460052  8b ce                    MOV ECX,ESI
00460054  e8 97 de ff ff           CALL 0x0045def0
00460059  e9 cc 00 00 00           JMP 0x0046012a
0046005e  8d 44 24 14              LEA EAX,[ESP + 0x14]
00460062  50                       PUSH EAX
00460063  8d 4e 0c                 LEA ECX,[ESI + 0xc]
00460066  e8 35 e2 fe ff           CALL 0x0044e2a0
0046006b  e9 ba 00 00 00           JMP 0x0046012a
00460070  8a 45 10                 MOV AL,byte ptr [EBP + 0x10]
00460073  3c 20                    CMP AL,0x20
00460075  0f 83 97 00 00 00        JNC 0x00460112
0046007b  0f b6 c8                 MOVZX ECX,AL
0046007e  33 d2                    XOR EDX,EDX
00460080  66 8b 94 4e 94 02 00 00  MOV DX,word ptr [ESI + ECX*0x2 + 0x294]
00460088  33 c0                    XOR EAX,EAX
0046008a  66 8b 45 12              MOV AX,word ptr [EBP + 0x12]
0046008e  8b ce                    MOV ECX,ESI
00460090  52                       PUSH EDX
00460091  50                       PUSH EAX
00460092  e8 99 b1 ff ff           CALL 0x0045b230
00460097  84 c0                    TEST AL,AL
00460099  75 71                    JNZ 0x0046010c
0046009b  ff 86 b4 03 00 00        INC dword ptr [ESI + 0x3b4]
004600a1  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004600a4  85 c0                    TEST EAX,EAX
004600a6  76 43                    JBE 0x004600eb
004600a8  53                       PUSH EBX
004600a9  57                       PUSH EDI
004600aa  55                       PUSH EBP
004600ab  8b ce                    MOV ECX,ESI
004600ad  e8 0e ec ff ff           CALL 0x0045ecc0
004600b2  33 c9                    XOR ECX,ECX
004600b4  66 8b 4d 14              MOV CX,word ptr [EBP + 0x14]
004600b8  53                       PUSH EBX
004600b9  57                       PUSH EDI
004600ba  51                       PUSH ECX
004600bb  8b ce                    MOV ECX,ESI
004600bd  e8 1e ee ff ff           CALL 0x0045eee0
004600c2  85 c0                    TEST EAX,EAX
004600c4  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004600c8  74 60                    JZ 0x0046012a
004600ca  66 8b 50 12              MOV DX,word ptr [EAX + 0x12]
004600ce  0f b6 40 10              MOVZX EAX,byte ptr [EAX + 0x10]
004600d2  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004600d6  66 42                    INC DX
004600d8  51                       PUSH ECX
004600d9  8d 4e 0c                 LEA ECX,[ESI + 0xc]
004600dc  66 89 94 46 94 02 00 00  MOV word ptr [ESI + EAX*0x2 + 0x294],DX
004600e4  e8 b7 e1 fe ff           CALL 0x0044e2a0
004600e9  eb 3f                    JMP 0x0046012a
004600eb  66 8b 55 12              MOV DX,word ptr [EBP + 0x12]
004600ef  0f b6 45 10              MOVZX EAX,byte ptr [EBP + 0x10]
004600f3  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004600f7  66 42                    INC DX
004600f9  51                       PUSH ECX
004600fa  8d 4e 0c                 LEA ECX,[ESI + 0xc]
004600fd  66 89 94 46 94 02 00 00  MOV word ptr [ESI + EAX*0x2 + 0x294],DX
00460105  e8 96 e1 fe ff           CALL 0x0044e2a0
0046010a  eb 1e                    JMP 0x0046012a
0046010c  ff 86 b0 03 00 00        INC dword ptr [ESI + 0x3b0]
00460112  8b 45 34                 MOV EAX,dword ptr [EBP + 0x34]
00460115  50                       PUSH EAX
00460116  e8 4d 12 04 00           CALL 0x004a1368
0046011b  83 c4 04                 ADD ESP,0x4
0046011e  8d 8e 28 07 00 00        LEA ECX,[ESI + 0x728]
00460124  55                       PUSH EBP
00460125  e8 36 ea fe ff           CALL 0x0044eb60
0046012a  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046012e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00460132  52                       PUSH EDX
00460133  50                       PUSH EAX
00460134  8d 4c 24 58              LEA ECX,[ESP + 0x58]
00460138  51                       PUSH ECX
00460139  8b ce                    MOV ECX,ESI
0046013b  e8 70 be ff ff           CALL 0x0045bfb0
00460140  8b e8                    MOV EBP,EAX
00460142  85 ed                    TEST EBP,EBP
00460144  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00460148  0f 85 b2 fa ff ff        JNZ 0x0045fc00
0046014e  ff 86 fc 06 00 00        INC dword ptr [ESI + 0x6fc]
00460154  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00460158  c6 84 24 6c 01 00 00 00  MOV byte ptr [ESP + 0x16c],0x0
00460160  e8 ab f1 ff ff           CALL 0x0045f310
00460165  8d 4c 24 50              LEA ECX,[ESP + 0x50]
00460169  c7 84 24 6c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x16c],0xffffffff
00460174  e8 37 d8 fe ff           CALL 0x0044d9b0
00460179  b0 01                    MOV AL,0x1
0046017b  8b 8c 24 64 01 00 00     MOV ECX,dword ptr [ESP + 0x164]
00460182  5f                       POP EDI
00460183  5e                       POP ESI
00460184  5d                       POP EBP
00460185  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0046018c  5b                       POP EBX
0046018d  81 c4 60 01 00 00        ADD ESP,0x160
00460193  c2 1c 00                 RET 0x1c
00460196  8b 96 0c 04 00 00        MOV EDX,dword ptr [ESI + 0x40c]
0046019c  50                       PUSH EAX
0046019d  52                       PUSH EDX
0046019e  6a 01                    PUSH 0x1
004601a0  8d 8c 24 88 01 00 00     LEA ECX,[ESP + 0x188]
004601a7  e8 d4 ed fe ff           CALL 0x0044ef80
004601ac  50                       PUSH EAX
004601ad  68 40 b1 4b 00           PUSH 0x4bb140
004601b2  e8 e9 1d 03 00           CALL 0x00491fa0
004601b7  8b 84 24 9c 01 00 00     MOV EAX,dword ptr [ESP + 0x19c]
004601be  c6 00 01                 MOV byte ptr [EAX],0x1
004601c1  83 c4 10                 ADD ESP,0x10
004601c4  eb 8e                    JMP 0x00460154
004601c6  8b 00                    MOV EAX,dword ptr [EAX]
004601c8  51                       PUSH ECX
004601c9  50                       PUSH EAX
004601ca  6a 01                    PUSH 0x1
004601cc  8d 8c 24 88 01 00 00     LEA ECX,[ESP + 0x188]
004601d3  e8 a8 ed fe ff           CALL 0x0044ef80
004601d8  50                       PUSH EAX
004601d9  68 e0 b0 4b 00           PUSH 0x4bb0e0
004601de  e8 bd 1d 03 00           CALL 0x00491fa0
004601e3  8b 8c 24 9c 01 00 00     MOV ECX,dword ptr [ESP + 0x19c]
004601ea  c6 01 01                 MOV byte ptr [ECX],0x1
004601ed  83 c4 10                 ADD ESP,0x10
004601f0  e9 5f ff ff ff           JMP 0x00460154
004601f5  52                       PUSH EDX
004601f6  0f bf d0                 MOVSX EDX,AX
004601f9  52                       PUSH EDX
004601fa  6a 01                    PUSH 0x1
004601fc  8d 8c 24 88 01 00 00     LEA ECX,[ESP + 0x188]
00460203  e8 78 ed fe ff           CALL 0x0044ef80
00460208  50                       PUSH EAX
00460209  68 98 b0 4b 00           PUSH 0x4bb098
0046020e  e8 8d 1d 03 00           CALL 0x00491fa0
00460213  8b 84 24 9c 01 00 00     MOV EAX,dword ptr [ESP + 0x19c]
0046021a  c6 00 01                 MOV byte ptr [EAX],0x1
0046021d  83 c4 10                 ADD ESP,0x10
00460220  e9 2f ff ff ff           JMP 0x00460154
