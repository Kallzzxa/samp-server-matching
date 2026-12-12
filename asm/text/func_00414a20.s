; FUN_00414a20 @ 0x00414a20, 149 bytes
00414a20  53                       PUSH EBX
00414a21  55                       PUSH EBP
00414a22  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00414a26  56                       PUSH ESI
00414a27  57                       PUSH EDI
00414a28  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00414a2c  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
00414a2f  8b d8                    MOV EBX,EAX
00414a31  e8 8a 78 ff ff           CALL 0x0040c2c0
00414a36  8a 46 11                 MOV AL,byte ptr [ESI + 0x11]
00414a39  84 c0                    TEST AL,AL
00414a3b  74 11                    JZ 0x00414a4e
00414a3d  8b c7                    MOV EAX,EDI
00414a3f  e8 fc 78 ff ff           CALL 0x0040c340
00414a44  5f                       POP EDI
00414a45  5e                       POP ESI
00414a46  5d                       POP EBP
00414a47  b8 08 00 00 00           MOV EAX,0x8
00414a4c  5b                       POP EBX
00414a4d  c3                       RET
00414a4e  85 ed                    TEST EBP,EBP
00414a50  7d 0a                    JGE 0x00414a5c
00414a52  0f b7 46 18              MOVZX EAX,word ptr [ESI + 0x18]
00414a56  0f b7 6e 16              MOVZX EBP,word ptr [ESI + 0x16]
00414a5a  2b e8                    SUB EBP,EAX
00414a5c  81 fb 00 02 00 00        CMP EBX,0x200
00414a62  7c 1a                    JL 0x00414a7e
00414a64  81 fb 00 80 00 00        CMP EBX,0x8000
00414a6a  7f 12                    JG 0x00414a7e
00414a6c  8d 4b ff                 LEA ECX,[EBX + -0x1]
00414a6f  85 cb                    TEST EBX,ECX
00414a71  75 0b                    JNZ 0x00414a7e
00414a73  8b fe                    MOV EDI,ESI
00414a75  66 89 5e 16              MOV word ptr [ESI + 0x16],BX
00414a79  e8 b2 80 ff ff           CALL 0x0040cb30
00414a7e  8b 1e                    MOV EBX,dword ptr [ESI]
00414a80  8d 7e 16                 LEA EDI,[ESI + 0x16]
00414a83  55                       PUSH EBP
00414a84  57                       PUSH EDI
00414a85  e8 c6 f4 ff ff           CALL 0x00413f50
00414a8a  66 8b 17                 MOV DX,word ptr [EDI]
00414a8d  8b d8                    MOV EBX,EAX
00414a8f  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00414a93  66 2b d5                 SUB DX,BP
00414a96  83 c4 08                 ADD ESP,0x8
00414a99  85 c0                    TEST EAX,EAX
00414a9b  66 89 56 18              MOV word ptr [ESI + 0x18],DX
00414a9f  74 04                    JZ 0x00414aa5
00414aa1  c6 46 11 01              MOV byte ptr [ESI + 0x11],0x1
00414aa5  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00414aa9  e8 92 78 ff ff           CALL 0x0040c340
00414aae  5f                       POP EDI
00414aaf  5e                       POP ESI
00414ab0  5d                       POP EBP
00414ab1  8b c3                    MOV EAX,EBX
00414ab3  5b                       POP EBX
00414ab4  c3                       RET
