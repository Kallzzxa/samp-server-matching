; FUN_00498560 @ 0x00498560, 537 bytes
00498560  64 a1 00 00 00 00        MOV EAX, DWORD PTR FS:[0]
00498566  8b 4c 24 04              MOV ECX, DWORD PTR [ESP + 4]
0049856a  6a ff                    PUSH -1
0049856c  68 16 1c 4b 00           PUSH 0X4B1C16
00498571  50                       PUSH EAX
00498572  64 89 25 00 00 00 00     MOV DWORD PTR FS:[0], ESP
00498579  8b 41 04                 MOV EAX, DWORD PTR [ECX + 4]
0049857c  81 ec 3c 02 00 00        SUB ESP, 0X23C
00498582  53                       PUSH EBX
00498583  55                       PUSH EBP
00498584  56                       PUSH ESI
00498585  57                       PUSH EDI
00498586  8b 39                    MOV EDI, DWORD PTR [ECX]
00498588  85 ff                    TEST EDI, EDI
0049858a  0f 84 d0 01 00 00        JE 0X498760
00498590  85 c0                    TEST EAX, EAX
00498592  0f 84 c8 01 00 00        JE 0X498760
00498598  99                       CDQ 
00498599  83 e2 07                 AND EDX, 7
0049859c  03 c2                    ADD EAX, EDX
0049859e  83 c1 08                 ADD ECX, 8
004985a1  8b 29                    MOV EBP, DWORD PTR [ECX]
004985a3  66 8b 71 04              MOV SI, WORD PTR [ECX + 4]
004985a7  c1 f8 03                 SAR EAX, 3
004985aa  6a 00                    PUSH 0
004985ac  40                       INC EAX
004985ad  50                       PUSH EAX
004985ae  57                       PUSH EDI
004985af  8d 4c 24 30              LEA ECX, [ESP + 0X30]
004985b3  66 89 74 24 2c           MOV WORD PTR [ESP + 0X2C], SI
004985b8  e8 73 53 fb ff           CALL 0X44D930
004985bd  8b 0d 38 c4 4f 00        MOV ECX, DWORD PTR [0X4FC438]
004985c3  8b 41 5e                 MOV EAX, DWORD PTR [ECX + 0X5E]
004985c6  83 f8 01                 CMP EAX, 1
004985c9  c7 84 24 54 02 00 00 00 00 00 00 MOV DWORD PTR [ESP + 0X254], 0
004985d4  0f 85 72 01 00 00        JNE 0X49874C
004985da  8b 79 08                 MOV EDI, DWORD PTR [ECX + 8]
004985dd  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
004985e3  8b 01                    MOV EAX, DWORD PTR [ECX]
004985e5  83 ec 08                 SUB ESP, 8
004985e8  8b d4                    MOV EDX, ESP
004985ea  89 2a                    MOV DWORD PTR [EDX], EBP
004985ec  66 89 72 04              MOV WORD PTR [EDX + 4], SI
004985f0  ff 90 e4 00 00 00        CALL DWORD PTR [EAX + 0XE4]
004985f6  66 3d e8 03              CMP AX, 0X3E8
004985fa  0f 83 4c 01 00 00        JAE 0X49874C
00498600  0f b7 c0                 MOVZX EAX, AX
00498603  8b 8c 87 e4 4d 02 00     MOV ECX, DWORD PTR [EDI + EAX*4 + 0X24DE4]
0049860a  85 c9                    TEST ECX, ECX
0049860c  0f 84 3a 01 00 00        JE 0X49874C
00498612  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
00498618  83 ec 08                 SUB ESP, 8
0049861b  8b c4                    MOV EAX, ESP
0049861d  c7 44 24 1c 01 00 00 00  MOV DWORD PTR [ESP + 0X1C], 1
00498625  8b 11                    MOV EDX, DWORD PTR [ECX]
00498627  89 28                    MOV DWORD PTR [EAX], EBP
00498629  66 89 70 04              MOV WORD PTR [EAX + 4], SI
0049862d  ff 92 e4 00 00 00        CALL DWORD PTR [EDX + 0XE4]
00498633  6a 01                    PUSH 1
00498635  6a 20                    PUSH 0X20
00498637  8d 4c 24 1c              LEA ECX, [ESP + 0X1C]
0049863b  51                       PUSH ECX
0049863c  8d 4c 24 30              LEA ECX, [ESP + 0X30]
00498640  8b d8                    MOV EBX, EAX
00498642  e8 29 54 fb ff           CALL 0X44DA70
00498647  8b 7c 24 14              MOV EDI, DWORD PTR [ESP + 0X14]
0049864b  81 ff 3f 01 00 00        CMP EDI, 0X13F
00498651  0f 83 f5 00 00 00        JAE 0X49874C
00498657  8b 35 38 c4 4f 00        MOV ESI, DWORD PTR [0X4FC438]
0049865d  8b 4e 08                 MOV ECX, DWORD PTR [ESI + 8]
00498660  53                       PUSH EBX
00498661  e8 1a b7 fc ff           CALL 0X463D80
00498666  85 c0                    TEST EAX, EAX
00498668  89 44 24 18              MOV DWORD PTR [ESP + 0X18], EAX
0049866c  74 27                    JE 0X498695
0049866e  8b 96 86 00 00 00        MOV EDX, DWORD PTR [ESI + 0X86]
00498674  4a                       DEC EDX
00498675  3b fa                    CMP EDI, EDX
00498677  77 1c                    JA 0X498695
00498679  6b ff 32                 IMUL EDI, EDI, 0X32
0049867c  8d 8c 37 8a 00 00 00     LEA ECX, [EDI + ESI + 0X8A]
00498683  51                       PUSH ECX
00498684  8b c8                    MOV ECX, EAX
00498686  e8 65 b3 fe ff           CALL 0X4839F0
0049868b  8b 7c 24 14              MOV EDI, DWORD PTR [ESP + 0X14]
0049868f  8b 35 38 c4 4f 00        MOV ESI, DWORD PTR [0X4FC438]
00498695  8b 4e 04                 MOV ECX, DWORD PTR [ESI + 4]
00498698  0f b7 f3                 MOVZX ESI, BX
0049869b  57                       PUSH EDI
0049869c  56                       PUSH ESI
0049869d  e8 de 2c fd ff           CALL 0X46B380
004986a2  8b 15 38 c4 4f 00        MOV EDX, DWORD PTR [0X4FC438]
004986a8  8b 0a                    MOV ECX, DWORD PTR [EDX]
004986aa  85 c9                    TEST ECX, ECX
004986ac  b3 01                    MOV BL, 1
004986ae  74 0d                    JE 0X4986BD
004986b0  8b 44 24 14              MOV EAX, DWORD PTR [ESP + 0X14]
004986b4  50                       PUSH EAX
004986b5  56                       PUSH ESI
004986b6  e8 55 59 fd ff           CALL 0X46E010
004986bb  8a d8                    MOV BL, AL
004986bd  8d 8c 24 38 01 00 00     LEA ECX, [ESP + 0X138]
004986c4  e8 d7 51 fb ff           CALL 0X44D8A0
004986c9  8b 74 24 18              MOV ESI, DWORD PTR [ESP + 0X18]
004986cd  6a 01                    PUSH 1
004986cf  6a 08                    PUSH 8
004986d1  8d 4c 24 18              LEA ECX, [ESP + 0X18]
004986d5  51                       PUSH ECX
004986d6  8d 8c 24 44 01 00 00     LEA ECX, [ESP + 0X144]
004986dd  c6 84 24 60 02 00 00 01  MOV BYTE PTR [ESP + 0X260], 1
004986e5  81 c6 e9 2f 00 00        ADD ESI, 0X2FE9
004986eb  88 5c 24 1c              MOV BYTE PTR [ESP + 0X1C], BL
004986ef  e8 4c 58 fb ff           CALL 0X44DF40
004986f4  6a 32                    PUSH 0X32
004986f6  56                       PUSH ESI
004986f7  8d 8c 24 40 01 00 00     LEA ECX, [ESP + 0X140]
004986fe  e8 ed 58 fb ff           CALL 0X44DFF0
00498703  66 8b 74 24 20           MOV SI, WORD PTR [ESP + 0X20]
00498708  8b 0d 8c c1 51 00        MOV ECX, DWORD PTR [0X51C18C]
0049870e  8b 11                    MOV EDX, DWORD PTR [ECX]
00498710  6a 00                    PUSH 0
00498712  6a 00                    PUSH 0
00498714  83 ec 08                 SUB ESP, 8
00498717  8b c4                    MOV EAX, ESP
00498719  6a 00                    PUSH 0
0049871b  89 28                    MOV DWORD PTR [EAX], EBP
0049871d  6a 08                    PUSH 8
0049871f  66 89 70 04              MOV WORD PTR [EAX + 4], SI
00498723  6a 01                    PUSH 1
00498725  8d 84 24 54 01 00 00     LEA EAX, [ESP + 0X154]
0049872c  50                       PUSH EAX
0049872d  68 3c b2 4b 00           PUSH 0X4BB23C
00498732  ff 92 80 00 00 00        CALL DWORD PTR [EDX + 0X80]
00498738  8d 8c 24 38 01 00 00     LEA ECX, [ESP + 0X138]
0049873f  c6 84 24 54 02 00 00 00  MOV BYTE PTR [ESP + 0X254], 0
00498747  e8 64 52 fb ff           CALL 0X44D9B0
0049874c  8d 4c 24 24              LEA ECX, [ESP + 0X24]
00498750  c7 84 24 54 02 00 00 ff ff ff ff MOV DWORD PTR [ESP + 0X254], 0XFFFFFFFF
0049875b  e8 50 52 fb ff           CALL 0X44D9B0
00498760  8b 8c 24 4c 02 00 00     MOV ECX, DWORD PTR [ESP + 0X24C]
00498767  5f                       POP EDI
00498768  5e                       POP ESI
00498769  5d                       POP EBP
0049876a  64 89 0d 00 00 00 00     MOV DWORD PTR FS:[0], ECX
00498771  5b                       POP EBX
00498772  81 c4 48 02 00 00        ADD ESP, 0X248
00498778  c3                       RET 
