; FUN_00451d20 @ 0x00451d20, 368 bytes
00451d20  6a ff                    PUSH -0x1
00451d22  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00451d28  68 bb 0d 4b 00           PUSH 0x4b0dbb
00451d2d  50                       PUSH EAX
00451d2e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00451d35  81 ec 20 01 00 00        SUB ESP,0x120
00451d3b  53                       PUSH EBX
00451d3c  55                       PUSH EBP
00451d3d  56                       PUSH ESI
00451d3e  8b f1                    MOV ESI,ECX
00451d40  8b 06                    MOV EAX,dword ptr [ESI]
00451d42  57                       PUSH EDI
00451d43  ff 50 28                 CALL dword ptr [EAX + 0x28]
00451d46  84 c0                    TEST AL,AL
00451d48  0f 84 27 01 00 00        JZ 0x00451e75
00451d4e  8b ac 24 40 01 00 00     MOV EBP,dword ptr [ESP + 0x140]
00451d55  33 db                    XOR EBX,EBX
00451d57  3b eb                    CMP EBP,EBX
00451d59  0f 84 16 01 00 00        JZ 0x00451e75
00451d5f  8a 45 00                 MOV AL,byte ptr [EBP]
00451d62  3c 30                    CMP AL,0x30
00451d64  7c 04                    JL 0x00451d6a
00451d66  3c 32                    CMP AL,0x32
00451d68  7e 0d                    JLE 0x00451d77
00451d6a  55                       PUSH EBP
00451d6b  b9 31 63 4f 00           MOV ECX,0x4f6331
00451d70  e8 ab 0d 01 00           CALL 0x00462b20
00451d75  8b e8                    MOV EBP,EAX
00451d77  8b 8c 24 44 01 00 00     MOV ECX,dword ptr [ESP + 0x144]
00451d7e  8b 16                    MOV EDX,dword ptr [ESI]
00451d80  8d 44 24 14              LEA EAX,[ESP + 0x14]
00451d84  50                       PUSH EAX
00451d85  51                       PUSH ECX
00451d86  55                       PUSH EBP
00451d87  8b ce                    MOV ECX,ESI
00451d89  ff 92 bc 00 00 00        CALL dword ptr [EDX + 0xbc]
00451d8f  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00451d93  e8 08 bb ff ff           CALL 0x0044d8a0
00451d98  6a 01                    PUSH 0x1
00451d9a  6a 08                    PUSH 0x8
00451d9c  8d 54 24 18              LEA EDX,[ESP + 0x18]
00451da0  52                       PUSH EDX
00451da1  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00451da5  89 9c 24 44 01 00 00     MOV dword ptr [ESP + 0x144],EBX
00451dac  c6 44 24 1c 37           MOV byte ptr [ESP + 0x1c],0x37
00451db1  e8 8a c1 ff ff           CALL 0x0044df40
00451db6  8b 84 24 4c 01 00 00     MOV EAX,dword ptr [ESP + 0x14c]
00451dbd  3b c3                    CMP EAX,EBX
00451dbf  7e 14                    JLE 0x00451dd5
00451dc1  50                       PUSH EAX
00451dc2  8b 84 24 4c 01 00 00     MOV EAX,dword ptr [ESP + 0x14c]
00451dc9  50                       PUSH EAX
00451dca  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00451dce  e8 1d c2 ff ff           CALL 0x0044dff0
00451dd3  eb 16                    JMP 0x00451deb
00451dd5  6a 01                    PUSH 0x1
00451dd7  6a 08                    PUSH 0x8
00451dd9  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00451ddd  51                       PUSH ECX
00451dde  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00451de2  88 5c 24 1c              MOV byte ptr [ESP + 0x1c],BL
00451de6  e8 55 c1 ff ff           CALL 0x0044df40
00451deb  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
00451df1  33 ff                    XOR EDI,EDI
00451df3  3b c3                    CMP EAX,EBX
00451df5  76 40                    JBE 0x00451e37
00451df7  eb 07                    JMP 0x00451e00
00451df9  8d a4 24 00 00 00 00     ; alignment pad
00451e00  8b 96 b8 03 00 00        MOV EDX,dword ptr [ESI + 0x3b8]
00451e06  8b 0c ba                 MOV ECX,dword ptr [EDX + EDI*0x4]
00451e09  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00451e0d  8b 01                    MOV EAX,dword ptr [ECX]
00451e0f  83 ec 08                 SUB ESP,0x8
00451e12  8b d4                    MOV EDX,ESP
00451e14  89 1a                    MOV dword ptr [EDX],EBX
00451e16  66 8b 5c 24 20           MOV BX,word ptr [ESP + 0x20]
00451e1b  66 89 5a 04              MOV word ptr [EDX + 0x4],BX
00451e1f  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00451e23  52                       PUSH EDX
00451e24  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
00451e28  52                       PUSH EDX
00451e29  ff 50 1c                 CALL dword ptr [EAX + 0x1c]
00451e2c  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
00451e32  47                       INC EDI
00451e33  3b f8                    CMP EDI,EAX
00451e35  72 c9                    JC 0x00451e00
00451e37  8b 84 24 44 01 00 00     MOV EAX,dword ptr [ESP + 0x144]
00451e3e  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00451e42  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00451e46  50                       PUSH EAX
00451e47  8b 86 18 0c 00 00        MOV EAX,dword ptr [ESI + 0xc18]
00451e4d  83 c1 07                 ADD ECX,0x7
00451e50  55                       PUSH EBP
00451e51  c1 f9 03                 SAR ECX,0x3
00451e54  51                       PUSH ECX
00451e55  52                       PUSH EDX
00451e56  50                       PUSH EAX
00451e57  b9 31 63 4f 00           MOV ECX,0x4f6331
00451e5c  e8 7f 0e 01 00           CALL 0x00462ce0
00451e61  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00451e65  c7 84 24 38 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x138],0xffffffff
00451e70  e8 3b bb ff ff           CALL 0x0044d9b0
00451e75  8b 8c 24 30 01 00 00     MOV ECX,dword ptr [ESP + 0x130]
00451e7c  5f                       POP EDI
00451e7d  5e                       POP ESI
00451e7e  5d                       POP EBP
00451e7f  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00451e86  5b                       POP EBX
00451e87  81 c4 2c 01 00 00        ADD ESP,0x12c
00451e8d  c2 10 00                 RET 0x10
