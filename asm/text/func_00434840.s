; FUN_00434840 @ 0x00434840, 63 bytes
00434840  57                       PUSH EDI
00434841  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
00434845  85 ff                    TEST EDI,EDI
00434847  74 32                    JZ 0x0043487b
00434849  53                       PUSH EBX
0043484a  56                       PUSH ESI
0043484b  8b 77 14                 MOV ESI,dword ptr [EDI + 0x14]
0043484e  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00434851  50                       PUSH EAX
00434852  e8 f9 35 fd ff           CALL 0x00407e50
00434857  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
0043485a  51                       PUSH ECX
0043485b  e8 f0 fa ff ff           CALL 0x00434350
00434860  57                       PUSH EDI
00434861  56                       PUSH ESI
00434862  8b d8                    MOV EBX,EAX
00434864  e8 c7 38 fd ff           CALL 0x00408130
00434869  8b 56 44                 MOV EDX,dword ptr [ESI + 0x44]
0043486c  52                       PUSH EDX
0043486d  e8 1e 36 fd ff           CALL 0x00407e90
00434872  83 c4 14                 ADD ESP,0x14
00434875  5e                       POP ESI
00434876  8b c3                    MOV EAX,EBX
00434878  5b                       POP EBX
00434879  5f                       POP EDI
0043487a  c3                       RET
0043487b  33 c0                    XOR EAX,EAX
0043487d  5f                       POP EDI
0043487e  c3                       RET
