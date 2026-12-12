; FUN_0042e240 @ 0x0042e240, 182 bytes
0042e240  51                       PUSH ECX
0042e241  55                       PUSH EBP
0042e242  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0042e246  56                       PUSH ESI
0042e247  57                       PUSH EDI
0042e248  8b f8                    MOV EDI,EAX
0042e24a  8b 47 48                 MOV EAX,dword ptr [EDI + 0x48]
0042e24d  8b 4f 4c                 MOV ECX,dword ptr [EDI + 0x4c]
0042e250  2b c3                    SUB EAX,EBX
0042e252  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0042e255  8d 34 c1                 LEA ESI,[ECX + EAX*0x8]
0042e258  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042e25c  85 c0                    TEST EAX,EAX
0042e25e  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0042e262  74 07                    JZ 0x0042e26b
0042e264  e8 37 eb fd ff           CALL 0x0040cda0
0042e269  eb 02                    JMP 0x0042e26d
0042e26b  33 c0                    XOR EAX,EAX
0042e26d  8d 54 e8 58              LEA EDX,[EAX + EBP*0x8 + 0x58]
0042e271  8b 47 34                 MOV EAX,dword ptr [EDI + 0x34]
0042e274  8b 04 98                 MOV EAX,dword ptr [EAX + EBX*0x4]
0042e277  85 c0                    TEST EAX,EAX
0042e279  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
0042e27d  74 0f                    JZ 0x0042e28e
0042e27f  e8 cc f9 ff ff           CALL 0x0042dc50
0042e284  8b 4f 34                 MOV ECX,dword ptr [EDI + 0x34]
0042e287  c7 04 99 00 00 00 00     MOV dword ptr [ECX + EBX*0x4],0x0
0042e28e  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0042e292  56                       PUSH ESI
0042e293  33 c0                    XOR EAX,EAX
0042e295  e8 e6 68 fe ff           CALL 0x00414b80
0042e29a  83 c4 04                 ADD ESP,0x4
0042e29d  85 c0                    TEST EAX,EAX
0042e29f  75 4e                    JNZ 0x0042e2ef
0042e2a1  85 ed                    TEST EBP,EBP
0042e2a3  8b 76 14                 MOV ESI,dword ptr [ESI + 0x14]
0042e2a6  8b 57 34                 MOV EDX,dword ptr [EDI + 0x34]
0042e2a9  89 34 9a                 MOV dword ptr [EDX + EBX*0x4],ESI
0042e2ac  b9 16 00 00 00           MOV ECX,0x16
0042e2b1  8b fe                    MOV EDI,ESI
0042e2b3  f3 ab                    STOSD.REP ES:EDI
0042e2b5  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042e2b9  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0042e2bc  89 6e 2c                 MOV dword ptr [ESI + 0x2c],EBP
0042e2bf  74 0d                    JZ 0x0042e2ce
0042e2c1  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042e2c5  8b 51 14                 MOV EDX,dword ptr [ECX + 0x14]
0042e2c8  83 c2 58                 ADD EDX,0x58
0042e2cb  89 56 4c                 MOV dword ptr [ESI + 0x4c],EDX
0042e2ce  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042e2d2  85 c0                    TEST EAX,EAX
0042e2d4  74 12                    JZ 0x0042e2e8
0042e2d6  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042e2da  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
0042e2dd  8d 54 e9 58              LEA EDX,[ECX + EBP*0x8 + 0x58]
0042e2e1  89 16                    MOV dword ptr [ESI],EDX
0042e2e3  e8 c8 ea fd ff           CALL 0x0040cdb0
0042e2e8  5f                       POP EDI
0042e2e9  8b c6                    MOV EAX,ESI
0042e2eb  5e                       POP ESI
0042e2ec  5d                       POP EBP
0042e2ed  59                       POP ECX
0042e2ee  c3                       RET
0042e2ef  5f                       POP EDI
0042e2f0  5e                       POP ESI
0042e2f1  33 c0                    XOR EAX,EAX
0042e2f3  5d                       POP EBP
0042e2f4  59                       POP ECX
0042e2f5  c3                       RET
