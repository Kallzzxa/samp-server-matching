; FUN_00493d40 @ 0x00493d40, 262 bytes
00493d40  83 ec 14                 SUB ESP,0x14
00493d43  53                       PUSH EBX
00493d44  55                       PUSH EBP
00493d45  56                       PUSH ESI
00493d46  8b f1                    MOV ESI,ECX
00493d48  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00493d4b  33 d2                    XOR EDX,EDX
00493d4d  85 c0                    TEST EAX,EAX
00493d4f  57                       PUSH EDI
00493d50  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00493d54  0f 84 e2 00 00 00        JZ 0x00493e3c
00493d5a  8b 80 50 0d 03 00        MOV EAX,dword ptr [EAX + 0x30d50]
00493d60  85 c0                    TEST EAX,EAX
00493d62  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00493d66  0f 8c d0 00 00 00        JL 0x00493e3c
00493d6c  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
00493d70  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
00493d74  33 ff                    XOR EDI,EDI
00493d76  eb 08                    JMP 0x00493d80
00493d78  8d a4 24 00 00 00 00 90  ; alignment pad
00493d80  66 81 fa e8 03           CMP DX,0x3e8
00493d85  0f 83 99 00 00 00        JNC 0x00493e24
00493d8b  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00493d8e  8b 84 b9 e4 4d 02 00     MOV EAX,dword ptr [ECX + EDI*0x4 + 0x24de4]
00493d95  85 c0                    TEST EAX,EAX
00493d97  0f 84 87 00 00 00        JZ 0x00493e24
00493d9d  66 3b d3                 CMP DX,BX
00493da0  0f 84 7e 00 00 00        JZ 0x00493e24
00493da6  66 81 fb e8 03           CMP BX,0x3e8
00493dab  8b 84 b9 84 5d 02 00     MOV EAX,dword ptr [ECX + EDI*0x4 + 0x25d84]
00493db2  73 70                    JNC 0x00493e24
00493db4  0f b7 d3                 MOVZX EDX,BX
00493db7  80 bc 02 55 01 00 00 00  CMP byte ptr [EDX + EAX*0x1 + 0x155],0x0
00493dbf  74 63                    JZ 0x00493e24
00493dc1  8a 44 24 30              MOV AL,byte ptr [ESP + 0x30]
00493dc5  84 c0                    TEST AL,AL
00493dc7  74 25                    JZ 0x00493dee
00493dc9  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00493dcd  50                       PUSH EAX
00493dce  53                       PUSH EBX
00493dcf  e8 8c 1f fd ff           CALL 0x00465d60
00493dd4  d9 5c 24 28              FSTP float ptr [ESP + 0x28]
00493dd8  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00493ddc  51                       PUSH ECX
00493ddd  8b ce                    MOV ECX,ESI
00493ddf  e8 0c ff ff ff           CALL 0x00493cf0
00493de4  85 c0                    TEST EAX,EAX
00493de6  75 3c                    JNZ 0x00493e24
00493de8  8d 44 24 18              LEA EAX,[ESP + 0x18]
00493dec  eb 04                    JMP 0x00493df2
00493dee  8d 44 24 1e              LEA EAX,[ESP + 0x1e]
00493df2  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493df5  8b 11                    MOV EDX,dword ptr [ECX]
00493df7  57                       PUSH EDI
00493df8  50                       PUSH EAX
00493df9  ff 92 e8 00 00 00        CALL dword ptr [EDX + 0xe8]
00493dff  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493e02  8b 11                    MOV EDX,dword ptr [ECX]
00493e04  8b 38                    MOV EDI,dword ptr [EAX]
00493e06  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
00493e0a  6a 00                    PUSH 0x0
00493e0c  83 ec 08                 SUB ESP,0x8
00493e0f  8b cc                    MOV ECX,ESP
00493e11  6a 01                    PUSH 0x1
00493e13  6a 07                    PUSH 0x7
00493e15  89 39                    MOV dword ptr [ECX],EDI
00493e17  6a 01                    PUSH 0x1
00493e19  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00493e1d  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493e20  55                       PUSH EBP
00493e21  ff 52 1c                 CALL dword ptr [EDX + 0x1c]
00493e24  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00493e28  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00493e2c  42                       INC EDX
00493e2d  0f b7 fa                 MOVZX EDI,DX
00493e30  3b f8                    CMP EDI,EAX
00493e32  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00493e36  0f 8e 44 ff ff ff        JLE 0x00493d80
00493e3c  5f                       POP EDI
00493e3d  5e                       POP ESI
00493e3e  5d                       POP EBP
00493e3f  5b                       POP EBX
00493e40  83 c4 14                 ADD ESP,0x14
00493e43  c2 0c 00                 RET 0xc
