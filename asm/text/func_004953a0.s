; FUN_004953a0 @ 0x004953a0, 235 bytes
004953a0  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004953a6  6a ff                    PUSH -0x1
004953a8  68 8b 1b 4b 00           PUSH 0x4b1b8b
004953ad  50                       PUSH EAX
004953ae  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
004953b5  81 ec 50 01 00 00        SUB ESP,0x150
004953bb  56                       PUSH ESI
004953bc  8b f1                    MOV ESI,ECX
004953be  8b 8c 24 64 01 00 00     MOV ECX,dword ptr [ESP + 0x164]
004953c5  66 8b 01                 MOV AX,word ptr [ECX]
004953c8  66 3d e8 03              CMP AX,0x3e8
004953cc  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
004953cf  57                       PUSH EDI
004953d0  72 04                    JC 0x004953d6
004953d2  33 ff                    XOR EDI,EDI
004953d4  eb 0a                    JMP 0x004953e0
004953d6  0f b7 c0                 MOVZX EAX,AX
004953d9  8b bc 82 84 5d 02 00     MOV EDI,dword ptr [EDX + EAX*0x4 + 0x25d84]
004953e0  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
004953e3  8b 41 10                 MOV EAX,dword ptr [ECX + 0x10]
004953e6  6a 00                    PUSH 0x0
004953e8  52                       PUSH EDX
004953e9  50                       PUSH EAX
004953ea  8d 4c 24 50              LEA ECX,[ESP + 0x50]
004953ee  e8 3d 85 fb ff           CALL 0x0044d930
004953f3  8b 76 5e                 MOV ESI,dword ptr [ESI + 0x5e]
004953f6  83 fe 01                 CMP ESI,0x1
004953f9  c7 84 24 60 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x160],0x0
00495404  75 58                    JNZ 0x0049545e
00495406  56                       PUSH ESI
00495407  6a 08                    PUSH 0x8
00495409  8d 4c 24 13              LEA ECX,[ESP + 0x13]
0049540d  51                       PUSH ECX
0049540e  8d 4c 24 50              LEA ECX,[ESP + 0x50]
00495412  c6 44 24 17 00           MOV byte ptr [ESP + 0x17],0x0
00495417  e8 54 86 fb ff           CALL 0x0044da70
0049541c  6a 36                    PUSH 0x36
0049541e  8d 54 24 10              LEA EDX,[ESP + 0x10]
00495422  52                       PUSH EDX
00495423  8d 4c 24 4c              LEA ECX,[ESP + 0x4c]
00495427  e8 d4 89 fb ff           CALL 0x0044de00
0049542c  85 ff                    TEST EDI,EDI
0049542e  74 2e                    JZ 0x0049545e
00495430  8d 44 24 2a              LEA EAX,[ESP + 0x2a]
00495434  50                       PUSH EAX
00495435  e8 86 99 ff ff           CALL 0x0048edc0
0049543a  83 c4 04                 ADD ESP,0x4
0049543d  84 c0                    TEST AL,AL
0049543f  74 1d                    JZ 0x0049545e
00495441  8d 4c 24 0e              LEA ECX,[ESP + 0xe]
00495445  51                       PUSH ECX
00495446  e8 05 99 ff ff           CALL 0x0048ed50
0049544b  83 c4 04                 ADD ESP,0x4
0049544e  84 c0                    TEST AL,AL
00495450  74 0c                    JZ 0x0049545e
00495452  8d 54 24 0c              LEA EDX,[ESP + 0xc]
00495456  52                       PUSH EDX
00495457  8b cf                    MOV ECX,EDI
00495459  e8 62 e4 fe ff           CALL 0x004838c0
0049545e  8d 4c 24 44              LEA ECX,[ESP + 0x44]
00495462  c7 84 24 60 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x160],0xffffffff
0049546d  e8 3e 85 fb ff           CALL 0x0044d9b0
00495472  8b 8c 24 58 01 00 00     MOV ECX,dword ptr [ESP + 0x158]
00495479  5f                       POP EDI
0049547a  5e                       POP ESI
0049547b  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00495482  81 c4 5c 01 00 00        ADD ESP,0x15c
00495488  c2 04 00                 RET 0x4
