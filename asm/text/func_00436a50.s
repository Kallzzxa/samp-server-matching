; FUN_00436a50 @ 0x00436a50, 130 bytes
00436a50  51                       PUSH ECX
00436a51  55                       PUSH EBP
00436a52  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00436a56  56                       PUSH ESI
00436a57  8b f0                    MOV ESI,EAX
00436a59  6a 00                    PUSH 0x0
00436a5b  8d 44 24 0c              LEA EAX,[ESP + 0xc]
00436a5f  50                       PUSH EAX
00436a60  6a ff                    PUSH -0x1
00436a62  51                       PUSH ECX
00436a63  56                       PUSH ESI
00436a64  e8 07 f7 ff ff           CALL 0x00436170
00436a69  83 c4 14                 ADD ESP,0x14
00436a6c  85 c0                    TEST EAX,EAX
00436a6e  75 49                    JNZ 0x00436ab9
00436a70  53                       PUSH EBX
00436a71  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00436a75  57                       PUSH EDI
00436a76  53                       PUSH EBX
00436a77  e8 54 ac 00 00           CALL 0x004416d0
00436a7c  83 c4 04                 ADD ESP,0x4
00436a7f  83 f8 64                 CMP EAX,0x64
00436a82  75 26                    JNZ 0x00436aaa
00436a84  6a 00                    PUSH 0x0
00436a86  53                       PUSH EBX
00436a87  e8 d4 da ff ff           CALL 0x00434560
00436a8c  83 c4 08                 ADD ESP,0x8
00436a8f  8b cd                    MOV ECX,EBP
00436a91  e8 5a ff ff ff           CALL 0x004369f0
00436a96  8b f8                    MOV EDI,EAX
00436a98  85 ff                    TEST EDI,EDI
00436a9a  75 21                    JNZ 0x00436abd
00436a9c  53                       PUSH EBX
00436a9d  e8 2e ac 00 00           CALL 0x004416d0
00436aa2  83 c4 04                 ADD ESP,0x4
00436aa5  83 f8 64                 CMP EAX,0x64
00436aa8  74 da                    JZ 0x00436a84
00436aaa  55                       PUSH EBP
00436aab  8b c3                    MOV EAX,EBX
00436aad  8b ce                    MOV ECX,ESI
00436aaf  e8 ac be ff ff           CALL 0x00432960
00436ab4  83 c4 04                 ADD ESP,0x4
00436ab7  5f                       POP EDI
00436ab8  5b                       POP EBX
00436ab9  5e                       POP ESI
00436aba  5d                       POP EBP
00436abb  59                       POP ECX
00436abc  c3                       RET
00436abd  55                       PUSH EBP
00436abe  8b c3                    MOV EAX,EBX
00436ac0  8b ce                    MOV ECX,ESI
00436ac2  e8 99 be ff ff           CALL 0x00432960
00436ac7  83 c4 04                 ADD ESP,0x4
00436aca  8b c7                    MOV EAX,EDI
00436acc  5f                       POP EDI
00436acd  5b                       POP EBX
00436ace  5e                       POP ESI
00436acf  5d                       POP EBP
00436ad0  59                       POP ECX
00436ad1  c3                       RET
