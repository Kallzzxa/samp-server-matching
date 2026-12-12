; FUN_004838c0 @ 0x004838c0, 296 bytes
004838c0  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004838c5  83 ec 40                 SUB ESP,0x40
004838c8  53                       PUSH EBX
004838c9  8b d9                    MOV EBX,ECX
004838cb  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004838ce  85 c9                    TEST ECX,ECX
004838d0  0f 84 0b 01 00 00        JZ 0x004839e1
004838d6  80 bb 95 2f 00 00 02     CMP byte ptr [EBX + 0x2f95],0x2
004838dd  55                       PUSH EBP
004838de  8b 6c 24 4c              MOV EBP,dword ptr [ESP + 0x4c]
004838e2  56                       PUSH ESI
004838e3  57                       PUSH EDI
004838e4  8d bb 17 01 00 00        LEA EDI,[EBX + 0x117]
004838ea  b9 0d 00 00 00           MOV ECX,0xd
004838ef  8b f5                    MOV ESI,EBP
004838f1  f3 a5                    MOVSD.REP ES:EDI,ESI
004838f3  66 a5                    MOVSW ES:EDI,ESI
004838f5  0f 85 e3 00 00 00        JNZ 0x004839de
004838fb  66 8b 45 00              MOV AX,word ptr [EBP]
004838ff  66 39 43 60              CMP word ptr [EBX + 0x60],AX
00483903  0f 85 d5 00 00 00        JNZ 0x004839de
00483909  66 3d d0 07              CMP AX,0x7d0
0048390d  0f 83 cb 00 00 00        JNC 0x004839de
00483913  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00483919  0f b7 c8                 MOVZX ECX,AX
0048391c  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
0048391f  8b b4 88 54 3f 00 00     MOV ESI,dword ptr [EAX + ECX*0x4 + 0x3f54]
00483926  85 f6                    TEST ESI,ESI
00483928  0f 84 b0 00 00 00        JZ 0x004839de
0048392e  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00483932  51                       PUSH ECX
00483933  8d 53 2f                 LEA EDX,[EBX + 0x2f]
00483936  52                       PUSH EDX
00483937  e8 e4 b7 00 00           CALL 0x0048f120
0048393c  8d 83 19 01 00 00        LEA EAX,[EBX + 0x119]
00483942  8b 08                    MOV ECX,dword ptr [EAX]
00483944  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
00483947  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0048394a  83 c4 08                 ADD ESP,0x8
0048394d  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
00483951  6a 01                    PUSH 0x1
00483953  33 d2                    XOR EDX,EDX
00483955  66 8b 93 53 2d 00 00     MOV DX,word ptr [EBX + 0x2d53]
0048395c  68 ff ff 00 00           PUSH 0xffff
00483961  89 4c 24 48              MOV dword ptr [ESP + 0x48],ECX
00483965  68 00 00 7a 44           PUSH 0x447a0000
0048396a  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0048396e  51                       PUSH ECX
0048396f  8b ce                    MOV ECX,ESI
00483971  52                       PUSH EDX
00483972  89 44 24 5c              MOV dword ptr [ESP + 0x5c],EAX
00483976  e8 e5 5b 00 00           CALL 0x00489560
0048397b  8d 83 35 01 00 00        LEA EAX,[EBX + 0x135]
00483981  8b 08                    MOV ECX,dword ptr [EAX]
00483983  83 c6 4c                 ADD ESI,0x4c
00483986  89 0e                    MOV dword ptr [ESI],ECX
00483988  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0048398b  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0048398e  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00483991  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
00483994  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483999  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0048399c  85 c9                    TEST ECX,ECX
0048399e  8b 30                    MOV ESI,dword ptr [EAX]
004839a0  74 3c                    JZ 0x004839de
004839a2  85 f6                    TEST ESI,ESI
004839a4  74 38                    JZ 0x004839de
004839a6  0f b7 55 00              MOVZX EDX,word ptr [EBP]
004839aa  0f b7 83 53 2d 00 00     MOVZX EAX,word ptr [EBX + 0x2d53]
004839b1  52                       PUSH EDX
004839b2  50                       PUSH EAX
004839b3  e8 c8 95 fe ff           CALL 0x0046cf80
004839b8  85 c0                    TEST EAX,EAX
004839ba  74 22                    JZ 0x004839de
004839bc  0f b7 4d 00              MOVZX ECX,word ptr [EBP]
004839c0  0f b7 93 53 2d 00 00     MOVZX EDX,word ptr [EBX + 0x2d53]
004839c7  51                       PUSH ECX
004839c8  52                       PUSH EDX
004839c9  8b ce                    MOV ECX,ESI
004839cb  e8 90 bd fe ff           CALL 0x0046f760
004839d0  85 c0                    TEST EAX,EAX
004839d2  74 0a                    JZ 0x004839de
004839d4  c7 83 8d 2f 00 00 01 00 00 00 MOV dword ptr [EBX + 0x2f8d],0x1
004839de  5f                       POP EDI
004839df  5e                       POP ESI
004839e0  5d                       POP EBP
004839e1  5b                       POP EBX
004839e2  83 c4 40                 ADD ESP,0x40
004839e5  c2 04 00                 RET 0x4
