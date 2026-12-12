; FUN_0045e3d0 @ 0x0045e3d0, 214 bytes
0045e3d0  83 ec 0c                 SUB ESP,0xc
0045e3d3  53                       PUSH EBX
0045e3d4  56                       PUSH ESI
0045e3d5  8b f1                    MOV ESI,ECX
0045e3d7  57                       PUSH EDI
0045e3d8  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
0045e3db  33 db                    XOR EBX,EBX
0045e3dd  3b fb                    CMP EDI,EBX
0045e3df  0f 84 8a 00 00 00        JZ 0x0045e46f
0045e3e5  3b 7e 14                 CMP EDI,dword ptr [ESI + 0x14]
0045e3e8  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0045e3ec  88 5c 24 0f              MOV byte ptr [ESP + 0xf],BL
0045e3f0  75 56                    JNZ 0x0045e448
0045e3f2  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045e3f6  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0045e3fa  50                       PUSH EAX
0045e3fb  57                       PUSH EDI
0045e3fc  51                       PUSH ECX
0045e3fd  8b ce                    MOV ECX,ESI
0045e3ff  e8 2c d5 ff ff           CALL 0x0045b930
0045e404  84 c0                    TEST AL,AL
0045e406  74 67                    JZ 0x0045e46f
0045e408  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0045e40c  8b 54 87 48              MOV EDX,dword ptr [EDI + EAX*0x4 + 0x48]
0045e410  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045e414  89 11                    MOV dword ptr [ECX],EDX
0045e416  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
0045e419  52                       PUSH EDX
0045e41a  50                       PUSH EAX
0045e41b  8b ce                    MOV ECX,ESI
0045e41d  e8 7e d4 ff ff           CALL 0x0045b8a0
0045e422  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0045e425  39 58 04                 CMP dword ptr [EAX + 0x4],EBX
0045e428  75 71                    JNZ 0x0045e49b
0045e42a  50                       PUSH EAX
0045e42b  8b ce                    MOV ECX,ESI
0045e42d  e8 de e4 ff ff           CALL 0x0045c910
0045e432  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0045e435  89 18                    MOV dword ptr [EAX],EBX
0045e437  5f                       POP EDI
0045e438  89 5e 10                 MOV dword ptr [ESI + 0x10],EBX
0045e43b  89 5e 14                 MOV dword ptr [ESI + 0x14],EBX
0045e43e  5e                       POP ESI
0045e43f  b0 01                    MOV AL,0x1
0045e441  5b                       POP EBX
0045e442  83 c4 0c                 ADD ESP,0xc
0045e445  c2 08 00                 RET 0x8
0045e448  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045e44c  51                       PUSH ECX
0045e44d  33 c0                    XOR EAX,EAX
0045e44f  66 8b 47 08              MOV AX,word ptr [EDI + 0x8]
0045e453  8d 54 24 14              LEA EDX,[ESP + 0x14]
0045e457  52                       PUSH EDX
0045e458  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0045e45c  8d 4c 24 17              LEA ECX,[ESP + 0x17]
0045e460  50                       PUSH EAX
0045e461  51                       PUSH ECX
0045e462  57                       PUSH EDI
0045e463  52                       PUSH EDX
0045e464  8b ce                    MOV ECX,ESI
0045e466  e8 55 f7 ff ff           CALL 0x0045dbc0
0045e46b  84 c0                    TEST AL,AL
0045e46d  75 0b                    JNZ 0x0045e47a
0045e46f  5f                       POP EDI
0045e470  5e                       POP ESI
0045e471  32 c0                    XOR AL,AL
0045e473  5b                       POP EBX
0045e474  83 c4 0c                 ADD ESP,0xc
0045e477  c2 08 00                 RET 0x8
0045e47a  38 5c 24 0f              CMP byte ptr [ESP + 0xf],BL
0045e47e  74 1b                    JZ 0x0045e49b
0045e480  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
0045e483  39 5f 04                 CMP dword ptr [EDI + 0x4],EBX
0045e486  75 13                    JNZ 0x0045e49b
0045e488  8b 87 d0 00 00 00        MOV EAX,dword ptr [EDI + 0xd0]
0045e48e  57                       PUSH EDI
0045e48f  8b ce                    MOV ECX,ESI
0045e491  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0045e494  e8 77 e4 ff ff           CALL 0x0045c910
0045e499  89 1f                    MOV dword ptr [EDI],EBX
0045e49b  5f                       POP EDI
0045e49c  5e                       POP ESI
0045e49d  b0 01                    MOV AL,0x1
0045e49f  5b                       POP EBX
0045e4a0  83 c4 0c                 ADD ESP,0xc
0045e4a3  c2 08 00                 RET 0x8
