; __getch_lk @ 0x004b09f7, 193 bytes
004b09f7  55                       PUSH EBP
004b09f8  8b ec                    MOV EBP,ESP
004b09fa  83 ec 1c                 SUB ESP,0x1c
004b09fd  a1 34 d0 4e 00           MOV EAX,[0x004ed034]
004b0a02  83 c9 ff                 OR ECX,0xffffffff
004b0a05  3b c1                    CMP EAX,ECX
004b0a07  74 0b                    JZ 0x004b0a14
004b0a09  0f b6 c0                 MOVZX EAX,AL
004b0a0c  89 0d 34 d0 4e 00        MOV dword ptr [0x004ed034],ECX
004b0a12  c9                       LEAVE
004b0a13  c3                       RET
004b0a14  a1 38 d0 4e 00           MOV EAX,[0x004ed038]
004b0a19  3b c1                    CMP EAX,ECX
004b0a1b  75 04                    JNZ 0x004b0a21
004b0a1d  8b c1                    MOV EAX,ECX
004b0a1f  c9                       LEAVE
004b0a20  c3                       RET
004b0a21  83 f8 fe                 CMP EAX,-0x2
004b0a24  75 05                    JNZ 0x004b0a2b
004b0a26  e8 04 02 00 00           CALL 0x004b0c2f
004b0a2b  53                       PUSH EBX
004b0a2c  56                       PUSH ESI
004b0a2d  57                       PUSH EDI
004b0a2e  8d 45 f8                 LEA EAX,[EBP + -0x8]
004b0a31  50                       PUSH EAX
004b0a32  ff 35 38 d0 4e 00        PUSH dword ptr [0x004ed038]
004b0a38  ff 15 40 21 4b 00        CALL dword ptr [0x004b2140]
004b0a3e  8b 1d 04 20 4b 00        MOV EBX,dword ptr [0x004b2004]
004b0a44  6a 00                    PUSH 0x0
004b0a46  ff 35 38 d0 4e 00        PUSH dword ptr [0x004ed038]
004b0a4c  ff d3                    CALL EBX
004b0a4e  8b 35 44 21 4b 00        MOV ESI,dword ptr [0x004b2144]
004b0a54  eb 29                    JMP 0x004b0a7f
004b0a56  83 7d fc 00              CMP dword ptr [EBP + -0x4],0x0
004b0a5a  74 39                    JZ 0x004b0a95
004b0a5c  66 83 7d e4 01           CMP word ptr [EBP + -0x1c],0x1
004b0a61  75 1c                    JNZ 0x004b0a7f
004b0a63  83 7d e8 00              CMP dword ptr [EBP + -0x18],0x0
004b0a67  74 16                    JZ 0x004b0a7f
004b0a69  0f b6 7d f2              MOVZX EDI,byte ptr [EBP + -0xe]
004b0a6d  85 ff                    TEST EDI,EDI
004b0a6f  75 27                    JNZ 0x004b0a98
004b0a71  8d 45 e8                 LEA EAX,[EBP + -0x18]
004b0a74  50                       PUSH EAX
004b0a75  e8 d0 fe ff ff           CALL 0x004b094a
004b0a7a  85 c0                    TEST EAX,EAX
004b0a7c  59                       POP ECX
004b0a7d  75 2b                    JNZ 0x004b0aaa
004b0a7f  8d 45 fc                 LEA EAX,[EBP + -0x4]
004b0a82  50                       PUSH EAX
004b0a83  6a 01                    PUSH 0x1
004b0a85  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004b0a88  50                       PUSH EAX
004b0a89  ff 35 38 d0 4e 00        PUSH dword ptr [0x004ed038]
004b0a8f  ff d6                    CALL ESI
004b0a91  85 c0                    TEST EAX,EAX
004b0a93  75 c1                    JNZ 0x004b0a56
004b0a95  83 cf ff                 OR EDI,0xffffffff
004b0a98  ff 75 f8                 PUSH dword ptr [EBP + -0x8]
004b0a9b  ff 35 38 d0 4e 00        PUSH dword ptr [0x004ed038]
004b0aa1  ff d3                    CALL EBX
004b0aa3  8b c7                    MOV EAX,EDI
004b0aa5  5f                       POP EDI
004b0aa6  5e                       POP ESI
004b0aa7  5b                       POP EBX
004b0aa8  c9                       LEAVE
004b0aa9  c3                       RET
004b0aaa  0f b6 38                 MOVZX EDI,byte ptr [EAX]
004b0aad  0f b6 40 01              MOVZX EAX,byte ptr [EAX + 0x1]
004b0ab1  a3 34 d0 4e 00           MOV [0x004ed034],EAX
004b0ab6  eb e0                    JMP 0x004b0a98
