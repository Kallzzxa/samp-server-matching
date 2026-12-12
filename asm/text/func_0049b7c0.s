; FUN_0049b7c0 @ 0x0049b7c0, 158 bytes
0049b7c0  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0049b7c4  33 c0                    XOR EAX,EAX
0049b7c6  3b c8                    CMP ECX,EAX
0049b7c8  55                       PUSH EBP
0049b7c9  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0049b7cd  89 45 00                 MOV dword ptr [EBP],EAX
0049b7d0  89 45 04                 MOV dword ptr [EBP + 0x4],EAX
0049b7d3  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0049b7d6  89 45 0c                 MOV dword ptr [EBP + 0xc],EAX
0049b7d9  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
0049b7dc  89 45 14                 MOV dword ptr [EBP + 0x14],EAX
0049b7df  74 79                    JZ 0x0049b85a
0049b7e1  39 44 24 20              CMP dword ptr [ESP + 0x20],EAX
0049b7e5  74 73                    JZ 0x0049b85a
0049b7e7  57                       PUSH EDI
0049b7e8  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0049b7ec  3b f9                    CMP EDI,ECX
0049b7ee  73 69                    JNC 0x0049b859
0049b7f0  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0049b7f4  53                       PUSH EBX
0049b7f5  56                       PUSH ESI
0049b7f6  8d 1c b8                 LEA EBX,[EAX + EDI*0x4]
0049b7f9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0049b800  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0049b804  3b 74 24 2c              CMP ESI,dword ptr [ESP + 0x2c]
0049b808  73 45                    JNC 0x0049b84f
0049b80a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0049b810  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0049b814  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0049b818  51                       PUSH ECX
0049b819  8b 0c b0                 MOV ECX,dword ptr [EAX + ESI*0x4]
0049b81c  8d 54 24 24              LEA EDX,[ESP + 0x24]
0049b820  52                       PUSH EDX
0049b821  8b 13                    MOV EDX,dword ptr [EBX]
0049b823  51                       PUSH ECX
0049b824  52                       PUSH EDX
0049b825  e8 96 c6 ff ff           CALL 0x00497ec0
0049b82a  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0049b82e  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0049b832  83 c4 10                 ADD ESP,0x10
0049b835  8d 04 3e                 LEA EAX,[ESI + EDI*0x1]
0049b838  50                       PUSH EAX
0049b839  51                       PUSH ECX
0049b83a  52                       PUSH EDX
0049b83b  8b cd                    MOV ECX,EBP
0049b83d  e8 fe fb ff ff           CALL 0x0049b440
0049b842  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0049b846  46                       INC ESI
0049b847  3b f0                    CMP ESI,EAX
0049b849  72 c5                    JC 0x0049b810
0049b84b  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0049b84f  47                       INC EDI
0049b850  83 c3 04                 ADD EBX,0x4
0049b853  3b f9                    CMP EDI,ECX
0049b855  72 a9                    JC 0x0049b800
0049b857  5e                       POP ESI
0049b858  5b                       POP EBX
0049b859  5f                       POP EDI
0049b85a  5d                       POP EBP
0049b85b  c2 1c 00                 RET 0x1c
