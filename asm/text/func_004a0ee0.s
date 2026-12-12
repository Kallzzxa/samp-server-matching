; _strncmp @ 0x004a0ee0, 57 bytes
004a0ee0  55                       PUSH EBP
004a0ee1  8b ec                    MOV EBP,ESP
004a0ee3  57                       PUSH EDI
004a0ee4  56                       PUSH ESI
004a0ee5  53                       PUSH EBX
004a0ee6  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004a0ee9  e3 27                    JECXZ 0x004a0f12
004a0eeb  8b d9                    MOV EBX,ECX
004a0eed  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004a0ef0  8b f7                    MOV ESI,EDI
004a0ef2  33 c0                    XOR EAX,EAX
004a0ef4  f2 ae                    SCASB.REPNE ES:EDI
004a0ef6  f7 d9                    NEG ECX
004a0ef8  03 cb                    ADD ECX,EBX
004a0efa  8b fe                    MOV EDI,ESI
004a0efc  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a0eff  f3 a6                    CMPSB.REPE ES:EDI,ESI
004a0f01  8a 46 ff                 MOV AL,byte ptr [ESI + -0x1]
004a0f04  33 c9                    XOR ECX,ECX
004a0f06  3a 47 ff                 CMP AL,byte ptr [EDI + -0x1]
004a0f09  77 05                    JA 0x004a0f10
004a0f0b  74 05                    JZ 0x004a0f12
004a0f0d  83 e9 02                 SUB ECX,0x2
004a0f10  f7 d1                    NOT ECX
004a0f12  8b c1                    MOV EAX,ECX
004a0f14  5b                       POP EBX
004a0f15  5e                       POP ESI
004a0f16  5f                       POP EDI
004a0f17  c9                       LEAVE
004a0f18  c3                       RET
