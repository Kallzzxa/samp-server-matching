; ___ascii_strnicmp @ 0x004a9f50, 97 bytes
004a9f50  55                       PUSH EBP
004a9f51  8b ec                    MOV EBP,ESP
004a9f53  57                       PUSH EDI
004a9f54  56                       PUSH ESI
004a9f55  53                       PUSH EBX
004a9f56  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004a9f59  0b c9                    OR ECX,ECX
004a9f5b  74 4d                    JZ 0x004a9faa
004a9f5d  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a9f60  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004a9f63  b7 41                    MOV BH,0x41
004a9f65  b3 5a                    MOV BL,0x5a
004a9f67  b6 20                    MOV DH,0x20
004a9f69  8d 49 00                 LEA ECX,[ECX]
004a9f6c  8a 26                    MOV AH,byte ptr [ESI]
004a9f6e  0a e4                    OR AH,AH
004a9f70  8a 07                    MOV AL,byte ptr [EDI]
004a9f72  74 27                    JZ 0x004a9f9b
004a9f74  0a c0                    OR AL,AL
004a9f76  74 23                    JZ 0x004a9f9b
004a9f78  83 c6 01                 ADD ESI,0x1
004a9f7b  83 c7 01                 ADD EDI,0x1
004a9f7e  38 fc                    CMP AH,BH
004a9f80  72 06                    JC 0x004a9f88
004a9f82  38 dc                    CMP AH,BL
004a9f84  77 02                    JA 0x004a9f88
004a9f86  02 e6                    ADD AH,DH
004a9f88  38 f8                    CMP AL,BH
004a9f8a  72 06                    JC 0x004a9f92
004a9f8c  38 d8                    CMP AL,BL
004a9f8e  77 02                    JA 0x004a9f92
004a9f90  02 c6                    ADD AL,DH
004a9f92  38 c4                    CMP AH,AL
004a9f94  75 0b                    JNZ 0x004a9fa1
004a9f96  83 e9 01                 SUB ECX,0x1
004a9f99  75 d1                    JNZ 0x004a9f6c
004a9f9b  33 c9                    XOR ECX,ECX
004a9f9d  38 c4                    CMP AH,AL
004a9f9f  74 09                    JZ 0x004a9faa
004a9fa1  b9 ff ff ff ff           MOV ECX,0xffffffff
004a9fa6  72 02                    JC 0x004a9faa
004a9fa8  f7 d9                    NEG ECX
004a9faa  8b c1                    MOV EAX,ECX
004a9fac  5b                       POP EBX
004a9fad  5e                       POP ESI
004a9fae  5f                       POP EDI
004a9faf  c9                       LEAVE
004a9fb0  c3                       RET
