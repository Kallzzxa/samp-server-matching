; FUN_0040bde0 @ 0x0040bde0, 134 bytes
0040bde0  51                       PUSH ECX
0040bde1  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040bde5  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0040bde8  53                       PUSH EBX
0040bde9  8b 18                    MOV EBX,dword ptr [EAX]
0040bdeb  55                       PUSH EBP
0040bdec  83 cd ff                 OR EBP,0xffffffff
0040bdef  49                       DEC ECX
0040bdf0  78 60                    JS 0x0040be52
0040bdf2  8d 54 89 05              LEA EDX,[ECX + ECX*0x4 + 0x5]
0040bdf6  41                       INC ECX
0040bdf7  56                       PUSH ESI
0040bdf8  8d 04 90                 LEA EAX,[EAX + EDX*0x4]
0040bdfb  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
0040bdff  57                       PUSH EDI
0040be00  8b 48 f4                 MOV ECX,dword ptr [EAX + -0xc]
0040be03  3b 08                    CMP ECX,dword ptr [EAX]
0040be05  7d 37                    JGE 0x0040be3e
0040be07  8b 70 f8                 MOV ESI,dword ptr [EAX + -0x8]
0040be0a  8b 78 fc                 MOV EDI,dword ptr [EAX + -0x4]
0040be0d  8d 49 00                 LEA ECX,[ECX]
0040be10  8b 50 f4                 MOV EDX,dword ptr [EAX + -0xc]
0040be13  0f b7 0c 56              MOVZX ECX,word ptr [ESI + EDX*0x2]
0040be17  8b 0c 8f                 MOV ECX,dword ptr [EDI + ECX*0x4]
0040be1a  3b cb                    CMP ECX,EBX
0040be1c  77 0a                    JA 0x0040be28
0040be1e  42                       INC EDX
0040be1f  89 50 f4                 MOV dword ptr [EAX + -0xc],EDX
0040be22  3b 10                    CMP EDX,dword ptr [EAX]
0040be24  7c ea                    JL 0x0040be10
0040be26  eb 16                    JMP 0x0040be3e
0040be28  3b cd                    CMP ECX,EBP
0040be2a  73 12                    JNC 0x0040be3e
0040be2c  8b e9                    MOV EBP,ECX
0040be2e  8b 48 f4                 MOV ECX,dword ptr [EAX + -0xc]
0040be31  0f b7 14 4e              MOVZX EDX,word ptr [ESI + ECX*0x2]
0040be35  03 50 04                 ADD EDX,dword ptr [EAX + 0x4]
0040be38  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0040be3c  89 11                    MOV dword ptr [ECX],EDX
0040be3e  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040be42  83 e8 14                 SUB EAX,0x14
0040be45  49                       DEC ECX
0040be46  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0040be4a  75 b4                    JNZ 0x0040be00
0040be4c  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040be50  5f                       POP EDI
0040be51  5e                       POP ESI
0040be52  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0040be56  89 28                    MOV dword ptr [EAX],EBP
0040be58  33 c0                    XOR EAX,EAX
0040be5a  83 fd ff                 CMP EBP,-0x1
0040be5d  89 2a                    MOV dword ptr [EDX],EBP
0040be5f  5d                       POP EBP
0040be60  0f 94 c0                 SETZ AL
0040be63  5b                       POP EBX
0040be64  59                       POP ECX
0040be65  c3                       RET
