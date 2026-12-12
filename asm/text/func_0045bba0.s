; FUN_0045bba0 @ 0x0045bba0, 148 bytes
0045bba0  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045bba4  53                       PUSH EBX
0045bba5  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0045bba9  8b 84 8b cc 00 00 00     MOV EAX,dword ptr [EBX + ECX*0x4 + 0xcc]
0045bbb0  8b 8c 8b d0 00 00 00     MOV ECX,dword ptr [EBX + ECX*0x4 + 0xd0]
0045bbb7  66 8b 51 08              MOV DX,word ptr [ECX + 0x8]
0045bbbb  55                       PUSH EBP
0045bbbc  56                       PUSH ESI
0045bbbd  57                       PUSH EDI
0045bbbe  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0045bbc2  66 89 17                 MOV word ptr [EDI],DX
0045bbc5  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0045bbc8  66 8b 79 08              MOV DI,word ptr [ECX + 0x8]
0045bbcc  66 89 7c 50 08           MOV word ptr [EAX + EDX*0x2 + 0x8],DI
0045bbd1  8b 78 04                 MOV EDI,dword ptr [EAX + 0x4]
0045bbd4  8b 69 48                 MOV EBP,dword ptr [ECX + 0x48]
0045bbd7  8d 71 08                 LEA ESI,[ECX + 0x8]
0045bbda  89 6c b8 48              MOV dword ptr [EAX + EDI*0x4 + 0x48],EBP
0045bbde  8b 78 04                 MOV EDI,dword ptr [EAX + 0x4]
0045bbe1  8d 51 48                 LEA EDX,[ECX + 0x48]
0045bbe4  47                       INC EDI
0045bbe5  89 78 04                 MOV dword ptr [EAX + 0x4],EDI
0045bbe8  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045bbeb  33 ff                    XOR EDI,EDI
0045bbed  48                       DEC EAX
0045bbee  85 c0                    TEST EAX,EAX
0045bbf0  7e 1d                    JLE 0x0045bc0f
0045bbf2  8b c6                    MOV EAX,ESI
0045bbf4  66 8b 68 02              MOV BP,word ptr [EAX + 0x2]
0045bbf8  66 89 28                 MOV word ptr [EAX],BP
0045bbfb  8b 6a 04                 MOV EBP,dword ptr [EDX + 0x4]
0045bbfe  89 2a                    MOV dword ptr [EDX],EBP
0045bc00  8b 69 04                 MOV EBP,dword ptr [ECX + 0x4]
0045bc03  47                       INC EDI
0045bc04  83 c0 02                 ADD EAX,0x2
0045bc07  83 c2 04                 ADD EDX,0x4
0045bc0a  4d                       DEC EBP
0045bc0b  3b fd                    CMP EDI,EBP
0045bc0d  7c e5                    JL 0x0045bbf4
0045bc0f  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045bc12  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0045bc16  48                       DEC EAX
0045bc17  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0045bc1a  66 8b 0e                 MOV CX,word ptr [ESI]
0045bc1d  66 89 4c 53 06           MOV word ptr [EBX + EDX*0x2 + 0x6],CX
0045bc22  66 8b 06                 MOV AX,word ptr [ESI]
0045bc25  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045bc29  5f                       POP EDI
0045bc2a  5e                       POP ESI
0045bc2b  5d                       POP EBP
0045bc2c  66 89 41 02              MOV word ptr [ECX + 0x2],AX
0045bc30  5b                       POP EBX
0045bc31  c2 0c 00                 RET 0xc
