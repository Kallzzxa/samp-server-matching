; FUN_004063a0 @ 0x004063a0, 313 bytes
004063a0  83 ec 0c                 SUB ESP,0xc
004063a3  53                       PUSH EBX
004063a4  56                       PUSH ESI
004063a5  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004063a9  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004063ac  57                       PUSH EDI
004063ad  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004063b1  8d 44 24 14              LEA EAX,[ESP + 0x14]
004063b5  50                       PUSH EAX
004063b6  51                       PUSH ECX
004063b7  57                       PUSH EDI
004063b8  e8 43 cd ff ff           CALL 0x00403100
004063bd  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004063c0  8d 54 24 18              LEA EDX,[ESP + 0x18]
004063c4  52                       PUSH EDX
004063c5  50                       PUSH EAX
004063c6  57                       PUSH EDI
004063c7  e8 34 cd ff ff           CALL 0x00403100
004063cc  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
004063d0  8d 4c 24 38              LEA ECX,[ESP + 0x38]
004063d4  51                       PUSH ECX
004063d5  52                       PUSH EDX
004063d6  e8 f5 cd ff ff           CALL 0x004031d0
004063db  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004063df  8d 44 24 30              LEA EAX,[ESP + 0x30]
004063e3  50                       PUSH EAX
004063e4  51                       PUSH ECX
004063e5  e8 e6 cd ff ff           CALL 0x004031d0
004063ea  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
004063ee  8b 02                    MOV EAX,dword ptr [EDX]
004063f0  83 c4 28                 ADD ESP,0x28
004063f3  85 c0                    TEST EAX,EAX
004063f5  75 0f                    JNZ 0x00406406
004063f7  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004063fb  8b 11                    MOV EDX,dword ptr [ECX]
004063fd  b8 ff ff ff 00           MOV EAX,0xffffff
00406402  3b c2                    CMP EAX,EDX
00406404  eb 07                    JMP 0x0040640d
00406406  ba ff ff ff 00           MOV EDX,0xffffff
0040640b  3b d0                    CMP EDX,EAX
0040640d  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00406411  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00406415  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00406418  1b db                    SBB EBX,EBX
0040641a  f7 db                    NEG EBX
0040641c  85 db                    TEST EBX,EBX
0040641e  55                       PUSH EBP
0040641f  8d 3c 0a                 LEA EDI,[EDX + ECX*0x1]
00406422  74 23                    JZ 0x00406447
00406424  c1 e0 02                 SHL EAX,0x2
00406427  8d 68 ff                 LEA EBP,[EAX + -0x1]
0040642a  3b fd                    CMP EDI,EBP
0040642c  76 09                    JBE 0x00406437
0040642e  2b c2                    SUB EAX,EDX
00406430  48                       DEC EAX
00406431  8b c8                    MOV ECX,EAX
00406433  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00406437  8d 44 0a 04              LEA EAX,[EDX + ECX*0x1 + 0x4]
0040643b  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0040643e  c1 e8 02                 SHR EAX,0x2
00406441  8d 4c 81 ff              LEA ECX,[ECX + EAX*0x4 + -0x1]
00406445  eb 19                    JMP 0x00406460
00406447  8d 68 ff                 LEA EBP,[EAX + -0x1]
0040644a  3b fd                    CMP EDI,EBP
0040644c  7e 09                    JLE 0x00406457
0040644e  2b c2                    SUB EAX,EDX
00406450  48                       DEC EAX
00406451  8b c8                    MOV ECX,EAX
00406453  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00406457  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040645a  03 d1                    ADD EDX,ECX
0040645c  8d 4c 90 03              LEA ECX,[EAX + EDX*0x4 + 0x3]
00406460  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00406464  8b fe                    MOV EDI,ESI
00406466  e8 55 fd ff ff           CALL 0x004061c0
0040646b  85 c0                    TEST EAX,EAX
0040646d  5d                       POP EBP
0040646e  74 12                    JZ 0x00406482
00406470  6a 0a                    PUSH 0xa
00406472  56                       PUSH ESI
00406473  e8 78 cc ff ff           CALL 0x004030f0
00406478  83 c4 08                 ADD ESP,0x8
0040647b  5f                       POP EDI
0040647c  5e                       POP ESI
0040647d  5b                       POP EBX
0040647e  83 c4 0c                 ADD ESP,0xc
00406481  c3                       RET
00406482  85 db                    TEST EBX,EBX
00406484  74 1b                    JZ 0x004064a1
00406486  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0040648a  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040648e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00406492  51                       PUSH ECX
00406493  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00406497  e8 c4 fa ff ff           CALL 0x00405f60
0040649c  83 c4 04                 ADD ESP,0x4
0040649f  eb 18                    JMP 0x004064b9
004064a1  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004064a5  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004064a9  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
004064ad  8d 14 82                 LEA EDX,[EDX + EAX*0x4]
004064b0  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004064b4  e8 47 fc ff ff           CALL 0x00406100
004064b9  85 c0                    TEST EAX,EAX
004064bb  74 11                    JZ 0x004064ce
004064bd  50                       PUSH EAX
004064be  56                       PUSH ESI
004064bf  e8 2c cc ff ff           CALL 0x004030f0
004064c4  83 c4 08                 ADD ESP,0x8
004064c7  5f                       POP EDI
004064c8  5e                       POP ESI
004064c9  5b                       POP EBX
004064ca  83 c4 0c                 ADD ESP,0xc
004064cd  c3                       RET
004064ce  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004064d2  5f                       POP EDI
004064d3  5e                       POP ESI
004064d4  5b                       POP EBX
004064d5  83 c4 0c                 ADD ESP,0xc
004064d8  c3                       RET
