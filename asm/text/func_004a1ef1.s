; __beginthreadex @ 0x004a1ef1, 139 bytes
004a1ef1  55                       PUSH EBP
004a1ef2  8b ec                    MOV EBP,ESP
004a1ef4  53                       PUSH EBX
004a1ef5  57                       PUSH EDI
004a1ef6  8b 7d 10                 MOV EDI,dword ptr [EBP + 0x10]
004a1ef9  33 db                    XOR EBX,EBX
004a1efb  85 ff                    TEST EDI,EDI
004a1efd  75 0f                    JNZ 0x004a1f0e
004a1eff  e8 97 40 00 00           CALL 0x004a5f9b
004a1f04  c7 00 16 00 00 00        MOV dword ptr [EAX],0x16
004a1f0a  33 c0                    XOR EAX,EAX
004a1f0c  eb 6a                    JMP 0x004a1f78
004a1f0e  56                       PUSH ESI
004a1f0f  68 8c 00 00 00           PUSH 0x8c
004a1f14  6a 01                    PUSH 0x1
004a1f16  e8 61 00 00 00           CALL 0x004a1f7c
004a1f1b  8b f0                    MOV ESI,EAX
004a1f1d  85 f6                    TEST ESI,ESI
004a1f1f  59                       POP ECX
004a1f20  59                       POP ECX
004a1f21  74 40                    JZ 0x004a1f63
004a1f23  56                       PUSH ESI
004a1f24  e8 41 38 00 00           CALL 0x004a576a
004a1f29  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004a1f2c  83 4e 04 ff              OR dword ptr [ESI + 0x4],0xffffffff
004a1f30  89 46 50                 MOV dword ptr [ESI + 0x50],EAX
004a1f33  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004a1f36  85 c0                    TEST EAX,EAX
004a1f38  59                       POP ECX
004a1f39  89 7e 4c                 MOV dword ptr [ESI + 0x4c],EDI
004a1f3c  75 03                    JNZ 0x004a1f41
004a1f3e  8d 45 10                 LEA EAX,[EBP + 0x10]
004a1f41  50                       PUSH EAX
004a1f42  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a1f45  56                       PUSH ESI
004a1f46  68 5c 1e 4a 00           PUSH 0x4a1e5c
004a1f4b  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a1f4e  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a1f51  ff 15 10 21 4b 00        CALL dword ptr [0x004b2110]
004a1f57  85 c0                    TEST EAX,EAX
004a1f59  75 1c                    JNZ 0x004a1f77
004a1f5b  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a1f61  8b d8                    MOV EBX,EAX
004a1f63  56                       PUSH ESI
004a1f64  e8 fd d6 ff ff           CALL 0x0049f666
004a1f69  85 db                    TEST EBX,EBX
004a1f6b  59                       POP ECX
004a1f6c  74 07                    JZ 0x004a1f75
004a1f6e  53                       PUSH EBX
004a1f6f  e8 39 40 00 00           CALL 0x004a5fad
004a1f74  59                       POP ECX
004a1f75  33 c0                    XOR EAX,EAX
004a1f77  5e                       POP ESI
004a1f78  5f                       POP EDI
004a1f79  5b                       POP EBX
004a1f7a  5d                       POP EBP
004a1f7b  c3                       RET
