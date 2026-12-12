; FUN_00424af0 @ 0x00424af0, 169 bytes
00424af0  57                       PUSH EDI
00424af1  8b f8                    MOV EDI,EAX
00424af3  85 ff                    TEST EDI,EDI
00424af5  0f 84 9a 00 00 00        JZ 0x00424b95
00424afb  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00424aff  8b 0a                    MOV ECX,dword ptr [EDX]
00424b01  8a 41 1e                 MOV AL,byte ptr [ECX + 0x1e]
00424b04  84 c0                    TEST AL,AL
00424b06  0f 85 89 00 00 00        JNZ 0x00424b95
00424b0c  8b 07                    MOV EAX,dword ptr [EDI]
00424b0e  56                       PUSH ESI
00424b0f  3b 41 50                 CMP EAX,dword ptr [ECX + 0x50]
00424b12  7e 1c                    JLE 0x00424b30
00424b14  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00424b18  50                       PUSH EAX
00424b19  68 90 78 4b 00           PUSH 0x4b7890
00424b1e  8b fa                    MOV EDI,EDX
00424b20  e8 db 3f ff ff           CALL 0x00418b00
00424b25  83 c4 08                 ADD ESP,0x8
00424b28  5e                       POP ESI
00424b29  b8 01 00 00 00           MOV EAX,0x1
00424b2e  5f                       POP EDI
00424b2f  c3                       RET
00424b30  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
00424b34  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
00424b37  53                       PUSH EBX
00424b38  8b 19                    MOV EBX,dword ptr [ECX]
00424b3a  55                       PUSH EBP
00424b3b  33 ed                    XOR EBP,EBP
00424b3d  85 c0                    TEST EAX,EAX
00424b3f  7e 31                    JLE 0x00424b72
00424b41  66 8b 46 0e              MOV AX,word ptr [ESI + 0xe]
00424b45  66 85 c0                 TEST AX,AX
00424b48  74 1e                    JZ 0x00424b68
00424b4a  8b 0b                    MOV ECX,dword ptr [EBX]
00424b4c  0f b7 c0                 MOVZX EAX,AX
00424b4f  3b c1                    CMP EAX,ECX
00424b51  7f 26                    JG 0x00424b79
00424b53  8b 16                    MOV EDX,dword ptr [ESI]
00424b55  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00424b59  52                       PUSH EDX
00424b5a  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00424b5e  48                       DEC EAX
00424b5f  53                       PUSH EBX
00424b60  e8 3b f5 ff ff           CALL 0x004240a0
00424b65  83 c4 08                 ADD ESP,0x8
00424b68  8b 07                    MOV EAX,dword ptr [EDI]
00424b6a  45                       INC EBP
00424b6b  83 c6 14                 ADD ESI,0x14
00424b6e  3b e8                    CMP EBP,EAX
00424b70  7c cf                    JL 0x00424b41
00424b72  5d                       POP EBP
00424b73  5b                       POP EBX
00424b74  5e                       POP ESI
00424b75  33 c0                    XOR EAX,EAX
00424b77  5f                       POP EDI
00424b78  c3                       RET
00424b79  8b 03                    MOV EAX,dword ptr [EBX]
00424b7b  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00424b7f  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00424b83  8d 55 01                 LEA EDX,[EBP + 0x1]
00424b86  e8 05 53 ff ff           CALL 0x00419e90
00424b8b  5d                       POP EBP
00424b8c  5b                       POP EBX
00424b8d  5e                       POP ESI
00424b8e  b8 01 00 00 00           MOV EAX,0x1
00424b93  5f                       POP EDI
00424b94  c3                       RET
00424b95  33 c0                    XOR EAX,EAX
00424b97  5f                       POP EDI
00424b98  c3                       RET
