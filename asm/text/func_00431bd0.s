; FUN_00431bd0 @ 0x00431bd0, 145 bytes
00431bd0  51                       PUSH ECX
00431bd1  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00431bd5  53                       PUSH EBX
00431bd6  55                       PUSH EBP
00431bd7  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00431bdb  8b 5d 00                 MOV EBX,dword ptr [EBP]
00431bde  56                       PUSH ESI
00431bdf  57                       PUSH EDI
00431be0  8b 38                    MOV EDI,dword ptr [EAX]
00431be2  8d 44 9b 10              LEA EAX,[EBX + EBX*0x4 + 0x10]
00431be6  8b d7                    MOV EDX,EDI
00431be8  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
00431bec  e8 7f 5f fe ff           CALL 0x00417b70
00431bf1  8b f0                    MOV ESI,EAX
00431bf3  85 f6                    TEST ESI,ESI
00431bf5  74 62                    JZ 0x00431c59
00431bf7  8d 4c 9e 0c              LEA ECX,[ESI + EBX*0x4 + 0xc]
00431bfb  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
00431bfe  66 89 5e 06              MOV word ptr [ESI + 0x6],BX
00431c02  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00431c05  8b 42 0c                 MOV EAX,dword ptr [EDX + 0xc]
00431c08  8a 48 49                 MOV CL,byte ptr [EAX + 0x49]
00431c0b  89 3e                    MOV dword ptr [ESI],EDI
00431c0d  33 ff                    XOR EDI,EDI
00431c0f  85 db                    TEST EBX,EBX
00431c11  88 4e 04                 MOV byte ptr [ESI + 0x4],CL
00431c14  8b 6d 0c                 MOV EBP,dword ptr [EBP + 0xc]
00431c17  7e 40                    JLE 0x00431c59
00431c19  8d 56 0c                 LEA EDX,[ESI + 0xc]
00431c1c  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00431c20  8b 45 00                 MOV EAX,dword ptr [EBP]
00431c23  50                       PUSH EAX
00431c24  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00431c28  e8 c3 e4 ff ff           CALL 0x004300f0
00431c2d  83 c4 04                 ADD ESP,0x4
00431c30  85 c0                    TEST EAX,EAX
00431c32  75 07                    JNZ 0x00431c3b
00431c34  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00431c38  8b 41 2c                 MOV EAX,dword ptr [ECX + 0x2c]
00431c3b  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00431c3f  89 01                    MOV dword ptr [ECX],EAX
00431c41  8a 45 0c                 MOV AL,byte ptr [EBP + 0xc]
00431c44  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
00431c47  88 04 17                 MOV byte ptr [EDI + EDX*0x1],AL
00431c4a  47                       INC EDI
00431c4b  83 c1 04                 ADD ECX,0x4
00431c4e  83 c5 14                 ADD EBP,0x14
00431c51  3b fb                    CMP EDI,EBX
00431c53  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00431c57  7c c7                    JL 0x00431c20
00431c59  5f                       POP EDI
00431c5a  8b c6                    MOV EAX,ESI
00431c5c  5e                       POP ESI
00431c5d  5d                       POP EBP
00431c5e  5b                       POP EBX
00431c5f  59                       POP ECX
00431c60  c3                       RET
