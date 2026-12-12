; FUN_00415df0 @ 0x00415df0, 68 bytes
00415df0  55                       PUSH EBP
00415df1  56                       PUSH ESI
00415df2  57                       PUSH EDI
00415df3  8b f8                    MOV EDI,EAX
00415df5  8b 6f 0c                 MOV EBP,dword ptr [EDI + 0xc]
00415df8  8b f1                    MOV ESI,ECX
00415dfa  8b c3                    MOV EAX,EBX
00415dfc  e8 bf ff ff ff           CALL 0x00415dc0
00415e01  8b f0                    MOV ESI,EAX
00415e03  80 3b 84                 CMP byte ptr [EBX],0x84
00415e06  74 26                    JZ 0x00415e2e
00415e08  8b 57 48                 MOV EDX,dword ptr [EDI + 0x48]
00415e0b  42                       INC EDX
00415e0c  89 57 48                 MOV dword ptr [EDI + 0x48],EDX
00415e0f  8b fa                    MOV EDI,EDX
00415e11  55                       PUSH EBP
00415e12  8b c7                    MOV EAX,EDI
00415e14  8b ce                    MOV ECX,ESI
00415e16  ba 0e 00 00 00           MOV EDX,0xe
00415e1b  e8 50 f0 ff ff           CALL 0x00414e70
00415e20  8a 03                    MOV AL,byte ptr [EBX]
00415e22  83 c4 04                 ADD ESP,0x4
00415e25  89 7b 18                 MOV dword ptr [EBX + 0x18],EDI
00415e28  88 43 23                 MOV byte ptr [EBX + 0x23],AL
00415e2b  c6 03 84                 MOV byte ptr [EBX],0x84
00415e2e  5f                       POP EDI
00415e2f  8b c6                    MOV EAX,ESI
00415e31  5e                       POP ESI
00415e32  5d                       POP EBP
00415e33  c3                       RET
