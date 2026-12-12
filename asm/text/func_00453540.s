; FUN_00453540 @ 0x00453540, 247 bytes
00453540  53                       PUSH EBX
00453541  56                       PUSH ESI
00453542  57                       PUSH EDI
00453543  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00453547  8b 07                    MOV EAX,dword ptr [EDI]
00453549  83 c0 07                 ADD EAX,0x7
0045354c  a9 f8 ff ff ff           TEST EAX,0xfffffff8
00453551  8b f1                    MOV ESI,ECX
00453553  0f 84 d6 00 00 00        JZ 0x0045362f
00453559  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
0045355f  85 c0                    TEST EAX,EAX
00453561  0f 84 c8 00 00 00        JZ 0x0045362f
00453567  80 7e 04 01              CMP byte ptr [ESI + 0x4],0x1
0045356b  0f 84 be 00 00 00        JZ 0x0045362f
00453571  8b 5c 24 28              MOV EBX,dword ptr [ESP + 0x28]
00453575  84 db                    TEST BL,BL
00453577  75 7a                    JNZ 0x004535f3
00453579  68 3c ac 4c 00           PUSH 0x4cac3c
0045357e  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00453582  e8 39 b9 ff ff           CALL 0x0044eec0
00453587  84 c0                    TEST AL,AL
00453589  0f 85 a0 00 00 00        JNZ 0x0045362f
0045358f  8b 86 28 0c 00 00        MOV EAX,dword ptr [ESI + 0xc28]
00453595  85 c0                    TEST EAX,EAX
00453597  74 5a                    JZ 0x004535f3
00453599  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045359d  8b 16                    MOV EDX,dword ptr [ESI]
0045359f  83 ec 08                 SUB ESP,0x8
004535a2  8b c4                    MOV EAX,ESP
004535a4  89 08                    MOV dword ptr [EAX],ECX
004535a6  66 8b 4c 24 2c           MOV CX,word ptr [ESP + 0x2c]
004535ab  66 89 48 04              MOV word ptr [EAX + 0x4],CX
004535af  8b ce                    MOV ECX,ESI
004535b1  ff 52 5c                 CALL dword ptr [EDX + 0x5c]
004535b4  83 f8 ff                 CMP EAX,-0x1
004535b7  75 3a                    JNZ 0x004535f3
004535b9  8b 8e 28 0c 00 00        MOV ECX,dword ptr [ESI + 0xc28]
004535bf  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
004535c3  8b 07                    MOV EAX,dword ptr [EDI]
004535c5  8b 7f 0c                 MOV EDI,dword ptr [EDI + 0xc]
004535c8  8b 11                    MOV EDX,dword ptr [ECX]
004535ca  83 ec 08                 SUB ESP,0x8
004535cd  8b f4                    MOV ESI,ESP
004535cf  89 1e                    MOV dword ptr [ESI],EBX
004535d1  66 8b 5c 24 2c           MOV BX,word ptr [ESP + 0x2c]
004535d6  66 89 5e 04              MOV word ptr [ESI + 0x4],BX
004535da  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004535de  56                       PUSH ESI
004535df  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004535e3  56                       PUSH ESI
004535e4  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
004535e8  56                       PUSH ESI
004535e9  50                       PUSH EAX
004535ea  57                       PUSH EDI
004535eb  ff 12                    CALL dword ptr [EDX]
004535ed  5f                       POP EDI
004535ee  5e                       POP ESI
004535ef  5b                       POP EBX
004535f0  c2 1c 00                 RET 0x1c
004535f3  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
004535f7  66 8b 54 24 24           MOV DX,word ptr [ESP + 0x24]
004535fc  6a 00                    PUSH 0x0
004535fe  53                       PUSH EBX
004535ff  83 ec 08                 SUB ESP,0x8
00453602  8b c4                    MOV EAX,ESP
00453604  89 08                    MOV dword ptr [EAX],ECX
00453606  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0045360a  66 89 50 04              MOV word ptr [EAX + 0x4],DX
0045360e  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00453612  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00453616  50                       PUSH EAX
00453617  8b 07                    MOV EAX,dword ptr [EDI]
00453619  51                       PUSH ECX
0045361a  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0045361d  52                       PUSH EDX
0045361e  50                       PUSH EAX
0045361f  51                       PUSH ECX
00453620  8b ce                    MOV ECX,ESI
00453622  e8 49 eb ff ff           CALL 0x00452170
00453627  b0 01                    MOV AL,0x1
00453629  5f                       POP EDI
0045362a  5e                       POP ESI
0045362b  5b                       POP EBX
0045362c  c2 1c 00                 RET 0x1c
0045362f  5f                       POP EDI
00453630  5e                       POP ESI
00453631  32 c0                    XOR AL,AL
00453633  5b                       POP EBX
00453634  c2 1c 00                 RET 0x1c
