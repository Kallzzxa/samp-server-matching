; FUN_0042f810 @ 0x0042f810, 161 bytes
0042f810  56                       PUSH ESI
0042f811  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0042f815  85 f6                    TEST ESI,ESI
0042f817  75 07                    JNZ 0x0042f820
0042f819  b8 d4 5c 4b 00           MOV EAX,0x4b5cd4
0042f81e  5e                       POP ESI
0042f81f  c3                       RET
0042f820  8b c6                    MOV EAX,ESI
0042f822  e8 49 93 fe ff           CALL 0x00418b70
0042f827  85 c0                    TEST EAX,EAX
0042f829  75 07                    JNZ 0x0042f832
0042f82b  b8 f0 5c 4b 00           MOV EAX,0x4b5cf0
0042f830  5e                       POP ESI
0042f831  c3                       RET
0042f832  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0042f835  57                       PUSH EDI
0042f836  50                       PUSH EAX
0042f837  e8 14 86 fd ff           CALL 0x00407e50
0042f83c  8a 46 1e                 MOV AL,byte ptr [ESI + 0x1e]
0042f83f  83 c4 04                 ADD ESP,0x4
0042f842  84 c0                    TEST AL,AL
0042f844  74 16                    JZ 0x0042f85c
0042f846  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0042f849  50                       PUSH EAX
0042f84a  bf d4 5c 4b 00           MOV EDI,0x4b5cd4
0042f84f  e8 3c 86 fd ff           CALL 0x00407e90
0042f854  83 c4 04                 ADD ESP,0x4
0042f857  8b c7                    MOV EAX,EDI
0042f859  5f                       POP EDI
0042f85a  5e                       POP ESI
0042f85b  c3                       RET
0042f85c  8b 8e d0 00 00 00        MOV ECX,dword ptr [ESI + 0xd0]
0042f862  51                       PUSH ECX
0042f863  e8 58 07 ff ff           CALL 0x0041ffc0
0042f868  8b f8                    MOV EDI,EAX
0042f86a  83 c4 04                 ADD ESP,0x4
0042f86d  85 ff                    TEST EDI,EDI
0042f86f  75 2b                    JNZ 0x0042f89c
0042f871  50                       PUSH EAX
0042f872  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0042f875  e8 c6 1c fe ff           CALL 0x00411540
0042f87a  8b 96 d0 00 00 00        MOV EDX,dword ptr [ESI + 0xd0]
0042f880  50                       PUSH EAX
0042f881  b0 01                    MOV AL,0x1
0042f883  83 c9 ff                 OR ECX,0xffffffff
0042f886  e8 55 ed ff ff           CALL 0x0042e5e0
0042f88b  8b 96 d0 00 00 00        MOV EDX,dword ptr [ESI + 0xd0]
0042f891  52                       PUSH EDX
0042f892  e8 29 07 ff ff           CALL 0x0041ffc0
0042f897  83 c4 0c                 ADD ESP,0xc
0042f89a  8b f8                    MOV EDI,EAX
0042f89c  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
0042f89f  50                       PUSH EAX
0042f8a0  c6 46 1e 00              MOV byte ptr [ESI + 0x1e],0x0
0042f8a4  e8 e7 85 fd ff           CALL 0x00407e90
0042f8a9  83 c4 04                 ADD ESP,0x4
0042f8ac  8b c7                    MOV EAX,EDI
0042f8ae  5f                       POP EDI
0042f8af  5e                       POP ESI
0042f8b0  c3                       RET
