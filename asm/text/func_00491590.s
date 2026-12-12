; FUN_00491590 @ 0x00491590, 736 bytes
00491590  6a ff                    PUSH -0x1
00491592  68 98 19 4b 00           PUSH 0x4b1998
00491597  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049159d  50                       PUSH EAX
0049159e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004915a5  83 ec 48                 SUB ESP,0x48
004915a8  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
004915ac  53                       PUSH EBX
004915ad  8b d9                    MOV EBX,ECX
004915af  8a 48 2d                 MOV CL,byte ptr [EAX + 0x2d]
004915b2  84 c9                    TEST CL,CL
004915b4  56                       PUSH ESI
004915b5  89 5c 24 08              MOV dword ptr [ESP + 0x8],EBX
004915b9  74 4c                    JZ 0x00491607
004915bb  6a 1b                    PUSH 0x1b
004915bd  33 f6                    XOR ESI,ESI
004915bf  68 04 ee 4b 00           PUSH 0x4bee04
004915c4  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004915c8  c7 44 24 2c 0f 00 00 00  MOV dword ptr [ESP + 0x2c],0xf
004915d0  89 74 24 28              MOV dword ptr [ESP + 0x28],ESI
004915d4  c6 44 24 18 00           MOV byte ptr [ESP + 0x18],0x0
004915d9  e8 52 88 fd ff           CALL 0x00469e30
004915de  8d 44 24 0c              LEA EAX,[ESP + 0xc]
004915e2  50                       PUSH EAX
004915e3  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004915e7  89 74 24 5c              MOV dword ptr [ESP + 0x5c],ESI
004915eb  e8 10 8a fd ff           CALL 0x0046a000
004915f0  68 e4 78 4c 00           PUSH 0x4c78e4
004915f5  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
004915f9  51                       PUSH ECX
004915fa  c7 44 24 30 64 53 4c 00  MOV dword ptr [ESP + 0x30],0x4c5364
00491602  e8 f9 0c 01 00           CALL 0x004a2300
00491607  55                       PUSH EBP
00491608  57                       PUSH EDI
00491609  8d 4c 24 6c              LEA ECX,[ESP + 0x6c]
0049160d  8b e8                    MOV EBP,EAX
0049160f  e8 2c ed ff ff           CALL 0x00490340
00491614  8b 45 00                 MOV EAX,dword ptr [EBP]
00491617  8a 48 2d                 MOV CL,byte ptr [EAX + 0x2d]
0049161a  84 c9                    TEST CL,CL
0049161c  74 05                    JZ 0x00491623
0049161e  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
00491621  eb 19                    JMP 0x0049163c
00491623  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
00491626  8a 4a 2d                 MOV CL,byte ptr [EDX + 0x2d]
00491629  84 c9                    TEST CL,CL
0049162b  74 04                    JZ 0x00491631
0049162d  8b f8                    MOV EDI,EAX
0049162f  eb 0b                    JMP 0x0049163c
00491631  8b 4c 24 6c              MOV ECX,dword ptr [ESP + 0x6c]
00491635  3b cd                    CMP ECX,EBP
00491637  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
0049163a  75 6a                    JNZ 0x004916a6
0049163c  8a 47 2d                 MOV AL,byte ptr [EDI + 0x2d]
0049163f  84 c0                    TEST AL,AL
00491641  8b 75 04                 MOV ESI,dword ptr [EBP + 0x4]
00491644  75 03                    JNZ 0x00491649
00491646  89 77 04                 MOV dword ptr [EDI + 0x4],ESI
00491649  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0049164c  39 68 04                 CMP dword ptr [EAX + 0x4],EBP
0049164f  75 05                    JNZ 0x00491656
00491651  89 78 04                 MOV dword ptr [EAX + 0x4],EDI
00491654  eb 0b                    JMP 0x00491661
00491656  39 2e                    CMP dword ptr [ESI],EBP
00491658  75 04                    JNZ 0x0049165e
0049165a  89 3e                    MOV dword ptr [ESI],EDI
0049165c  eb 03                    JMP 0x00491661
0049165e  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
00491661  8b 5b 04                 MOV EBX,dword ptr [EBX + 0x4]
00491664  39 2b                    CMP dword ptr [EBX],EBP
00491666  75 16                    JNZ 0x0049167e
00491668  8a 47 2d                 MOV AL,byte ptr [EDI + 0x2d]
0049166b  84 c0                    TEST AL,AL
0049166d  74 04                    JZ 0x00491673
0049166f  8b c6                    MOV EAX,ESI
00491671  eb 09                    JMP 0x0049167c
00491673  57                       PUSH EDI
00491674  e8 47 ec ff ff           CALL 0x004902c0
00491679  83 c4 04                 ADD ESP,0x4
0049167c  89 03                    MOV dword ptr [EBX],EAX
0049167e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00491682  8b 58 04                 MOV EBX,dword ptr [EAX + 0x4]
00491685  39 6b 08                 CMP dword ptr [EBX + 0x8],EBP
00491688  75 75                    JNZ 0x004916ff
0049168a  8a 47 2d                 MOV AL,byte ptr [EDI + 0x2d]
0049168d  84 c0                    TEST AL,AL
0049168f  74 07                    JZ 0x00491698
00491691  8b c6                    MOV EAX,ESI
00491693  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
00491696  eb 67                    JMP 0x004916ff
00491698  57                       PUSH EDI
00491699  e8 02 ec ff ff           CALL 0x004902a0
0049169e  83 c4 04                 ADD ESP,0x4
004916a1  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
004916a4  eb 59                    JMP 0x004916ff
004916a6  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
004916a9  8b 55 00                 MOV EDX,dword ptr [EBP]
004916ac  89 11                    MOV dword ptr [ECX],EDX
004916ae  3b 4d 08                 CMP ECX,dword ptr [EBP + 0x8]
004916b1  75 04                    JNZ 0x004916b7
004916b3  8b f1                    MOV ESI,ECX
004916b5  eb 1b                    JMP 0x004916d2
004916b7  8a 47 2d                 MOV AL,byte ptr [EDI + 0x2d]
004916ba  84 c0                    TEST AL,AL
004916bc  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
004916bf  75 03                    JNZ 0x004916c4
004916c1  89 77 04                 MOV dword ptr [EDI + 0x4],ESI
004916c4  89 3e                    MOV dword ptr [ESI],EDI
004916c6  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004916c9  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
004916cc  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004916cf  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
004916d2  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
004916d5  39 68 04                 CMP dword ptr [EAX + 0x4],EBP
004916d8  75 05                    JNZ 0x004916df
004916da  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
004916dd  eb 0e                    JMP 0x004916ed
004916df  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
004916e2  39 28                    CMP dword ptr [EAX],EBP
004916e4  75 04                    JNZ 0x004916ea
004916e6  89 08                    MOV dword ptr [EAX],ECX
004916e8  eb 03                    JMP 0x004916ed
004916ea  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
004916ed  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
004916f0  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
004916f3  8a 55 2c                 MOV DL,byte ptr [EBP + 0x2c]
004916f6  8a 41 2c                 MOV AL,byte ptr [ECX + 0x2c]
004916f9  88 51 2c                 MOV byte ptr [ECX + 0x2c],DL
004916fc  88 45 2c                 MOV byte ptr [EBP + 0x2c],AL
004916ff  8a 45 2c                 MOV AL,byte ptr [EBP + 0x2c]
00491702  b3 01                    MOV BL,0x1
00491704  3a c3                    CMP AL,BL
00491706  0f 85 09 01 00 00        JNZ 0x00491815
0049170c  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00491710  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00491713  3b 78 04                 CMP EDI,dword ptr [EAX + 0x4]
00491716  0f 84 f6 00 00 00        JZ 0x00491812
0049171c  8d 64 24 00              LEA ESP,[ESP]
00491720  38 5f 2c                 CMP byte ptr [EDI + 0x2c],BL
00491723  0f 85 e9 00 00 00        JNZ 0x00491812
00491729  8b 06                    MOV EAX,dword ptr [ESI]
0049172b  3b f8                    CMP EDI,EAX
0049172d  75 69                    JNZ 0x00491798
0049172f  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00491732  8a 50 2c                 MOV DL,byte ptr [EAX + 0x2c]
00491735  84 d2                    TEST DL,DL
00491737  75 14                    JNZ 0x0049174d
00491739  88 58 2c                 MOV byte ptr [EAX + 0x2c],BL
0049173c  56                       PUSH ESI
0049173d  c6 46 2c 00              MOV byte ptr [ESI + 0x2c],0x0
00491741  e8 da ec ff ff           CALL 0x00490420
00491746  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00491749  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0049174d  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
00491750  84 d2                    TEST DL,DL
00491752  75 78                    JNZ 0x004917cc
00491754  8b 10                    MOV EDX,dword ptr [EAX]
00491756  38 5a 2c                 CMP byte ptr [EDX + 0x2c],BL
00491759  75 08                    JNZ 0x00491763
0049175b  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0049175e  38 5a 2c                 CMP byte ptr [EDX + 0x2c],BL
00491761  74 65                    JZ 0x004917c8
00491763  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
00491766  38 5a 2c                 CMP byte ptr [EDX + 0x2c],BL
00491769  75 16                    JNZ 0x00491781
0049176b  8b 10                    MOV EDX,dword ptr [EAX]
0049176d  88 5a 2c                 MOV byte ptr [EDX + 0x2c],BL
00491770  50                       PUSH EAX
00491771  c6 40 2c 00              MOV byte ptr [EAX + 0x2c],0x0
00491775  e8 06 ed ff ff           CALL 0x00490480
0049177a  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0049177d  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00491781  8a 56 2c                 MOV DL,byte ptr [ESI + 0x2c]
00491784  88 50 2c                 MOV byte ptr [EAX + 0x2c],DL
00491787  88 5e 2c                 MOV byte ptr [ESI + 0x2c],BL
0049178a  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0049178d  56                       PUSH ESI
0049178e  88 58 2c                 MOV byte ptr [EAX + 0x2c],BL
00491791  e8 8a ec ff ff           CALL 0x00490420
00491796  eb 7a                    JMP 0x00491812
00491798  8a 50 2c                 MOV DL,byte ptr [EAX + 0x2c]
0049179b  84 d2                    TEST DL,DL
0049179d  75 13                    JNZ 0x004917b2
0049179f  88 58 2c                 MOV byte ptr [EAX + 0x2c],BL
004917a2  56                       PUSH ESI
004917a3  c6 46 2c 00              MOV byte ptr [ESI + 0x2c],0x0
004917a7  e8 d4 ec ff ff           CALL 0x00490480
004917ac  8b 06                    MOV EAX,dword ptr [ESI]
004917ae  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004917b2  8a 50 2d                 MOV DL,byte ptr [EAX + 0x2d]
004917b5  84 d2                    TEST DL,DL
004917b7  75 13                    JNZ 0x004917cc
004917b9  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004917bc  38 5a 2c                 CMP byte ptr [EDX + 0x2c],BL
004917bf  75 20                    JNZ 0x004917e1
004917c1  8b 10                    MOV EDX,dword ptr [EAX]
004917c3  38 5a 2c                 CMP byte ptr [EDX + 0x2c],BL
004917c6  75 19                    JNZ 0x004917e1
004917c8  c6 40 2c 00              MOV byte ptr [EAX + 0x2c],0x0
004917cc  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
004917cf  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004917d2  8b fe                    MOV EDI,ESI
004917d4  3b fa                    CMP EDI,EDX
004917d6  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
004917d9  0f 85 41 ff ff ff        JNZ 0x00491720
004917df  eb 31                    JMP 0x00491812
004917e1  8b 10                    MOV EDX,dword ptr [EAX]
004917e3  38 5a 2c                 CMP byte ptr [EDX + 0x2c],BL
004917e6  75 16                    JNZ 0x004917fe
004917e8  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004917eb  88 5a 2c                 MOV byte ptr [EDX + 0x2c],BL
004917ee  50                       PUSH EAX
004917ef  c6 40 2c 00              MOV byte ptr [EAX + 0x2c],0x0
004917f3  e8 28 ec ff ff           CALL 0x00490420
004917f8  8b 06                    MOV EAX,dword ptr [ESI]
004917fa  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004917fe  8a 56 2c                 MOV DL,byte ptr [ESI + 0x2c]
00491801  88 50 2c                 MOV byte ptr [EAX + 0x2c],DL
00491804  88 5e 2c                 MOV byte ptr [ESI + 0x2c],BL
00491807  8b 00                    MOV EAX,dword ptr [EAX]
00491809  56                       PUSH ESI
0049180a  88 58 2c                 MOV byte ptr [EAX + 0x2c],BL
0049180d  e8 6e ec ff ff           CALL 0x00490480
00491812  88 5f 2c                 MOV byte ptr [EDI + 0x2c],BL
00491815  83 7d 24 10              CMP dword ptr [EBP + 0x24],0x10
00491819  72 0c                    JC 0x00491827
0049181b  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
0049181e  51                       PUSH ECX
0049181f  e8 44 fb 00 00           CALL 0x004a1368
00491824  83 c4 04                 ADD ESP,0x4
00491827  c7 45 24 0f 00 00 00     MOV dword ptr [EBP + 0x24],0xf
0049182e  c7 45 20 00 00 00 00     MOV dword ptr [EBP + 0x20],0x0
00491835  55                       PUSH EBP
00491836  c6 45 10 00              MOV byte ptr [EBP + 0x10],0x0
0049183a  e8 29 fb 00 00           CALL 0x004a1368
0049183f  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00491843  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
00491846  83 c4 04                 ADD ESP,0x4
00491849  85 c0                    TEST EAX,EAX
0049184b  5f                       POP EDI
0049184c  5d                       POP EBP
0049184d  76 04                    JBE 0x00491853
0049184f  48                       DEC EAX
00491850  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00491853  8b 44 24 60              MOV EAX,dword ptr [ESP + 0x60]
00491857  8b 54 24 64              MOV EDX,dword ptr [ESP + 0x64]
0049185b  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0049185f  5e                       POP ESI
00491860  89 10                    MOV dword ptr [EAX],EDX
00491862  5b                       POP EBX
00491863  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049186a  83 c4 54                 ADD ESP,0x54
0049186d  c2 08 00                 RET 0x8
