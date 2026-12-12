; FUN_004056e0 @ 0x004056e0, 143 bytes
004056e0  55                       PUSH EBP
004056e1  8b ec                    MOV EBP,ESP
004056e3  51                       PUSH ECX
004056e4  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
004056e7  56                       PUSH ESI
004056e8  57                       PUSH EDI
004056e9  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004056ec  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004056ef  8d 45 0c                 LEA EAX,[EBP + 0xc]
004056f2  50                       PUSH EAX
004056f3  51                       PUSH ECX
004056f4  52                       PUSH EDX
004056f5  33 f6                    XOR ESI,ESI
004056f7  e8 04 da ff ff           CALL 0x00403100
004056fc  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004056ff  8d 45 fc                 LEA EAX,[EBP + -0x4]
00405702  50                       PUSH EAX
00405703  51                       PUSH ECX
00405704  e8 c7 da ff ff           CALL 0x004031d0
00405709  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
0040570c  83 c4 14                 ADD ESP,0x14
0040570f  85 c9                    TEST ECX,ECX
00405711  75 0b                    JNZ 0x0040571e
00405713  33 c0                    XOR EAX,EAX
00405715  8d 65 f4                 LEA ESP,[EBP + -0xc]
00405718  5f                       POP EDI
00405719  5e                       POP ESI
0040571a  8b e5                    MOV ESP,EBP
0040571c  5d                       POP EBP
0040571d  c3                       RET
0040571e  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00405721  81 38 ff ff ff 00        CMP dword ptr [EAX],0xffffff
00405727  76 2c                    JBE 0x00405755
00405729  8d 41 01                 LEA EAX,[ECX + 0x1]
0040572c  83 c0 03                 ADD EAX,0x3
0040572f  83 e0 fc                 AND EAX,0xfffffffc
00405732  e8 39 9e 09 00           CALL 0x0049f570
00405737  8b c4                    MOV EAX,ESP
00405739  85 c0                    TEST EAX,EAX
0040573b  74 27                    JZ 0x00405764
0040573d  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00405740  52                       PUSH EDX
00405741  50                       PUSH EAX
00405742  e8 52 a5 09 00           CALL 0x0049fc99
00405747  83 c4 08                 ADD ESP,0x8
0040574a  8b f0                    MOV ESI,EAX
0040574c  8d 65 f4                 LEA ESP,[EBP + -0xc]
0040574f  5f                       POP EDI
00405750  5e                       POP ESI
00405751  8b e5                    MOV ESP,EBP
00405753  5d                       POP EBP
00405754  c3                       RET
00405755  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
00405758  6a 01                    PUSH 0x1
0040575a  e8 c1 f9 ff ff           CALL 0x00405120
0040575f  83 c4 04                 ADD ESP,0x4
00405762  8b f0                    MOV ESI,EAX
00405764  8b c6                    MOV EAX,ESI
00405766  8d 65 f4                 LEA ESP,[EBP + -0xc]
00405769  5f                       POP EDI
0040576a  5e                       POP ESI
0040576b  8b e5                    MOV ESP,EBP
0040576d  5d                       POP EBP
0040576e  c3                       RET
