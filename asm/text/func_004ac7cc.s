; ___wctomb_mt @ 0x004ac7cc, 96 bytes
004ac7cc  55                       PUSH EBP
004ac7cd  8b ec                    MOV EBP,ESP
004ac7cf  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004ac7d2  56                       PUSH ESI
004ac7d3  33 f6                    XOR ESI,ESI
004ac7d5  3b ce                    CMP ECX,ESI
004ac7d7  75 04                    JNZ 0x004ac7dd
004ac7d9  33 c0                    XOR EAX,EAX
004ac7db  eb 4c                    JMP 0x004ac829
004ac7dd  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ac7e0  39 70 14                 CMP dword ptr [EAX + 0x14],ESI
004ac7e3  75 11                    JNZ 0x004ac7f6
004ac7e5  66 8b 45 10              MOV AX,word ptr [EBP + 0x10]
004ac7e9  66 3d ff 00              CMP AX,0xff
004ac7ed  77 2c                    JA 0x004ac81b
004ac7ef  88 01                    MOV byte ptr [ECX],AL
004ac7f1  33 c0                    XOR EAX,EAX
004ac7f3  40                       INC EAX
004ac7f4  eb 33                    JMP 0x004ac829
004ac7f6  8d 55 0c                 LEA EDX,[EBP + 0xc]
004ac7f9  52                       PUSH EDX
004ac7fa  56                       PUSH ESI
004ac7fb  ff 70 28                 PUSH dword ptr [EAX + 0x28]
004ac7fe  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004ac801  51                       PUSH ECX
004ac802  6a 01                    PUSH 0x1
004ac804  8d 4d 10                 LEA ECX,[EBP + 0x10]
004ac807  51                       PUSH ECX
004ac808  56                       PUSH ESI
004ac809  ff 70 04                 PUSH dword ptr [EAX + 0x4]
004ac80c  ff 15 58 20 4b 00        CALL dword ptr [0x004b2058]
004ac812  3b c6                    CMP EAX,ESI
004ac814  74 05                    JZ 0x004ac81b
004ac816  39 75 0c                 CMP dword ptr [EBP + 0xc],ESI
004ac819  74 0e                    JZ 0x004ac829
004ac81b  e8 7b 97 ff ff           CALL 0x004a5f9b
004ac820  c7 00 2a 00 00 00        MOV dword ptr [EAX],0x2a
004ac826  83 c8 ff                 OR EAX,0xffffffff
004ac829  5e                       POP ESI
004ac82a  5d                       POP EBP
004ac82b  c3                       RET
