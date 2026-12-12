; FUN_00413f50 @ 0x00413f50, 184 bytes
00413f50  51                       PUSH ECX
00413f51  8b 53 24                 MOV EDX,dword ptr [EBX + 0x24]
00413f54  85 d2                    TEST EDX,EDX
00413f56  89 14 24                 MOV dword ptr [ESP],EDX
00413f59  0f 85 a5 00 00 00        JNZ 0x00414004
00413f5f  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00413f63  66 8b 08                 MOV CX,word ptr [EAX]
00413f66  8a 43 0d                 MOV AL,byte ptr [EBX + 0xd]
00413f69  84 c0                    TEST AL,AL
00413f6b  74 07                    JZ 0x00413f74
00413f6d  8b 43 18                 MOV EAX,dword ptr [EBX + 0x18]
00413f70  85 c0                    TEST EAX,EAX
00413f72  75 69                    JNZ 0x00413fdd
00413f74  8b 83 a4 00 00 00        MOV EAX,dword ptr [EBX + 0xa4]
00413f7a  e8 41 96 ff ff           CALL 0x0040d5c0
00413f7f  85 c0                    TEST EAX,EAX
00413f81  75 5a                    JNZ 0x00413fdd
00413f83  66 85 c9                 TEST CX,CX
00413f86  74 55                    JZ 0x00413fdd
00413f88  8b 83 84 00 00 00        MOV EAX,dword ptr [EBX + 0x84]
00413f8e  57                       PUSH EDI
00413f8f  0f b7 f9                 MOVZX EDI,CX
00413f92  3b f8                    CMP EDI,EAX
00413f94  74 46                    JZ 0x00413fdc
00413f96  55                       PUSH EBP
00413f97  e8 f4 f6 ff ff           CALL 0x00413690
00413f9c  8b e8                    MOV EBP,EAX
00413f9e  85 ed                    TEST EBP,EBP
00413fa0  75 0a                    JNZ 0x00413fac
00413fa2  c7 44 24 08 07 00 00 00  MOV dword ptr [ESP + 0x8],0x7
00413faa  eb 2b                    JMP 0x00413fd7
00413fac  56                       PUSH ESI
00413fad  8b f3                    MOV ESI,EBX
00413faf  e8 7c fa ff ff           CALL 0x00413a30
00413fb4  8b b3 a0 00 00 00        MOV ESI,dword ptr [EBX + 0xa0]
00413fba  89 bb 84 00 00 00        MOV dword ptr [EBX + 0x84],EDI
00413fc0  e8 3b 67 ff ff           CALL 0x0040a700
00413fc5  8b b3 a4 00 00 00        MOV ESI,dword ptr [EBX + 0xa4]
00413fcb  89 ab a0 00 00 00        MOV dword ptr [EBX + 0xa0],EBP
00413fd1  e8 7a 61 ff ff           CALL 0x0040a150
00413fd6  5e                       POP ESI
00413fd7  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00413fdb  5d                       POP EBP
00413fdc  5f                       POP EDI
00413fdd  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00413fe1  66 8b 8b 84 00 00 00     MOV CX,word ptr [EBX + 0x84]
00413fe8  66 89 08                 MOV word ptr [EAX],CX
00413feb  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00413fef  85 c0                    TEST EAX,EAX
00413ff1  7d 08                    JGE 0x00413ffb
00413ff3  0f bf 4b 7e              MOVSX ECX,word ptr [EBX + 0x7e]
00413ff7  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
00413ffb  66 8b 44 24 0c           MOV AX,word ptr [ESP + 0xc]
00414000  66 89 43 7e              MOV word ptr [EBX + 0x7e],AX
00414004  8b c2                    MOV EAX,EDX
00414006  59                       POP ECX
00414007  c3                       RET
