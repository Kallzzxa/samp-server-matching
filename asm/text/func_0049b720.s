; FUN_0049b720 @ 0x0049b720, 159 bytes
0049b720  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0049b724  33 c0                    XOR EAX,EAX
0049b726  3b c8                    CMP ECX,EAX
0049b728  53                       PUSH EBX
0049b729  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0049b72d  89 03                    MOV dword ptr [EBX],EAX
0049b72f  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
0049b732  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
0049b735  89 43 0c                 MOV dword ptr [EBX + 0xc],EAX
0049b738  89 43 10                 MOV dword ptr [EBX + 0x10],EAX
0049b73b  89 43 14                 MOV dword ptr [EBX + 0x14],EAX
0049b73e  89 43 18                 MOV dword ptr [EBX + 0x18],EAX
0049b741  89 43 1c                 MOV dword ptr [EBX + 0x1c],EAX
0049b744  74 75                    JZ 0x0049b7bb
0049b746  39 44 24 20              CMP dword ptr [ESP + 0x20],EAX
0049b74a  74 6f                    JZ 0x0049b7bb
0049b74c  57                       PUSH EDI
0049b74d  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0049b751  3b f9                    CMP EDI,ECX
0049b753  73 65                    JNC 0x0049b7ba
0049b755  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0049b759  55                       PUSH EBP
0049b75a  56                       PUSH ESI
0049b75b  8d 2c b8                 LEA EBP,[EAX + EDI*0x4]
0049b75e  8b ff                    MOV EDI,EDI
0049b760  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0049b764  3b 74 24 2c              CMP ESI,dword ptr [ESP + 0x2c]
0049b768  73 46                    JNC 0x0049b7b0
0049b76a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0049b770  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0049b774  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049b778  51                       PUSH ECX
0049b779  8b 0c b0                 MOV ECX,dword ptr [EAX + ESI*0x4]
0049b77c  8d 54 24 24              LEA EDX,[ESP + 0x24]
0049b780  52                       PUSH EDX
0049b781  8b 55 00                 MOV EDX,dword ptr [EBP]
0049b784  51                       PUSH ECX
0049b785  52                       PUSH EDX
0049b786  e8 35 c7 ff ff           CALL 0x00497ec0
0049b78b  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0049b78f  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0049b793  83 c4 10                 ADD ESP,0x10
0049b796  8d 04 3e                 LEA EAX,[ESI + EDI*0x1]
0049b799  50                       PUSH EAX
0049b79a  51                       PUSH ECX
0049b79b  52                       PUSH EDX
0049b79c  8b cb                    MOV ECX,EBX
0049b79e  e8 1d fc ff ff           CALL 0x0049b3c0
0049b7a3  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0049b7a7  46                       INC ESI
0049b7a8  3b f0                    CMP ESI,EAX
0049b7aa  72 c4                    JC 0x0049b770
0049b7ac  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0049b7b0  47                       INC EDI
0049b7b1  83 c5 04                 ADD EBP,0x4
0049b7b4  3b f9                    CMP EDI,ECX
0049b7b6  72 a8                    JC 0x0049b760
0049b7b8  5e                       POP ESI
0049b7b9  5d                       POP EBP
0049b7ba  5f                       POP EDI
0049b7bb  5b                       POP EBX
0049b7bc  c2 1c 00                 RET 0x1c
