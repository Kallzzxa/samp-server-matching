; FUN_0045d560 @ 0x0045d560, 497 bytes
0045d560  6a ff                    PUSH -0x1
0045d562  68 fb 10 4b 00           PUSH 0x4b10fb
0045d567  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0045d56d  50                       PUSH EAX
0045d56e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0045d575  81 ec 20 01 00 00        SUB ESP,0x120
0045d57b  53                       PUSH EBX
0045d57c  55                       PUSH EBP
0045d57d  56                       PUSH ESI
0045d57e  8b f1                    MOV ESI,ECX
0045d580  57                       PUSH EDI
0045d581  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0045d585  e8 16 03 ff ff           CALL 0x0044d8a0
0045d58a  33 ff                    XOR EDI,EDI
0045d58c  8b ce                    MOV ECX,ESI
0045d58e  89 bc 24 38 01 00 00     MOV dword ptr [ESP + 0x138],EDI
0045d595  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0045d599  33 ed                    XOR EBP,EBP
0045d59b  e8 60 dd ff ff           CALL 0x0045b300
0045d5a0  85 c0                    TEST EAX,EAX
0045d5a2  0f 86 e0 00 00 00        JBE 0x0045d688
0045d5a8  c7 44 24 10 31 00 00 00  MOV dword ptr [ESP + 0x10],0x31
0045d5b0  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0045d5b4  3b 84 24 44 01 00 00     CMP EAX,dword ptr [ESP + 0x144]
0045d5bb  0f 8f c7 00 00 00        JG 0x0045d688
0045d5c1  57                       PUSH EDI
0045d5c2  8b ce                    MOV ECX,ESI
0045d5c4  e8 27 dd ff ff           CALL 0x0045b2f0
0045d5c9  57                       PUSH EDI
0045d5ca  8b ce                    MOV ECX,ESI
0045d5cc  8b d8                    MOV EBX,EAX
0045d5ce  e8 1d dd ff ff           CALL 0x0045b2f0
0045d5d3  66 8b 0b                 MOV CX,word ptr [EBX]
0045d5d6  66 3b 48 02              CMP CX,word ptr [EAX + 0x2]
0045d5da  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0045d5de  0f 94 c0                 SETZ AL
0045d5e1  84 c0                    TEST AL,AL
0045d5e3  74 07                    JZ 0x0045d5ec
0045d5e5  e8 a6 08 ff ff           CALL 0x0044de90
0045d5ea  eb 05                    JMP 0x0045d5f1
0045d5ec  e8 7f 08 ff ff           CALL 0x0044de70
0045d5f1  57                       PUSH EDI
0045d5f2  8b ce                    MOV ECX,ESI
0045d5f4  e8 f7 dc ff ff           CALL 0x0045b2f0
0045d5f9  33 d2                    XOR EDX,EDX
0045d5fb  66 8b 10                 MOV DX,word ptr [EAX]
0045d5fe  6a 01                    PUSH 0x1
0045d600  6a 10                    PUSH 0x10
0045d602  8d 44 24 20              LEA EAX,[ESP + 0x20]
0045d606  50                       PUSH EAX
0045d607  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0045d60b  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0045d60f  e8 2c 09 ff ff           CALL 0x0044df40
0045d614  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0045d618  83 c2 11                 ADD EDX,0x11
0045d61b  57                       PUSH EDI
0045d61c  8b ce                    MOV ECX,ESI
0045d61e  83 c5 11                 ADD EBP,0x11
0045d621  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
0045d625  e8 c6 dc ff ff           CALL 0x0045b2f0
0045d62a  57                       PUSH EDI
0045d62b  8b ce                    MOV ECX,ESI
0045d62d  8b d8                    MOV EBX,EAX
0045d62f  e8 bc dc ff ff           CALL 0x0045b2f0
0045d634  66 8b 0b                 MOV CX,word ptr [EBX]
0045d637  66 3b 48 02              CMP CX,word ptr [EAX + 0x2]
0045d63b  74 32                    JZ 0x0045d66f
0045d63d  57                       PUSH EDI
0045d63e  8b ce                    MOV ECX,ESI
0045d640  e8 ab dc ff ff           CALL 0x0045b2f0
0045d645  33 d2                    XOR EDX,EDX
0045d647  66 8b 50 02              MOV DX,word ptr [EAX + 0x2]
0045d64b  6a 01                    PUSH 0x1
0045d64d  6a 10                    PUSH 0x10
0045d64f  8d 44 24 20              LEA EAX,[ESP + 0x20]
0045d653  50                       PUSH EAX
0045d654  8d 4c 24 28              LEA ECX,[ESP + 0x28]
0045d658  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0045d65c  e8 df 08 ff ff           CALL 0x0044df40
0045d661  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0045d665  83 c5 10                 ADD EBP,0x10
0045d668  83 c0 10                 ADD EAX,0x10
0045d66b  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0045d66f  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0045d673  43                       INC EBX
0045d674  8b ce                    MOV ECX,ESI
0045d676  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0045d67a  47                       INC EDI
0045d67b  e8 80 dc ff ff           CALL 0x0045b300
0045d680  3b f8                    CMP EDI,EAX
0045d682  0f 82 28 ff ff ff        JC 0x0045d5b0
0045d688  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045d68c  8b bc 24 40 01 00 00     MOV EDI,dword ptr [ESP + 0x140]
0045d693  8b 1f                    MOV EBX,dword ptr [EDI]
0045d695  6a 01                    PUSH 0x1
0045d697  6a 10                    PUSH 0x10
0045d699  8d 54 24 20              LEA EDX,[ESP + 0x20]
0045d69d  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0045d6a1  52                       PUSH EDX
0045d6a2  8b cf                    MOV ECX,EDI
0045d6a4  e8 d7 09 ff ff           CALL 0x0044e080
0045d6a9  8b 07                    MOV EAX,dword ptr [EDI]
0045d6ab  2b c3                    SUB EAX,EBX
0045d6ad  03 e8                    ADD EBP,EAX
0045d6af  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0045d6b3  50                       PUSH EAX
0045d6b4  8d 4c 24 20              LEA ECX,[ESP + 0x20]
0045d6b8  51                       PUSH ECX
0045d6b9  8b cf                    MOV ECX,EDI
0045d6bb  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0045d6bf  e8 5c 06 ff ff           CALL 0x0044dd20
0045d6c4  8a 84 24 48 01 00 00     MOV AL,byte ptr [ESP + 0x148]
0045d6cb  84 c0                    TEST AL,AL
0045d6cd  74 51                    JZ 0x0045d720
0045d6cf  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0045d6d3  66 85 db                 TEST BX,BX
0045d6d6  74 48                    JZ 0x0045d720
0045d6d8  8b ce                    MOV ECX,ESI
0045d6da  e8 21 dc ff ff           CALL 0x0045b300
0045d6df  0f b7 db                 MOVZX EBX,BX
0045d6e2  8b e8                    MOV EBP,EAX
0045d6e4  33 ff                    XOR EDI,EDI
0045d6e6  2b eb                    SUB EBP,EBX
0045d6e8  74 2a                    JZ 0x0045d714
0045d6ea  8d 9b 00 00 00 00        LEA EBX,[EBX]
0045d6f0  8d 14 3b                 LEA EDX,[EBX + EDI*0x1]
0045d6f3  52                       PUSH EDX
0045d6f4  8b ce                    MOV ECX,ESI
0045d6f6  e8 f5 db ff ff           CALL 0x0045b2f0
0045d6fb  57                       PUSH EDI
0045d6fc  8b ce                    MOV ECX,ESI
0045d6fe  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0045d702  e8 e9 db ff ff           CALL 0x0045b2f0
0045d707  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045d70b  8b 11                    MOV EDX,dword ptr [ECX]
0045d70d  47                       INC EDI
0045d70e  3b fd                    CMP EDI,EBP
0045d710  89 10                    MOV dword ptr [EAX],EDX
0045d712  72 dc                    JC 0x0045d6f0
0045d714  53                       PUSH EBX
0045d715  8b ce                    MOV ECX,ESI
0045d717  e8 04 f1 ff ff           CALL 0x0045c820
0045d71c  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0045d720  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0045d724  c7 84 24 38 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x138],0xffffffff
0045d72f  e8 7c 02 ff ff           CALL 0x0044d9b0
0045d734  8b 8c 24 30 01 00 00     MOV ECX,dword ptr [ESP + 0x130]
0045d73b  5f                       POP EDI
0045d73c  5e                       POP ESI
0045d73d  8b c5                    MOV EAX,EBP
0045d73f  5d                       POP EBP
0045d740  5b                       POP EBX
0045d741  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0045d748  81 c4 2c 01 00 00        ADD ESP,0x12c
0045d74e  c2 0c 00                 RET 0xc
