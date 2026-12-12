; FUN_00421b00 @ 0x00421b00, 102 bytes
00421b00  55                       PUSH EBP
00421b01  56                       PUSH ESI
00421b02  8b 33                    MOV ESI,dword ptr [EBX]
00421b04  57                       PUSH EDI
00421b05  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00421b09  50                       PUSH EAX
00421b0a  57                       PUSH EDI
00421b0b  8b c6                    MOV EAX,ESI
00421b0d  e8 4e e5 ff ff           CALL 0x00420060
00421b12  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00421b16  51                       PUSH ECX
00421b17  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
00421b1b  8b e8                    MOV EBP,EAX
00421b1d  57                       PUSH EDI
00421b1e  8b c6                    MOV EAX,ESI
00421b20  e8 3b e5 ff ff           CALL 0x00420060
00421b25  8b f8                    MOV EDI,EAX
00421b27  55                       PUSH EBP
00421b28  53                       PUSH EBX
00421b29  33 d2                    XOR EDX,EDX
00421b2b  b8 4c 00 00 00           MOV EAX,0x4c
00421b30  e8 6b 85 ff ff           CALL 0x0041a0a0
00421b35  83 c4 18                 ADD ESP,0x18
00421b38  85 c0                    TEST EAX,EAX
00421b3a  74 14                    JZ 0x00421b50
00421b3c  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00421b40  85 c9                    TEST ECX,ECX
00421b42  74 0c                    JZ 0x00421b50
00421b44  80 48 02 01              OR byte ptr [EAX + 0x2],0x1
00421b48  66 8b 57 18              MOV DX,word ptr [EDI + 0x18]
00421b4c  66 89 50 20              MOV word ptr [EAX + 0x20],DX
00421b50  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
00421b54  8b 0f                    MOV ECX,dword ptr [EDI]
00421b56  51                       PUSH ECX
00421b57  56                       PUSH ESI
00421b58  e8 73 85 ff ff           CALL 0x0041a0d0
00421b5d  83 c4 08                 ADD ESP,0x8
00421b60  89 07                    MOV dword ptr [EDI],EAX
00421b62  5f                       POP EDI
00421b63  5e                       POP ESI
00421b64  5d                       POP EBP
00421b65  c3                       RET
