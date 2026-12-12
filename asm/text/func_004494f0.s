; FUN_004494f0 @ 0x004494f0, 3172 bytes
004494f0  81 ec 80 00 00 00        SUB ESP,0x80
004494f6  8b 84 24 84 00 00 00     MOV EAX,dword ptr [ESP + 0x84]
004494fd  8b 10                    MOV EDX,dword ptr [EAX]
004494ff  33 c9                    XOR ECX,ECX
00449501  89 4c 24 54              MOV dword ptr [ESP + 0x54],ECX
00449505  53                       PUSH EBX
00449506  33 db                    XOR EBX,EBX
00449508  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
0044950c  39 58 40                 CMP dword ptr [EAX + 0x40],EBX
0044950f  57                       PUSH EDI
00449510  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
00449514  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00449518  89 5c 24 40              MOV dword ptr [ESP + 0x40],EBX
0044951c  89 5c 24 38              MOV dword ptr [ESP + 0x38],EBX
00449520  89 5c 24 50              MOV dword ptr [ESP + 0x50],EBX
00449524  89 5c 24 44              MOV dword ptr [ESP + 0x44],EBX
00449528  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
0044952c  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
00449530  0f 85 c6 0b 00 00        JNZ 0x0044a0fc
00449536  8b c2                    MOV EAX,EDX
00449538  8a 48 1e                 MOV CL,byte ptr [EAX + 0x1e]
0044953b  84 c9                    TEST CL,CL
0044953d  0f 85 b9 0b 00 00        JNZ 0x0044a0fc
00449543  8b 8c 24 8c 00 00 00     MOV ECX,dword ptr [ESP + 0x8c]
0044954a  8b 84 24 90 00 00 00     MOV EAX,dword ptr [ESP + 0x90]
00449551  55                       PUSH EBP
00449552  51                       PUSH ECX
00449553  e8 18 99 ff ff           CALL 0x00442e70
00449558  8b e8                    MOV EBP,EAX
0044955a  83 c4 04                 ADD ESP,0x4
0044955d  3b eb                    CMP EBP,EBX
0044955f  0f 84 96 0b 00 00        JZ 0x0044a0fb
00449565  8b bc 24 90 00 00 00     MOV EDI,dword ptr [ESP + 0x90]
0044956c  8b 0f                    MOV ECX,dword ptr [EDI]
0044956e  56                       PUSH ESI
0044956f  8b 75 44                 MOV ESI,dword ptr [EBP + 0x44]
00449572  e8 b9 66 fc ff           CALL 0x0040fc30
00449577  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0044957b  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
00449582  8d 54 24 50              LEA EDX,[ESP + 0x50]
00449586  52                       PUSH EDX
00449587  50                       PUSH EAX
00449588  6a 6b                    PUSH 0x6b
0044958a  57                       PUSH EDI
0044958b  8b c5                    MOV EAX,EBP
0044958d  e8 fe 6c fc ff           CALL 0x00410290
00449592  8b 55 1c                 MOV EDX,dword ptr [EBP + 0x1c]
00449595  33 c9                    XOR ECX,ECX
00449597  3b d3                    CMP EDX,EBX
00449599  0f 95 c1                 SETNZ CL
0044959c  55                       PUSH EBP
0044959d  57                       PUSH EDI
0044959e  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
004495a2  89 4c 24 6c              MOV dword ptr [ESP + 0x6c],ECX
004495a6  e8 a5 d3 ff ff           CALL 0x00446950
004495ab  83 c4 18                 ADD ESP,0x18
004495ae  85 c0                    TEST EAX,EAX
004495b0  0f 85 44 0b 00 00        JNZ 0x0044a0fa
004495b6  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
004495ba  52                       PUSH EDX
004495bb  8b d5                    MOV EDX,EBP
004495bd  8b c7                    MOV EAX,EDI
004495bf  e8 0c 24 fd ff           CALL 0x0041b9d0
004495c4  83 c4 04                 ADD ESP,0x4
004495c7  85 c0                    TEST EAX,EAX
004495c9  0f 85 2b 0b 00 00        JNZ 0x0044a0fa
004495cf  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004495d2  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
004495d6  c1 e1 02                 SHL ECX,0x2
004495d9  e8 52 93 fc ff           CALL 0x00412930
004495de  3b c3                    CMP EAX,EBX
004495e0  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
004495e4  0f 84 10 0b 00 00        JZ 0x0044a0fa
004495ea  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004495ed  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
004495f1  33 c0                    XOR EAX,EAX
004495f3  3b cb                    CMP ECX,EBX
004495f5  7e 18                    JLE 0x0044960f
004495f7  eb 07                    JMP 0x00449600
004495f9  8d a4 24 00 00 00 00     ; alignment pad
00449600  c7 04 86 ff ff ff ff     MOV dword ptr [ESI + EAX*0x4],0xffffffff
00449607  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
0044960a  40                       INC EAX
0044960b  3b c1                    CMP EAX,ECX
0044960d  7c f1                    JL 0x00449600
0044960f  8b bc 24 94 00 00 00     MOV EDI,dword ptr [ESP + 0x94]
00449616  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
00449619  8b 94 24 98 00 00 00     MOV EDX,dword ptr [ESP + 0x98]
00449620  89 42 20                 MOV dword ptr [EDX + 0x20],EAX
00449623  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00449627  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
0044962a  40                       INC EAX
0044962b  89 47 44                 MOV dword ptr [EDI + 0x44],EAX
0044962e  8b c8                    MOV ECX,EAX
00449630  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00449633  3b c3                    CMP EAX,EBX
00449635  74 0b                    JZ 0x00449642
00449637  41                       INC ECX
00449638  89 4f 44                 MOV dword ptr [EDI + 0x44],ECX
0044963b  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
0044963e  3b c3                    CMP EAX,EBX
00449640  75 f5                    JNZ 0x00449637
00449642  33 c0                    XOR EAX,EAX
00449644  89 44 24 6c              MOV dword ptr [ESP + 0x6c],EAX
00449648  89 44 24 70              MOV dword ptr [ESP + 0x70],EAX
0044964c  89 44 24 74              MOV dword ptr [ESP + 0x74],EAX
00449650  89 44 24 78              MOV dword ptr [ESP + 0x78],EAX
00449654  89 44 24 7c              MOV dword ptr [ESP + 0x7c],EAX
00449658  89 84 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EAX
0044965f  89 84 24 84 00 00 00     MOV dword ptr [ESP + 0x84],EAX
00449666  89 84 24 88 00 00 00     MOV dword ptr [ESP + 0x88],EAX
0044966d  89 84 24 8c 00 00 00     MOV dword ptr [ESP + 0x8c],EAX
00449674  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
0044967b  39 18                    CMP dword ptr [EAX],EBX
0044967d  89 7c 24 6c              MOV dword ptr [ESP + 0x6c],EDI
00449681  89 54 24 70              MOV dword ptr [ESP + 0x70],EDX
00449685  89 5c 24 24              MOV dword ptr [ESP + 0x24],EBX
00449689  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0044968d  0f 8e 38 01 00 00        JLE 0x004497cb
00449693  89 5c 24 34              MOV dword ptr [ESP + 0x34],EBX
00449697  eb 07                    JMP 0x004496a0
00449699  8d a4 24 00 00 00 00     ; alignment pad
004496a0  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004496a3  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
004496a7  8b 3c 0a                 MOV EDI,dword ptr [EDX + ECX*0x1]
004496aa  8d 74 24 6c              LEA ESI,[ESP + 0x6c]
004496ae  e8 ed b4 fd ff           CALL 0x00424ba0
004496b3  85 c0                    TEST EAX,EAX
004496b5  0f 85 3f 0a 00 00        JNZ 0x0044a0fa
004496bb  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004496be  33 ff                    XOR EDI,EDI
004496c0  85 db                    TEST EBX,EBX
004496c2  7e 5a                    JLE 0x0044971e
004496c4  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
004496cb  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004496ce  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
004496d2  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004496d5  8d 04 0a                 LEA EAX,[EDX + ECX*0x1]
004496d8  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004496dc  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004496df  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
004496e3  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
004496e7  8b 0e                    MOV ECX,dword ptr [ESI]
004496e9  e8 62 ed fb ff           CALL 0x00408450
004496ee  85 c0                    TEST EAX,EAX
004496f0  74 0a                    JZ 0x004496fc
004496f2  47                       INC EDI
004496f3  83 c6 18                 ADD ESI,0x18
004496f6  3b fb                    CMP EDI,EBX
004496f8  7c e9                    JL 0x004496e3
004496fa  eb 22                    JMP 0x0044971e
004496fc  3b 7d 08                 CMP EDI,dword ptr [EBP + 0x8]
004496ff  75 12                    JNZ 0x00449713
00449701  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00449705  8b 11                    MOV EDX,dword ptr [ECX]
00449707  c7 44 24 24 01 00 00 00  MOV dword ptr [ESP + 0x24],0x1
0044970f  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
00449713  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00449717  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0044971b  89 0c b8                 MOV dword ptr [EAX + EDI*0x4],ECX
0044971e  3b 7d 0c                 CMP EDI,dword ptr [EBP + 0xc]
00449721  7c 30                    JL 0x00449753
00449723  8b 94 24 9c 00 00 00     MOV EDX,dword ptr [ESP + 0x9c]
0044972a  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
0044972d  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00449731  8b 74 01 04              MOV ESI,dword ptr [ECX + EAX*0x1 + 0x4]
00449735  8d 1c 01                 LEA EBX,[ECX + EAX*0x1]
00449738  e8 43 51 fc ff           CALL 0x0040e880
0044973d  85 c0                    TEST EAX,EAX
0044973f  0f 84 f9 00 00 00        JZ 0x0044983e
00449745  8b 13                    MOV EDX,dword ptr [EBX]
00449747  c7 44 24 24 01 00 00 00  MOV dword ptr [ESP + 0x24],0x1
0044974f  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
00449753  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00449757  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0044975a  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
0044975e  c1 e0 04                 SHL EAX,0x4
00449761  8b 04 10                 MOV EAX,dword ptr [EAX + EDX*0x1]
00449764  8b 55 10                 MOV EDX,dword ptr [EBP + 0x10]
00449767  50                       PUSH EAX
00449768  8d 0c 7f                 LEA ECX,[EDI + EDI*0x2]
0044976b  8b 04 ca                 MOV EAX,dword ptr [EDX + ECX*0x8]
0044976e  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
00449771  50                       PUSH EAX
00449772  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
00449779  51                       PUSH ECX
0044977a  6a 17                    PUSH 0x17
0044977c  e8 df 13 fd ff           CALL 0x0041ab60
00449781  83 c4 10                 ADD ESP,0x10
00449784  83 f8 01                 CMP EAX,0x1
00449787  0f 84 6d 09 00 00        JZ 0x0044a0fa
0044978d  83 f8 02                 CMP EAX,0x2
00449790  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00449794  75 07                    JNZ 0x0044979d
00449796  c7 04 be ff ff ff ff     MOV dword ptr [ESI + EDI*0x4],0xffffffff
0044979d  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004497a1  8b 7c 24 34              MOV EDI,dword ptr [ESP + 0x34]
004497a5  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
004497ac  8b 10                    MOV EDX,dword ptr [EAX]
004497ae  41                       INC ECX
004497af  83 c7 14                 ADD EDI,0x14
004497b2  3b ca                    CMP ECX,EDX
004497b4  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
004497b8  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
004497bc  0f 8c de fe ff ff        JL 0x004496a0
004497c2  8b bc 24 94 00 00 00     MOV EDI,dword ptr [ESP + 0x94]
004497c9  33 db                    XOR EBX,EBX
004497cb  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
004497cf  50                       PUSH EAX
004497d0  56                       PUSH ESI
004497d1  55                       PUSH EBP
004497d2  8b c7                    MOV EAX,EDI
004497d4  e8 87 60 fc ff           CALL 0x0040f860
004497d9  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004497dd  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004497e0  83 c4 0c                 ADD ESP,0xc
004497e3  33 c9                    XOR ECX,ECX
004497e5  3b c3                    CMP EAX,EBX
004497e7  74 36                    JZ 0x0044981f
004497e9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004497f0  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
004497f3  41                       INC ECX
004497f4  3b c3                    CMP EAX,EBX
004497f6  75 f8                    JNZ 0x004497f0
004497f8  3b cb                    CMP ECX,EBX
004497fa  7e 23                    JLE 0x0044981f
004497fc  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
00449800  c1 e1 02                 SHL ECX,0x2
00449803  e8 28 91 fc ff           CALL 0x00412930
00449808  3b c3                    CMP EAX,EBX
0044980a  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0044980e  0f 84 e6 08 00 00        JZ 0x0044a0fa
00449814  8b bc 24 94 00 00 00     MOV EDI,dword ptr [ESP + 0x94]
0044981b  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0044981f  8b 55 14                 MOV EDX,dword ptr [EBP + 0x14]
00449822  3b d3                    CMP EDX,EBX
00449824  0f 84 95 00 00 00        JZ 0x004498bf
0044982a  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0044982e  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
00449832  39 5c 24 24              CMP dword ptr [ESP + 0x24],EBX
00449836  74 39                    JZ 0x00449871
00449838  8b 47 48                 MOV EAX,dword ptr [EDI + 0x48]
0044983b  40                       INC EAX
0044983c  eb 64                    JMP 0x004498a2
0044983e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00449842  8b bc 24 94 00 00 00     MOV EDI,dword ptr [ESP + 0x94]
00449849  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0044984c  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
00449853  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00449856  8b 54 91 04              MOV EDX,dword ptr [ECX + EDX*0x4 + 0x4]
0044985a  52                       PUSH EDX
0044985b  68 24 9a 4b 00           PUSH 0x4b9a24
00449860  e8 9b f2 fc ff           CALL 0x00418b00
00449865  83 c4 08                 ADD ESP,0x8
00449868  c6 47 12 01              MOV byte ptr [EDI + 0x12],0x1
0044986c  e9 89 08 00 00           JMP 0x0044a0fa
00449871  33 c9                    XOR ECX,ECX
00449873  33 c0                    XOR EAX,EAX
00449875  39 5a 04                 CMP dword ptr [EDX + 0x4],EBX
00449878  89 4c 24 5c              MOV dword ptr [ESP + 0x5c],ECX
0044987c  7e 29                    JLE 0x004498a7
0044987e  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
00449881  8b 19                    MOV EBX,dword ptr [ECX]
00449883  83 3c 9e 00              CMP dword ptr [ESI + EBX*0x4],0x0
00449887  7d 13                    JGE 0x0044989c
00449889  8b 5a 04                 MOV EBX,dword ptr [EDX + 0x4]
0044988c  40                       INC EAX
0044988d  83 c1 04                 ADD ECX,0x4
00449890  3b c3                    CMP EAX,EBX
00449892  7c ed                    JL 0x00449881
00449894  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
00449898  33 db                    XOR EBX,EBX
0044989a  eb 0b                    JMP 0x004498a7
0044989c  8b 47 48                 MOV EAX,dword ptr [EDI + 0x48]
0044989f  40                       INC EAX
004498a0  33 db                    XOR EBX,EBX
004498a2  89 47 48                 MOV dword ptr [EDI + 0x48],EAX
004498a5  8b c8                    MOV ECX,EAX
004498a7  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
004498ab  89 08                    MOV dword ptr [EAX],ECX
004498ad  8b 52 20                 MOV EDX,dword ptr [EDX + 0x20]
004498b0  83 c0 04                 ADD EAX,0x4
004498b3  3b d3                    CMP EDX,EBX
004498b5  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
004498b9  0f 85 73 ff ff ff        JNZ 0x00449832
004498bf  e8 5c 2e fd ff           CALL 0x0041c720
004498c4  3b c3                    CMP EAX,EBX
004498c6  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
004498ca  0f 84 2a 08 00 00        JZ 0x0044a0fa
004498d0  8b b4 24 94 00 00 00     MOV ESI,dword ptr [ESP + 0x94]
004498d7  8a 46 13                 MOV AL,byte ptr [ESI + 0x13]
004498da  84 c0                    TEST AL,AL
004498dc  75 09                    JNZ 0x004498e7
004498de  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004498e2  e8 d9 43 fc ff           CALL 0x0040dcc0
004498e7  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
004498eb  6a 01                    PUSH 0x1
004498ed  8b c6                    MOV EAX,ESI
004498ef  e8 bc 34 fe ff           CALL 0x0042cdb0
004498f4  8a 45 22                 MOV AL,byte ptr [EBP + 0x22]
004498f7  83 c4 04                 ADD ESP,0x4
004498fa  a8 10                    TEST AL,0x10
004498fc  74 48                    JZ 0x00449946
004498fe  8b 94 24 a0 00 00 00     MOV EDX,dword ptr [ESP + 0xa0]
00449905  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00449909  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
0044990d  8b 9c 24 94 00 00 00     MOV EBX,dword ptr [ESP + 0x94]
00449914  52                       PUSH EDX
00449915  8b 94 24 a0 00 00 00     MOV EDX,dword ptr [ESP + 0xa0]
0044991c  50                       PUSH EAX
0044991d  8b 84 24 a0 00 00 00     MOV EAX,dword ptr [ESP + 0xa0]
00449924  51                       PUSH ECX
00449925  52                       PUSH EDX
00449926  50                       PUSH EAX
00449927  8b c5                    MOV EAX,EBP
00449929  e8 b2 b5 ff ff           CALL 0x00444ee0
0044992e  83 c4 14                 ADD ESP,0x14
00449931  33 c0                    XOR EAX,EAX
00449933  89 84 24 a0 00 00 00     MOV dword ptr [ESP + 0xa0],EAX
0044993a  89 84 24 98 00 00 00     MOV dword ptr [ESP + 0x98],EAX
00449941  e9 b4 07 00 00           JMP 0x0044a0fa
00449946  8b 7e 48                 MOV EDI,dword ptr [ESI + 0x48]
00449949  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0044994d  47                       INC EDI
0044994e  3b cb                    CMP ECX,EBX
00449950  8b c7                    MOV EAX,EDI
00449952  89 7e 48                 MOV dword ptr [ESI + 0x48],EDI
00449955  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
00449959  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0044995d  75 06                    JNZ 0x00449965
0044995f  39 5c 24 30              CMP dword ptr [ESP + 0x30],EBX
00449963  74 0f                    JZ 0x00449974
00449965  8d 50 01                 LEA EDX,[EAX + 0x1]
00449968  89 54 24 4c              MOV dword ptr [ESP + 0x4c],EDX
0044996c  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
0044996f  03 d0                    ADD EDX,EAX
00449971  89 56 48                 MOV dword ptr [ESI + 0x48],EDX
00449974  39 5c 24 24              CMP dword ptr [ESP + 0x24],EBX
00449978  75 0a                    JNZ 0x00449984
0044997a  3b cb                    CMP ECX,EBX
0044997c  75 06                    JNZ 0x00449984
0044997e  39 5c 24 30              CMP dword ptr [ESP + 0x30],EBX
00449982  74 0b                    JZ 0x0044998f
00449984  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
00449987  40                       INC EAX
00449988  89 46 48                 MOV dword ptr [ESI + 0x48],EAX
0044998b  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0044998f  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
00449992  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
00449995  8d 48 01                 LEA ECX,[EAX + 0x1]
00449998  8d 44 10 01              LEA EAX,[EAX + EDX*0x1 + 0x1]
0044999c  89 46 48                 MOV dword ptr [ESI + 0x48],EAX
0044999f  39 5c 24 54              CMP dword ptr [ESP + 0x54],EBX
004499a3  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
004499a7  74 26                    JZ 0x004499cf
004499a9  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
004499ac  51                       PUSH ECX
004499ad  8d 4c 24 68              LEA ECX,[ESP + 0x68]
004499b1  8b c6                    MOV EAX,ESI
004499b3  e8 b8 53 fc ff           CALL 0x0040ed70
004499b8  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
004499bc  8b 84 24 a4 00 00 00     MOV EAX,dword ptr [ESP + 0xa4]
004499c3  52                       PUSH EDX
004499c4  50                       PUSH EAX
004499c5  55                       PUSH EBP
004499c6  56                       PUSH ESI
004499c7  e8 e4 c8 ff ff           CALL 0x004462b0
004499cc  83 c4 14                 ADD ESP,0x14
004499cf  8b bc 24 a0 00 00 00     MOV EDI,dword ptr [ESP + 0xa0]
004499d6  8d 74 24 6c              LEA ESI,[ESP + 0x6c]
004499da  e8 c1 b1 fd ff           CALL 0x00424ba0
004499df  85 c0                    TEST EAX,EAX
004499e1  0f 85 13 07 00 00        JNZ 0x0044a0fa
004499e7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004499eb  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
004499ef  51                       PUSH ECX
004499f0  33 c9                    XOR ECX,ECX
004499f2  ba 0a 00 00 00           MOV EDX,0xa
004499f7  e8 74 b4 fc ff           CALL 0x00414e70
004499fc  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
00449a03  8b 8c 24 98 00 00 00     MOV ECX,dword ptr [ESP + 0x98]
00449a0a  6a 04                    PUSH 0x4
00449a0c  53                       PUSH EBX
00449a0d  8b d7                    MOV EDX,EDI
00449a0f  52                       PUSH EDX
00449a10  50                       PUSH EAX
00449a11  51                       PUSH ECX
00449a12  e8 d9 70 ff ff           CALL 0x00440af0
00449a17  8b f0                    MOV ESI,EAX
00449a19  83 c4 18                 ADD ESP,0x18
00449a1c  3b f3                    CMP ESI,EBX
00449a1e  0f 84 d6 06 00 00        JZ 0x0044a0fa
00449a24  0f b6 7e 06              MOVZX EDI,byte ptr [ESI + 0x6]
00449a28  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00449a2c  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00449a30  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00449a34  53                       PUSH EBX
00449a35  ba 3d 00 00 00           MOV EDX,0x3d
00449a3a  89 7c 24 60              MOV dword ptr [ESP + 0x60],EDI
00449a3e  e8 2d b4 fc ff           CALL 0x00414e70
00449a43  83 c4 04                 ADD ESP,0x4
00449a46  85 ff                    TEST EDI,EDI
00449a48  8b bc 24 94 00 00 00     MOV EDI,dword ptr [ESP + 0x94]
00449a4f  75 1f                    JNZ 0x00449a70
00449a51  8b 47 48                 MOV EAX,dword ptr [EDI + 0x48]
00449a54  40                       INC EAX
00449a55  8b c8                    MOV ECX,EAX
00449a57  89 47 48                 MOV dword ptr [EDI + 0x48],EAX
00449a5a  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00449a5e  53                       PUSH EBX
00449a5f  ba 69 00 00 00           MOV EDX,0x69
00449a64  89 4c 24 64              MOV dword ptr [ESP + 0x64],ECX
00449a68  e8 03 b4 fc ff           CALL 0x00414e70
00449a6d  83 c4 04                 ADD ESP,0x4
00449a70  56                       PUSH ESI
00449a71  e8 4a da fc ff           CALL 0x004174c0
00449a76  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00449a7a  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00449a7d  83 c4 04                 ADD ESP,0x4
00449a80  f6 c4 10                 TEST AH,0x10
00449a83  74 27                    JZ 0x00449aac
00449a85  8b 87 ac 01 00 00        MOV EAX,dword ptr [EDI + 0x1ac]
00449a8b  85 c0                    TEST EAX,EAX
00449a8d  75 1d                    JNZ 0x00449aac
00449a8f  8b 57 48                 MOV EDX,dword ptr [EDI + 0x48]
00449a92  42                       INC EDX
00449a93  8b c2                    MOV EAX,EDX
00449a95  89 57 48                 MOV dword ptr [EDI + 0x48],EDX
00449a98  53                       PUSH EBX
00449a99  33 c9                    XOR ECX,ECX
00449a9b  ba 07 00 00 00           MOV EDX,0x7
00449aa0  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
00449aa4  e8 c7 b3 fc ff           CALL 0x00414e70
00449aa9  83 c4 04                 ADD ESP,0x4
00449aac  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00449ab0  85 c0                    TEST EAX,EAX
00449ab2  0f 85 c5 00 00 00        JNZ 0x00449b7d
00449ab8  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00449abc  85 c0                    TEST EAX,EAX
00449abe  75 18                    JNZ 0x00449ad8
00449ac0  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00449ac4  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00449ac8  6a 27                    PUSH 0x27
00449aca  50                       PUSH EAX
00449acb  51                       PUSH ECX
00449acc  8b f5                    MOV ESI,EBP
00449ace  8b c7                    MOV EAX,EDI
00449ad0  e8 eb 7a fd ff           CALL 0x004215c0
00449ad5  83 c4 0c                 ADD ESP,0xc
00449ad8  8b 84 24 a4 00 00 00     MOV EAX,dword ptr [ESP + 0xa4]
00449adf  b9 05 00 00 00           MOV ECX,0x5
00449ae4  3b c1                    CMP EAX,ECX
00449ae6  74 1d                    JZ 0x00449b05
00449ae8  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
00449aeb  85 c0                    TEST EAX,EAX
00449aed  c7 44 24 40 00 00 00 00  MOV dword ptr [ESP + 0x40],0x0
00449af5  74 16                    JZ 0x00449b0d
00449af7  38 48 18                 CMP byte ptr [EAX + 0x18],CL
00449afa  74 09                    JZ 0x00449b05
00449afc  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
00449aff  85 c0                    TEST EAX,EAX
00449b01  75 f4                    JNZ 0x00449af7
00449b03  eb 08                    JMP 0x00449b0d
00449b05  c7 44 24 40 01 00 00 00  MOV dword ptr [ESP + 0x40],0x1
00449b0d  8b 75 14                 MOV ESI,dword ptr [EBP + 0x14]
00449b10  85 f6                    TEST ESI,ESI
00449b12  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00449b1a  74 61                    JZ 0x00449b7d
00449b1c  8d 64 24 00              LEA ESP,[ESP]
00449b20  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00449b24  85 c0                    TEST EAX,EAX
00449b26  75 0e                    JNZ 0x00449b36
00449b28  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00449b2c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00449b30  83 3c 82 00              CMP dword ptr [EDX + EAX*0x4],0x0
00449b34  7e 37                    JLE 0x00449b6d
00449b36  8b 8c 24 94 00 00 00     MOV ECX,dword ptr [ESP + 0x94]
00449b3d  56                       PUSH ESI
00449b3e  51                       PUSH ECX
00449b3f  e8 1c 6e fe ff           CALL 0x00430960
00449b44  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00449b48  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00449b4b  6a f0                    PUSH -0x10
00449b4d  50                       PUSH EAX
00449b4e  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00449b52  8d 54 02 01              LEA EDX,[EDX + EAX*0x1 + 0x1]
00449b56  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00449b5a  6a 27                    PUSH 0x27
00449b5c  8b fb                    MOV EDI,EBX
00449b5e  e8 5d fc fc ff           CALL 0x004197c0
00449b63  8b bc 24 a8 00 00 00     MOV EDI,dword ptr [ESP + 0xa8]
00449b6a  83 c4 14                 ADD ESP,0x14
00449b6d  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00449b71  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
00449b74  41                       INC ECX
00449b75  85 f6                    TEST ESI,ESI
00449b77  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00449b7b  75 a3                    JNZ 0x00449b20
00449b7d  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00449b81  85 c0                    TEST EAX,EAX
00449b83  74 36                    JZ 0x00449bbb
00449b85  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00449b89  53                       PUSH EBX
00449b8a  b9 4a 00 00 00           MOV ECX,0x4a
00449b8f  e8 bc b2 fc ff           CALL 0x00414e50
00449b94  8b f8                    MOV EDI,EAX
00449b96  53                       PUSH EBX
00449b97  b8 01 00 00 00           MOV EAX,0x1
00449b9c  e8 8f b2 fc ff           CALL 0x00414e30
00449ba1  8b f0                    MOV ESI,EAX
00449ba3  57                       PUSH EDI
00449ba4  8b cb                    MOV ECX,EBX
00449ba6  89 74 24 50              MOV dword ptr [ESP + 0x50],ESI
00449baa  e8 d1 3a fc ff           CALL 0x0040d680
00449baf  8b bc 24 a0 00 00 00     MOV EDI,dword ptr [ESP + 0xa0]
00449bb6  83 c4 0c                 ADD ESP,0xc
00449bb9  eb 1e                    JMP 0x00449bd9
00449bbb  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00449bbf  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
00449bc3  51                       PUSH ECX
00449bc4  6a 00                    PUSH 0x0
00449bc6  52                       PUSH EDX
00449bc7  6a 6a                    PUSH 0x6a
00449bc9  8b c3                    MOV EAX,EBX
00449bcb  e8 00 b2 fc ff           CALL 0x00414dd0
00449bd0  8b f0                    MOV ESI,EAX
00449bd2  83 c4 10                 ADD ESP,0x10
00449bd5  89 74 24 44              MOV dword ptr [ESP + 0x44],ESI
00449bd9  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00449bdd  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00449be1  50                       PUSH EAX
00449be2  56                       PUSH ESI
00449be3  51                       PUSH ECX
00449be4  6a 34                    PUSH 0x34
00449be6  8b c3                    MOV EAX,EBX
00449be8  e8 e3 b1 fc ff           CALL 0x00414dd0
00449bed  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00449bf1  83 c4 10                 ADD ESP,0x10
00449bf4  85 c0                    TEST EAX,EAX
00449bf6  74 24                    JZ 0x00449c1c
00449bf8  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
00449bfc  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00449c00  8b bc 24 94 00 00 00     MOV EDI,dword ptr [ESP + 0x94]
00449c07  e8 b4 c1 fc ff           CALL 0x00415dc0
00449c0c  53                       PUSH EBX
00449c0d  8b c6                    MOV EAX,ESI
00449c0f  b9 15 00 00 00           MOV ECX,0x15
00449c14  e8 37 b2 fc ff           CALL 0x00414e50
00449c19  83 c4 04                 ADD ESP,0x4
00449c1c  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00449c20  85 c0                    TEST EAX,EAX
00449c22  75 7e                    JNZ 0x00449ca2
00449c24  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00449c28  85 c0                    TEST EAX,EAX
00449c2a  0f 84 be 00 00 00        JZ 0x00449cee
00449c30  33 ff                    XOR EDI,EDI
00449c32  8b 94 24 a4 00 00 00     MOV EDX,dword ptr [ESP + 0xa4]
00449c39  8b 84 24 9c 00 00 00     MOV EAX,dword ptr [ESP + 0x9c]
00449c40  8b 8c 24 94 00 00 00     MOV ECX,dword ptr [ESP + 0x94]
00449c47  52                       PUSH EDX
00449c48  6a 03                    PUSH 0x3
00449c4a  6a 00                    PUSH 0x0
00449c4c  50                       PUSH EAX
00449c4d  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00449c51  51                       PUSH ECX
00449c52  8b dd                    MOV EBX,EBP
00449c54  e8 c7 66 fc ff           CALL 0x00410320
00449c59  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00449c5d  0b f8                    OR EDI,EAX
00449c5f  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00449c62  83 c4 14                 ADD ESP,0x14
00449c65  33 f6                    XOR ESI,ESI
00449c67  85 c0                    TEST EAX,EAX
00449c69  7e 65                    JLE 0x00449cd0
00449c6b  eb 03                    JMP 0x00449c70
00449c6d  8d 49 00                 ; alignment pad
00449c70  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00449c74  83 3c b2 00              CMP dword ptr [EDX + ESI*0x4],0x0
00449c78  7c 36                    JL 0x00449cb0
00449c7a  83 ff ff                 CMP EDI,-0x1
00449c7d  74 31                    JZ 0x00449cb0
00449c7f  b8 01 00 00 00           MOV EAX,0x1
00449c84  8b ce                    MOV ECX,ESI
00449c86  d3 e0                    SHL EAX,CL
00449c88  85 c7                    TEST EDI,EAX
00449c8a  75 24                    JNZ 0x00449cb0
00449c8c  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
00449c90  8d 04 0e                 LEA EAX,[ESI + ECX*0x1]
00449c93  53                       PUSH EBX
00449c94  33 c9                    XOR ECX,ECX
00449c96  ba 0a 00 00 00           MOV EDX,0xa
00449c9b  e8 d0 b1 fc ff           CALL 0x00414e70
00449ca0  eb 23                    JMP 0x00449cc5
00449ca2  55                       PUSH EBP
00449ca3  57                       PUSH EDI
00449ca4  e8 57 20 fd ff           CALL 0x0041bd00
00449ca9  83 c4 08                 ADD ESP,0x8
00449cac  8b f8                    MOV EDI,EAX
00449cae  eb 82                    JMP 0x00449c32
00449cb0  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
00449cb4  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00449cb8  8d 04 16                 LEA EAX,[ESI + EDX*0x1]
00449cbb  50                       PUSH EAX
00449cbc  8b c5                    MOV EAX,EBP
00449cbe  8b d3                    MOV EDX,EBX
00449cc0  e8 6b d9 fe ff           CALL 0x00437630
00449cc5  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00449cc8  83 c4 04                 ADD ESP,0x4
00449ccb  46                       INC ESI
00449ccc  3b f0                    CMP ESI,EAX
00449cce  7c a0                    JL 0x00449c70
00449cd0  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00449cd4  85 c0                    TEST EAX,EAX
00449cd6  75 16                    JNZ 0x00449cee
00449cd8  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00449cdc  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00449ce0  53                       PUSH EBX
00449ce1  ba 0e 00 00 00           MOV EDX,0xe
00449ce6  e8 85 b1 fc ff           CALL 0x00414e70
00449ceb  83 c4 04                 ADD ESP,0x4
00449cee  8b 8c 24 a4 00 00 00     MOV ECX,dword ptr [ESP + 0xa4]
00449cf5  8b 94 24 9c 00 00 00     MOV EDX,dword ptr [ESP + 0x9c]
00449cfc  8b 84 24 94 00 00 00     MOV EAX,dword ptr [ESP + 0x94]
00449d03  51                       PUSH ECX
00449d04  6a 01                    PUSH 0x1
00449d06  6a 01                    PUSH 0x1
00449d08  52                       PUSH EDX
00449d09  50                       PUSH EAX
00449d0a  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00449d0e  8b dd                    MOV EBX,EBP
00449d10  e8 0b 66 fc ff           CALL 0x00410320
00449d15  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
00449d19  89 44 24 74              MOV dword ptr [ESP + 0x74],EAX
00449d1d  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00449d20  33 f6                    XOR ESI,ESI
00449d22  83 c4 14                 ADD ESP,0x14
00449d25  85 c0                    TEST EAX,EAX
00449d27  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00449d2b  0f 8e b7 00 00 00        JLE 0x00449de8
00449d31  3b 75 08                 CMP ESI,dword ptr [EBP + 0x8]
00449d34  75 1c                    JNZ 0x00449d52
00449d36  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00449d3a  8d 04 31                 LEA EAX,[ECX + ESI*0x1]
00449d3d  57                       PUSH EDI
00449d3e  33 c9                    XOR ECX,ECX
00449d40  ba 0a 00 00 00           MOV EDX,0xa
00449d45  e8 26 b1 fc ff           CALL 0x00414e70
00449d4a  83 c4 04                 ADD ESP,0x4
00449d4d  e9 86 00 00 00           JMP 0x00449dd8
00449d52  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00449d56  8b 04 b2                 MOV EAX,dword ptr [EDX + ESI*0x4]
00449d59  85 c0                    TEST EAX,EAX
00449d5b  7c 29                    JL 0x00449d86
00449d5d  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00449d61  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00449d65  8b bc 24 94 00 00 00     MOV EDI,dword ptr [ESP + 0x94]
00449d6c  8d 34 11                 LEA ESI,[ECX + EDX*0x1]
00449d6f  8b 8c 24 9c 00 00 00     MOV ECX,dword ptr [ESP + 0x9c]
00449d76  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00449d79  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
00449d7c  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
00449d7f  e8 3c c0 fc ff           CALL 0x00415dc0
00449d84  eb 4a                    JMP 0x00449dd0
00449d86  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
00449d8a  a8 01                    TEST AL,0x1
00449d8c  74 16                    JZ 0x00449da4
00449d8e  83 fe 1f                 CMP ESI,0x1f
00449d91  7f 11                    JG 0x00449da4
00449d93  8b ce                    MOV ECX,ESI
00449d95  b8 01 00 00 00           MOV EAX,0x1
00449d9a  d3 e0                    SHL EAX,CL
00449d9c  8b 4c 24 60              MOV ECX,dword ptr [ESP + 0x60]
00449da0  85 c1                    TEST ECX,EAX
00449da2  74 34                    JZ 0x00449dd8
00449da4  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
00449da8  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00449dac  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00449db0  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00449db4  8d 1c 32                 LEA EBX,[EDX + ESI*0x1]
00449db7  53                       PUSH EBX
00449db8  56                       PUSH ESI
00449db9  50                       PUSH EAX
00449dba  6a 1c                    PUSH 0x1c
00449dbc  8b c7                    MOV EAX,EDI
00449dbe  e8 0d b0 fc ff           CALL 0x00414dd0
00449dc3  53                       PUSH EBX
00449dc4  8b c6                    MOV EAX,ESI
00449dc6  8b dd                    MOV EBX,EBP
00449dc8  e8 93 cb fe ff           CALL 0x00436960
00449dcd  83 c4 14                 ADD ESP,0x14
00449dd0  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00449dd4  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00449dd8  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00449ddb  46                       INC ESI
00449ddc  3b f0                    CMP ESI,EAX
00449dde  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
00449de2  0f 8c 49 ff ff ff        JL 0x00449d31
00449de8  f6 44 24 50 01           TEST byte ptr [ESP + 0x50],0x1
00449ded  0f 84 ac 00 00 00        JZ 0x00449e9f
00449df3  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00449df6  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00449dfa  57                       PUSH EDI
00449dfb  ba 1d 00 00 00           MOV EDX,0x1d
00449e00  e8 6b b0 fc ff           CALL 0x00414e70
00449e05  57                       PUSH EDI
00449e06  8b f5                    MOV ESI,EBP
00449e08  e8 63 cc fc ff           CALL 0x00416a70
00449e0d  8b 74 24 4c              MOV ESI,dword ptr [ESP + 0x4c]
00449e11  8b 8c 24 ac 00 00 00     MOV ECX,dword ptr [ESP + 0xac]
00449e18  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00449e1c  8b 94 24 a4 00 00 00     MOV EDX,dword ptr [ESP + 0xa4]
00449e23  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
00449e27  56                       PUSH ESI
00449e28  51                       PUSH ECX
00449e29  8b 8c 24 a4 00 00 00     MOV ECX,dword ptr [ESP + 0xa4]
00449e30  53                       PUSH EBX
00449e31  55                       PUSH EBP
00449e32  6a 01                    PUSH 0x1
00449e34  52                       PUSH EDX
00449e35  6a 6b                    PUSH 0x6b
00449e37  50                       PUSH EAX
00449e38  51                       PUSH ECX
00449e39  e8 c2 0c 00 00           CALL 0x0044ab00
00449e3e  8b 54 24 48              MOV EDX,dword ptr [ESP + 0x48]
00449e42  53                       PUSH EBX
00449e43  56                       PUSH ESI
00449e44  52                       PUSH EDX
00449e45  6a 34                    PUSH 0x34
00449e47  8b c7                    MOV EAX,EDI
00449e49  e8 82 af fc ff           CALL 0x00414dd0
00449e4e  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00449e51  83 c4 3c                 ADD ESP,0x3c
00449e54  33 f6                    XOR ESI,ESI
00449e56  85 c0                    TEST EAX,EAX
00449e58  7e 45                    JLE 0x00449e9f
00449e5a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00449e60  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00449e64  83 3c b0 00              CMP dword ptr [EAX + ESI*0x4],0x0
00449e68  7d 2d                    JGE 0x00449e97
00449e6a  3b 75 08                 CMP ESI,dword ptr [EBP + 0x8]
00449e6d  74 28                    JZ 0x00449e97
00449e6f  8b 4c 24 3c              MOV ECX,dword ptr [ESP + 0x3c]
00449e73  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00449e77  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00449e7b  8d 1c 31                 LEA EBX,[ECX + ESI*0x1]
00449e7e  53                       PUSH EBX
00449e7f  56                       PUSH ESI
00449e80  52                       PUSH EDX
00449e81  6a 1c                    PUSH 0x1c
00449e83  8b c7                    MOV EAX,EDI
00449e85  e8 46 af fc ff           CALL 0x00414dd0
00449e8a  53                       PUSH EBX
00449e8b  8b c6                    MOV EAX,ESI
00449e8d  8b dd                    MOV EBX,EBP
00449e8f  e8 cc ca fe ff           CALL 0x00436960
00449e94  83 c4 14                 ADD ESP,0x14
00449e97  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00449e9a  46                       INC ESI
00449e9b  3b f0                    CMP ESI,EAX
00449e9d  7c c1                    JL 0x00449e60
00449e9f  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
00449ea3  85 c0                    TEST EAX,EAX
00449ea5  8b 9c 24 94 00 00 00     MOV EBX,dword ptr [ESP + 0x94]
00449eac  0f 85 0e 01 00 00        JNZ 0x00449fc0
00449eb2  8b 44 24 44              MOV EAX,dword ptr [ESP + 0x44]
00449eb6  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00449eba  8b 8c 24 a4 00 00 00     MOV ECX,dword ptr [ESP + 0xa4]
00449ec1  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
00449ec5  6a 00                    PUSH 0x0
00449ec7  50                       PUSH EAX
00449ec8  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00449ecc  51                       PUSH ECX
00449ecd  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
00449ed1  f7 da                    NEG EDX
00449ed3  6a 01                    PUSH 0x1
00449ed5  1b d2                    SBB EDX,EDX
00449ed7  23 d0                    AND EDX,EAX
00449ed9  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00449edd  52                       PUSH EDX
00449ede  50                       PUSH EAX
00449edf  51                       PUSH ECX
00449ee0  56                       PUSH ESI
00449ee1  55                       PUSH EBP
00449ee2  53                       PUSH EBX
00449ee3  e8 f8 63 ff ff           CALL 0x004402e0
00449ee8  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00449eec  83 c4 28                 ADD ESP,0x28
00449eef  85 c0                    TEST EAX,EAX
00449ef1  74 11                    JZ 0x00449f04
00449ef3  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00449ef7  6a 00                    PUSH 0x0
00449ef9  52                       PUSH EDX
00449efa  55                       PUSH EBP
00449efb  53                       PUSH EBX
00449efc  e8 cf 8f ff ff           CALL 0x00442ed0
00449f01  83 c4 10                 ADD ESP,0x10
00449f04  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00449f08  50                       PUSH EAX
00449f09  6a 00                    PUSH 0x0
00449f0b  56                       PUSH ESI
00449f0c  6a 34                    PUSH 0x34
00449f0e  8b c7                    MOV EAX,EDI
00449f10  e8 bb ae fc ff           CALL 0x00414dd0
00449f15  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00449f19  51                       PUSH ECX
00449f1a  89 44 24 74              MOV dword ptr [ESP + 0x74],EAX
00449f1e  56                       PUSH ESI
00449f1f  8b c5                    MOV EAX,EBP
00449f21  e8 5a 63 ff ff           CALL 0x00440280
00449f26  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
00449f2a  83 c4 18                 ADD ESP,0x18
00449f2d  85 c0                    TEST EAX,EAX
00449f2f  75 08                    JNZ 0x00449f39
00449f31  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00449f35  85 c0                    TEST EAX,EAX
00449f37  74 12                    JZ 0x00449f4b
00449f39  57                       PUSH EDI
00449f3a  33 c0                    XOR EAX,EAX
00449f3c  8b ce                    MOV ECX,ESI
00449f3e  ba 39 00 00 00           MOV EDX,0x39
00449f43  e8 28 af fc ff           CALL 0x00414e70
00449f48  83 c4 04                 ADD ESP,0x4
00449f4b  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
00449f4f  52                       PUSH EDX
00449f50  8b cf                    MOV ECX,EDI
00449f52  e8 29 37 fc ff           CALL 0x0040d680
00449f57  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00449f5b  83 c4 04                 ADD ESP,0x4
00449f5e  85 c0                    TEST EAX,EAX
00449f60  74 11                    JZ 0x00449f73
00449f62  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
00449f66  50                       PUSH EAX
00449f67  6a 00                    PUSH 0x0
00449f69  55                       PUSH EBP
00449f6a  53                       PUSH EBX
00449f6b  e8 60 8f ff ff           CALL 0x00442ed0
00449f70  83 c4 10                 ADD ESP,0x10
00449f73  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00449f77  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00449f7b  6a 00                    PUSH 0x0
00449f7d  6a 00                    PUSH 0x0
00449f7f  6a 01                    PUSH 0x1
00449f81  51                       PUSH ECX
00449f82  52                       PUSH EDX
00449f83  56                       PUSH ESI
00449f84  53                       PUSH EBX
00449f85  8b c5                    MOV EAX,EBP
00449f87  e8 e4 79 fd ff           CALL 0x00421970
00449f8c  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
00449f90  83 c4 1c                 ADD ESP,0x1c
00449f93  85 c0                    TEST EAX,EAX
00449f95  74 29                    JZ 0x00449fc0
00449f97  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00449f9b  8b 8c 24 9c 00 00 00     MOV ECX,dword ptr [ESP + 0x9c]
00449fa2  8b bc 24 94 00 00 00     MOV EDI,dword ptr [ESP + 0x94]
00449fa9  50                       PUSH EAX
00449faa  51                       PUSH ECX
00449fab  8b f5                    MOV ESI,EBP
00449fad  e8 be 75 fd ff           CALL 0x00421570
00449fb2  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00449fb6  8b 9c 24 9c 00 00 00     MOV EBX,dword ptr [ESP + 0x9c]
00449fbd  83 c4 08                 ADD ESP,0x8
00449fc0  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00449fc4  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00449fc7  f6 c4 10                 TEST AH,0x10
00449fca  74 21                    JZ 0x00449fed
00449fcc  8b 83 ac 01 00 00        MOV EAX,dword ptr [EBX + 0x1ac]
00449fd2  85 c0                    TEST EAX,EAX
00449fd4  75 17                    JNZ 0x00449fed
00449fd6  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
00449fda  57                       PUSH EDI
00449fdb  b8 01 00 00 00           MOV EAX,0x1
00449fe0  ba 14 00 00 00           MOV EDX,0x14
00449fe5  e8 86 ae fc ff           CALL 0x00414e70
00449fea  83 c4 04                 ADD ESP,0x4
00449fed  8b 74 24 44              MOV ESI,dword ptr [ESP + 0x44]
00449ff1  8b 84 24 a4 00 00 00     MOV EAX,dword ptr [ESP + 0xa4]
00449ff8  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00449ffc  8b 94 24 9c 00 00 00     MOV EDX,dword ptr [ESP + 0x9c]
0044a003  56                       PUSH ESI
0044a004  50                       PUSH EAX
0044a005  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0044a009  51                       PUSH ECX
0044a00a  55                       PUSH EBP
0044a00b  6a 02                    PUSH 0x2
0044a00d  52                       PUSH EDX
0044a00e  6a 6b                    PUSH 0x6b
0044a010  50                       PUSH EAX
0044a011  53                       PUSH EBX
0044a012  e8 e9 0a 00 00           CALL 0x0044ab00
0044a017  57                       PUSH EDI
0044a018  8b c6                    MOV EAX,ESI
0044a01a  33 c9                    XOR ECX,ECX
0044a01c  ba 01 00 00 00           MOV EDX,0x1
0044a021  e8 4a ae fc ff           CALL 0x00414e70
0044a026  56                       PUSH ESI
0044a027  8b cf                    MOV ECX,EDI
0044a029  e8 52 36 fc ff           CALL 0x0040d680
0044a02e  8b 6d 14                 MOV EBP,dword ptr [EBP + 0x14]
0044a031  83 c4 2c                 ADD ESP,0x2c
0044a034  33 f6                    XOR ESI,ESI
0044a036  85 ed                    TEST EBP,EBP
0044a038  74 38                    JZ 0x0044a072
0044a03a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0044a040  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0044a044  85 c0                    TEST EAX,EAX
0044a046  75 0a                    JNZ 0x0044a052
0044a048  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0044a04c  83 3c b1 00              CMP dword ptr [ECX + ESI*0x4],0x0
0044a050  7e 18                    JLE 0x0044a06a
0044a052  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0044a056  8d 4c 32 01              LEA ECX,[EDX + ESI*0x1 + 0x1]
0044a05a  57                       PUSH EDI
0044a05b  33 c0                    XOR EAX,EAX
0044a05d  ba 2b 00 00 00           MOV EDX,0x2b
0044a062  e8 09 ae fc ff           CALL 0x00414e70
0044a067  83 c4 04                 ADD ESP,0x4
0044a06a  8b 6d 20                 MOV EBP,dword ptr [EBP + 0x20]
0044a06d  46                       INC ESI
0044a06e  85 ed                    TEST EBP,EBP
0044a070  75 ce                    JNZ 0x0044a040
0044a072  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0044a076  57                       PUSH EDI
0044a077  33 c0                    XOR EAX,EAX
0044a079  ba 2b 00 00 00           MOV EDX,0x2b
0044a07e  e8 ed ad fc ff           CALL 0x00414e70
0044a083  8a 43 13                 MOV AL,byte ptr [EBX + 0x13]
0044a086  83 c4 04                 ADD ESP,0x4
0044a089  84 c0                    TEST AL,AL
0044a08b  75 13                    JNZ 0x0044a0a0
0044a08d  8b 83 ac 01 00 00        MOV EAX,dword ptr [EBX + 0x1ac]
0044a093  85 c0                    TEST EAX,EAX
0044a095  75 09                    JNZ 0x0044a0a0
0044a097  53                       PUSH EBX
0044a098  e8 53 77 fd ff           CALL 0x004217f0
0044a09d  83 c4 04                 ADD ESP,0x4
0044a0a0  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0044a0a4  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0044a0a7  f6 c5 10                 TEST CH,0x10
0044a0aa  74 4e                    JZ 0x0044a0fa
0044a0ac  8b 8c 24 94 00 00 00     MOV ECX,dword ptr [ESP + 0x94]
0044a0b3  8b 81 ac 01 00 00        MOV EAX,dword ptr [ECX + 0x1ac]
0044a0b9  85 c0                    TEST EAX,EAX
0044a0bb  75 3d                    JNZ 0x0044a0fa
0044a0bd  8b d1                    MOV EDX,ECX
0044a0bf  8a 42 13                 MOV AL,byte ptr [EDX + 0x13]
0044a0c2  84 c0                    TEST AL,AL
0044a0c4  75 34                    JNZ 0x0044a0fa
0044a0c6  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0044a0ca  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
0044a0ce  56                       PUSH ESI
0044a0cf  b8 01 00 00 00           MOV EAX,0x1
0044a0d4  ba 10 00 00 00           MOV EDX,0x10
0044a0d9  e8 92 ad fc ff           CALL 0x00414e70
0044a0de  6a 01                    PUSH 0x1
0044a0e0  e8 8b fc fc ff           CALL 0x00419d70
0044a0e5  6a 00                    PUSH 0x0
0044a0e7  68 14 9a 4b 00           PUSH 0x4b9a14
0044a0ec  6a 00                    PUSH 0x0
0044a0ee  6a 00                    PUSH 0x0
0044a0f0  8b ce                    MOV ECX,ESI
0044a0f2  e8 19 48 fe ff           CALL 0x0042e910
0044a0f7  83 c4 18                 ADD ESP,0x18
0044a0fa  5e                       POP ESI
0044a0fb  5d                       POP EBP
0044a0fc  8d 44 24 5c              LEA EAX,[ESP + 0x5c]
0044a100  e8 8b 4c fc ff           CALL 0x0040ed90
0044a105  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0044a109  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
0044a10d  50                       PUSH EAX
0044a10e  57                       PUSH EDI
0044a10f  e8 1c e0 fb ff           CALL 0x00408130
0044a114  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0044a118  51                       PUSH ECX
0044a119  57                       PUSH EDI
0044a11a  e8 11 e0 fb ff           CALL 0x00408130
0044a11f  8b 94 24 a0 00 00 00     MOV EDX,dword ptr [ESP + 0xa0]
0044a126  52                       PUSH EDX
0044a127  8b c7                    MOV EAX,EDI
0044a129  e8 12 51 fc ff           CALL 0x0040f240
0044a12e  8b 9c 24 a8 00 00 00     MOV EBX,dword ptr [ESP + 0xa8]
0044a135  e8 46 44 fc ff           CALL 0x0040e580
0044a13a  8b 84 24 ac 00 00 00     MOV EAX,dword ptr [ESP + 0xac]
0044a141  50                       PUSH EAX
0044a142  57                       PUSH EDI
0044a143  e8 88 b7 fc ff           CALL 0x004158d0
0044a148  83 c4 1c                 ADD ESP,0x1c
0044a14b  5f                       POP EDI
0044a14c  5b                       POP EBX
0044a14d  81 c4 80 00 00 00        ADD ESP,0x80
0044a153  c3                       RET
