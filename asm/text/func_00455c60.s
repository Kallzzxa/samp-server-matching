; FUN_00455c60 @ 0x00455c60, 352 bytes
00455c60  83 ec 10                 SUB ESP,0x10
00455c63  53                       PUSH EBX
00455c64  55                       PUSH EBP
00455c65  8b d9                    MOV EBX,ECX
00455c67  e8 a4 8c ff ff           CALL 0x0044e910
00455c6c  0f b7 4b 08              MOVZX ECX,word ptr [EBX + 0x8]
00455c70  33 ed                    XOR EBP,EBP
00455c72  85 c9                    TEST ECX,ECX
00455c74  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00455c78  76 17                    JBE 0x00455c91
00455c7a  8b 93 3c 03 00 00        MOV EDX,dword ptr [EBX + 0x33c]
00455c80  8b c2                    MOV EAX,EDX
00455c82  80 38 00                 CMP byte ptr [EAX],0x0
00455c85  74 14                    JZ 0x00455c9b
00455c87  45                       INC EBP
00455c88  05 b8 0c 00 00           ADD EAX,0xcb8
00455c8d  3b e9                    CMP EBP,ECX
00455c8f  72 f1                    JC 0x00455c82
00455c91  5d                       POP EBP
00455c92  33 c0                    XOR EAX,EAX
00455c94  5b                       POP EBX
00455c95  83 c4 10                 ADD ESP,0x10
00455c98  c2 0c 00                 RET 0xc
00455c9b  56                       PUSH ESI
00455c9c  8b f5                    MOV ESI,EBP
00455c9e  69 f6 b8 0c 00 00        IMUL ESI,ESI,0xcb8
00455ca4  03 f2                    ADD ESI,EDX
00455ca6  57                       PUSH EDI
00455ca7  8d 8e b0 08 00 00        LEA ECX,[ESI + 0x8b0]
00455cad  e8 ce ad 00 00           CALL 0x00460a80
00455cb2  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00455cb6  89 46 01                 MOV dword ptr [ESI + 0x1],EAX
00455cb9  66 8b 4c 24 28           MOV CX,word ptr [ESP + 0x28]
00455cbe  66 89 4e 05              MOV word ptr [ESI + 0x5],CX
00455cc2  c6 06 01                 MOV byte ptr [ESI],0x1
00455cc5  8b 93 c8 0d 00 00        MOV EDX,dword ptr [EBX + 0xdc8]
00455ccb  8d 7e 10                 LEA EDI,[ESI + 0x10]
00455cce  52                       PUSH EDX
00455ccf  8b cf                    MOV ECX,EDI
00455cd1  e8 ea 54 00 00           CALL 0x0045b1c0
00455cd6  8b 83 cc 0d 00 00        MOV EAX,dword ptr [EBX + 0xdcc]
00455cdc  50                       PUSH EAX
00455cdd  8b cf                    MOV ECX,EDI
00455cdf  e8 ec 54 00 00           CALL 0x0045b1d0
00455ce4  6a 00                    PUSH 0x0
00455ce6  8b cf                    MOV ECX,EDI
00455ce8  e8 43 53 00 00           CALL 0x0045b030
00455ced  8d 86 50 07 00 00        LEA EAX,[ESI + 0x750]
00455cf3  b9 05 00 00 00           MOV ECX,0x5
00455cf8  ba ff ff 00 00           MOV EDX,0xffff
00455cfd  8d 49 00                 LEA ECX,[ECX]
00455d00  66 89 50 fc              MOV word ptr [EAX + -0x4],DX
00455d04  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
00455d0a  83 c0 08                 ADD EAX,0x8
00455d0d  49                       DEC ECX
00455d0e  75 f0                    JNZ 0x00455d00
00455d10  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
00455d14  33 c0                    XOR EAX,EAX
00455d16  89 8e b0 0c 00 00        MOV dword ptr [ESI + 0xcb0],ECX
00455d1c  8d 8e 84 07 00 00        LEA ECX,[ESI + 0x784]
00455d22  89 86 74 07 00 00        MOV dword ptr [ESI + 0x774],EAX
00455d28  66 89 96 78 07 00 00     MOV word ptr [ESI + 0x778],DX
00455d2f  89 86 7c 07 00 00        MOV dword ptr [ESI + 0x77c],EAX
00455d35  88 86 48 07 00 00        MOV byte ptr [ESI + 0x748],AL
00455d3b  e8 90 7c ff ff           CALL 0x0044d9d0
00455d40  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00455d44  89 86 98 08 00 00        MOV dword ptr [ESI + 0x898],EAX
00455d4a  8b 15 3c ac 4c 00        MOV EDX,dword ptr [0x004cac3c]
00455d50  89 56 07                 MOV dword ptr [ESI + 0x7],EDX
00455d53  66 8b 0d 40 ac 4c 00     MOV CX,word ptr [0x004cac40]
00455d5a  66 89 4e 0b              MOV word ptr [ESI + 0xb],CX
00455d5e  6a 01                    PUSH 0x1
00455d60  8b cf                    MOV ECX,EDI
00455d62  c6 86 ac 08 00 00 00     MOV byte ptr [ESI + 0x8ac],0x0
00455d69  89 86 80 07 00 00        MOV dword ptr [ESI + 0x780],EAX
00455d6f  c6 86 b4 0c 00 00 00     MOV byte ptr [ESI + 0xcb4],0x0
00455d76  c6 86 b5 0c 00 00 00     MOV byte ptr [ESI + 0xcb5],0x0
00455d7d  c6 86 b6 0c 00 00 00     MOV byte ptr [ESI + 0xcb6],0x0
00455d84  e8 b7 ac 00 00           CALL 0x00460a40
00455d89  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00455d8d  66 8b 44 24 28           MOV AX,word ptr [ESP + 0x28]
00455d92  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00455d96  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00455d9a  51                       PUSH ECX
00455d9b  8d 54 24 28              LEA EDX,[ESP + 0x28]
00455d9f  52                       PUSH EDX
00455da0  8d 8b 40 03 00 00        LEA ECX,[EBX + 0x340]
00455da6  66 89 44 24 20           MOV word ptr [ESP + 0x20],AX
00455dab  89 6c 24 24              MOV dword ptr [ESP + 0x24],EBP
00455daf  e8 7c e0 ff ff           CALL 0x00453e30
00455db4  5f                       POP EDI
00455db5  8b c6                    MOV EAX,ESI
00455db7  5e                       POP ESI
00455db8  5d                       POP EBP
00455db9  5b                       POP EBX
00455dba  83 c4 10                 ADD ESP,0x10
00455dbd  c2 0c 00                 RET 0xc
