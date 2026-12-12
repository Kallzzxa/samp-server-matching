; FUN_00487e90 @ 0x00487e90, 208 bytes
00487e90  53                       PUSH EBX
00487e91  56                       PUSH ESI
00487e92  8b d9                    MOV EBX,ECX
00487e94  33 f6                    XOR ESI,ESI
00487e96  eb 08                    JMP 0x00487ea0
00487e98  8d a4 24 00 00 00 00 90  ; alignment pad
00487ea0  0f b7 c6                 MOVZX EAX,SI
00487ea3  8b 8c 83 00 84 00 00     MOV ECX,dword ptr [EBX + EAX*0x4 + 0x8400]
00487eaa  85 c9                    TEST ECX,ECX
00487eac  74 08                    JZ 0x00487eb6
00487eae  46                       INC ESI
00487eaf  66 81 fe 00 04           CMP SI,0x400
00487eb4  72 ea                    JC 0x00487ea0
00487eb6  66 81 fe 00 04           CMP SI,0x400
00487ebb  75 09                    JNZ 0x00487ec6
00487ebd  5e                       POP ESI
00487ebe  66 0d ff ff              OR AX,0xffff
00487ec2  5b                       POP EBX
00487ec3  c2 24 00                 RET 0x24
00487ec6  55                       PUSH EBP
00487ec7  57                       PUSH EDI
00487ec8  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00487ecc  8b c7                    MOV EAX,EDI
00487ece  8d 50 01                 LEA EDX,[EAX + 0x1]
00487ed1  8a 08                    MOV CL,byte ptr [EAX]
00487ed3  40                       INC EAX
00487ed4  84 c9                    TEST CL,CL
00487ed6  75 f9                    JNZ 0x00487ed1
00487ed8  2b c2                    SUB EAX,EDX
00487eda  40                       INC EAX
00487edb  50                       PUSH EAX
00487edc  6a 01                    PUSH 0x1
00487ede  e8 99 a0 01 00           CALL 0x004a1f7c
00487ee3  0f b7 ee                 MOVZX EBP,SI
00487ee6  8b cd                    MOV ECX,EBP
00487ee8  6b c9 21                 IMUL ECX,ECX,0x21
00487eeb  83 c4 08                 ADD ESP,0x8
00487eee  03 cb                    ADD ECX,EBX
00487ef0  8b d7                    MOV EDX,EDI
00487ef2  89 01                    MOV dword ptr [ECX],EAX
00487ef4  8b f8                    MOV EDI,EAX
00487ef6  8a 02                    MOV AL,byte ptr [EDX]
00487ef8  42                       INC EDX
00487ef9  88 07                    MOV byte ptr [EDI],AL
00487efb  47                       INC EDI
00487efc  84 c0                    TEST AL,AL
00487efe  75 f6                    JNZ 0x00487ef6
00487f00  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00487f04  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00487f08  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
00487f0b  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00487f0f  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00487f12  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00487f16  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
00487f19  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
00487f1d  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
00487f20  8a 44 24 34              MOV AL,byte ptr [ESP + 0x34]
00487f24  89 51 14                 MOV dword ptr [ECX + 0x14],EDX
00487f27  66 8b 54 24 2c           MOV DX,word ptr [ESP + 0x2c]
00487f2c  88 41 18                 MOV byte ptr [ECX + 0x18],AL
00487f2f  66 8b 44 24 30           MOV AX,word ptr [ESP + 0x30]
00487f34  c7 41 19 ff ff ff ff     MOV dword ptr [ECX + 0x19],0xffffffff
00487f3b  66 89 51 1d              MOV word ptr [ECX + 0x1d],DX
00487f3f  66 89 41 1f              MOV word ptr [ECX + 0x1f],AX
00487f43  56                       PUSH ESI
00487f44  8b cb                    MOV ECX,EBX
00487f46  c7 84 ab 00 84 00 00 01 00 00 00 MOV dword ptr [EBX + EBP*0x4 + 0x8400],0x1
00487f51  e8 8a fd ff ff           CALL 0x00487ce0
00487f56  5f                       POP EDI
00487f57  5d                       POP EBP
00487f58  66 8b c6                 MOV AX,SI
00487f5b  5e                       POP ESI
00487f5c  5b                       POP EBX
00487f5d  c2 24 00                 RET 0x24
