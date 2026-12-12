; FUN_00466c00 @ 0x00466c00, 314 bytes
00466c00  51                       PUSH ECX
00466c01  33 c0                    XOR EAX,EAX
00466c03  53                       PUSH EBX
00466c04  8b d9                    MOV EBX,ECX
00466c06  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00466c0a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00466c10  0f b7 c8                 MOVZX ECX,AX
00466c13  83 3c 8b 00              CMP dword ptr [EBX + ECX*0x4],0x0
00466c17  74 07                    JZ 0x00466c20
00466c19  40                       INC EAX
00466c1a  66 3d 00 08              CMP AX,0x800
00466c1e  72 f0                    JC 0x00466c10
00466c20  66 3d 00 08              CMP AX,0x800
00466c24  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00466c28  75 09                    JNZ 0x00466c33
00466c2a  66 0d ff ff              OR AX,0xffff
00466c2e  5b                       POP EBX
00466c2f  59                       POP ECX
00466c30  c2 0c 00                 RET 0xc
00466c33  55                       PUSH EBP
00466c34  0f b7 e8                 MOVZX EBP,AX
00466c37  8b d5                    MOV EDX,EBP
00466c39  69 d2 e8 03 00 00        IMUL EDX,EDX,0x3e8
00466c3f  56                       PUSH ESI
00466c40  57                       PUSH EDI
00466c41  8d bc 1a 00 60 00 00     LEA EDI,[EDX + EBX*0x1 + 0x6000]
00466c48  33 c0                    XOR EAX,EAX
00466c4a  6a 3f                    PUSH 0x3f
00466c4c  b9 fa 00 00 00           MOV ECX,0xfa
00466c51  6a 01                    PUSH 0x1
00466c53  f3 ab                    STOSD.REP ES:EDI
00466c55  e8 22 b3 03 00           CALL 0x004a1f7c
00466c5a  68 01 04 00 00           PUSH 0x401
00466c5f  6a 01                    PUSH 0x1
00466c61  8b f0                    MOV ESI,EAX
00466c63  e8 14 b3 03 00           CALL 0x004a1f7c
00466c68  83 c4 10                 ADD ESP,0x10
00466c6b  85 f6                    TEST ESI,ESI
00466c6d  8b f8                    MOV EDI,EAX
00466c6f  0f 84 b9 00 00 00        JZ 0x00466d2e
00466c75  85 ff                    TEST EDI,EDI
00466c77  0f 84 b1 00 00 00        JZ 0x00466d2e
00466c7d  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00466c81  68 00 04 00 00           PUSH 0x400
00466c86  50                       PUSH EAX
00466c87  57                       PUSH EDI
00466c88  e8 e3 ac 03 00           CALL 0x004a1970
00466c8d  c6 87 00 04 00 00 00     MOV byte ptr [EDI + 0x400],0x0
00466c94  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00466c98  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00466c9c  b8 00 00 a0 44           MOV EAX,0x44a00000
00466ca1  89 46 0d                 MOV dword ptr [ESI + 0xd],EAX
00466ca4  89 46 11                 MOV dword ptr [ESI + 0x11],EAX
00466ca7  33 c0                    XOR EAX,EAX
00466ca9  66 89 46 29              MOV word ptr [ESI + 0x29],AX
00466cad  89 46 2b                 MOV dword ptr [ESI + 0x2b],EAX
00466cb0  89 46 2f                 MOV dword ptr [ESI + 0x2f],EAX
00466cb3  89 46 33                 MOV dword ptr [ESI + 0x33],EAX
00466cb6  83 c8 ff                 OR EAX,0xffffffff
00466cb9  66 89 46 3b              MOV word ptr [ESI + 0x3b],AX
00466cbd  66 89 46 3d              MOV word ptr [ESI + 0x3d],AX
00466cc1  8a 06                    MOV AL,byte ptr [ESI]
00466cc3  83 c4 0c                 ADD ESP,0xc
00466cc6  24 f0                    AND AL,0xf0
00466cc8  c7 46 01 8f c2 f5 3e     MOV dword ptr [ESI + 0x1],0x3ef5c28f
00466ccf  c7 46 05 29 5c 8f 3f     MOV dword ptr [ESI + 0x5],0x3f8f5c29
00466cd6  c7 46 09 e1 e1 e1 ff     MOV dword ptr [ESI + 0x9],0xffe1e1e1
00466cdd  c7 46 15 80 80 80 80     MOV dword ptr [ESI + 0x15],0x80808080
00466ce4  c7 46 1b 00 00 00 ff     MOV dword ptr [ESI + 0x1b],0xff000000
00466ceb  c6 46 19 02              MOV byte ptr [ESI + 0x19],0x2
00466cef  c6 46 1a 00              MOV byte ptr [ESI + 0x1a],0x0
00466cf3  c6 46 1f 01              MOV byte ptr [ESI + 0x1f],0x1
00466cf7  c6 46 20 00              MOV byte ptr [ESI + 0x20],0x0
00466cfb  89 4e 21                 MOV dword ptr [ESI + 0x21],ECX
00466cfe  89 56 25                 MOV dword ptr [ESI + 0x25],EDX
00466d01  c7 46 37 00 00 80 3f     MOV dword ptr [ESI + 0x37],0x3f800000
00466d08  0c 10                    OR AL,0x10
00466d0a  88 06                    MOV byte ptr [ESI],AL
00466d0c  66 8b 44 24 10           MOV AX,word ptr [ESP + 0x10]
00466d11  89 bc ab 00 40 00 00     MOV dword ptr [EBX + EBP*0x4 + 0x4000],EDI
00466d18  5f                       POP EDI
00466d19  89 b4 ab 00 20 00 00     MOV dword ptr [EBX + EBP*0x4 + 0x2000],ESI
00466d20  5e                       POP ESI
00466d21  c7 04 ab 01 00 00 00     MOV dword ptr [EBX + EBP*0x4],0x1
00466d28  5d                       POP EBP
00466d29  5b                       POP EBX
00466d2a  59                       POP ECX
00466d2b  c2 0c 00                 RET 0xc
00466d2e  5f                       POP EDI
00466d2f  5e                       POP ESI
00466d30  5d                       POP EBP
00466d31  66 0d ff ff              OR AX,0xffff
00466d35  5b                       POP EBX
00466d36  59                       POP ECX
00466d37  c2 0c 00                 RET 0xc
