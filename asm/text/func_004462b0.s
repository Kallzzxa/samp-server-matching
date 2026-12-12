; FUN_004462b0 @ 0x004462b0, 187 bytes
004462b0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004462b4  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
004462b7  83 ec 10                 SUB ESP,0x10
004462ba  53                       PUSH EBX
004462bb  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004462bf  55                       PUSH EBP
004462c0  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
004462c4  56                       PUSH ESI
004462c5  8b 33                    MOV ESI,dword ptr [EBX]
004462c7  57                       PUSH EDI
004462c8  6a 00                    PUSH 0x0
004462ca  51                       PUSH ECX
004462cb  56                       PUSH ESI
004462cc  e8 9f 41 fd ff           CALL 0x0041a470
004462d1  83 c4 0c                 ADD ESP,0xc
004462d4  85 ed                    TEST EBP,EBP
004462d6  8b f8                    MOV EDI,EAX
004462d8  74 66                    JZ 0x00446340
004462da  6a 00                    PUSH 0x0
004462dc  55                       PUSH EBP
004462dd  56                       PUSH ESI
004462de  e8 2d a0 fd ff           CALL 0x00420310
004462e3  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
004462e7  6a 00                    PUSH 0x0
004462e9  33 c9                    XOR ECX,ECX
004462eb  33 c0                    XOR EAX,EAX
004462ed  e8 ee 51 fd ff           CALL 0x0041b4e0
004462f2  8b e8                    MOV EBP,EAX
004462f4  83 c4 10                 ADD ESP,0x10
004462f7  85 ed                    TEST EBP,EBP
004462f9  74 1c                    JZ 0x00446317
004462fb  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
004462ff  8b 5a 04                 MOV EBX,dword ptr [EDX + 0x4]
00446302  56                       PUSH ESI
00446303  e8 68 c7 fc ff           CALL 0x00412a70
00446308  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
0044630c  83 c4 04                 ADD ESP,0x4
0044630f  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00446312  89 7d 18                 MOV dword ptr [EBP + 0x18],EDI
00446315  eb 0a                    JMP 0x00446321
00446317  57                       PUSH EDI
00446318  56                       PUSH ESI
00446319  e8 c2 99 fc ff           CALL 0x0040fce0
0044631e  83 c4 08                 ADD ESP,0x8
00446321  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00446325  6a 00                    PUSH 0x0
00446327  6a 00                    PUSH 0x0
00446329  6a 00                    PUSH 0x0
0044632b  6a 00                    PUSH 0x0
0044632d  6a 00                    PUSH 0x0
0044632f  6a 00                    PUSH 0x0
00446331  50                       PUSH EAX
00446332  55                       PUSH EBP
00446333  53                       PUSH EBX
00446334  33 c0                    XOR EAX,EAX
00446336  e8 b5 5c fd ff           CALL 0x0041bff0
0044633b  83 c4 24                 ADD ESP,0x24
0044633e  8b f8                    MOV EDI,EAX
00446340  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
00446344  6a 09                    PUSH 0x9
00446346  8d 44 24 14              LEA EAX,[ESP + 0x14]
0044634a  e8 71 99 fc ff           CALL 0x0040fcc0
0044634f  8b c8                    MOV ECX,EAX
00446351  51                       PUSH ECX
00446352  57                       PUSH EDI
00446353  53                       PUSH EBX
00446354  e8 07 da ff ff           CALL 0x00443d60
00446359  57                       PUSH EDI
0044635a  56                       PUSH ESI
0044635b  e8 80 99 fc ff           CALL 0x0040fce0
00446360  83 c4 18                 ADD ESP,0x18
00446363  5f                       POP EDI
00446364  5e                       POP ESI
00446365  5d                       POP EBP
00446366  5b                       POP EBX
00446367  83 c4 10                 ADD ESP,0x10
0044636a  c3                       RET
