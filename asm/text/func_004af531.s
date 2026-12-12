; ___crtMessageBoxA @ 0x004af531, 249 bytes
004af531  55                       PUSH EBP
004af532  8b ec                    MOV EBP,ESP
004af534  83 ec 10                 SUB ESP,0x10
004af537  53                       PUSH EBX
004af538  33 db                    XOR EBX,EBX
004af53a  39 1d 94 c6 51 00        CMP dword ptr [0x0051c694],EBX
004af540  56                       PUSH ESI
004af541  57                       PUSH EDI
004af542  75 6d                    JNZ 0x004af5b1
004af544  68 e0 52 4c 00           PUSH 0x4c52e0
004af549  ff 15 a4 20 4b 00        CALL dword ptr [0x004b20a4]
004af54f  8b f8                    MOV EDI,EAX
004af551  3b fb                    CMP EDI,EBX
004af553  0f 84 93 00 00 00        JZ 0x004af5ec
004af559  8b 35 ac 20 4b 00        MOV ESI,dword ptr [0x004b20ac]
004af55f  68 d4 52 4c 00           PUSH 0x4c52d4
004af564  57                       PUSH EDI
004af565  ff d6                    CALL ESI
004af567  85 c0                    TEST EAX,EAX
004af569  a3 94 c6 51 00           MOV [0x0051c694],EAX
004af56e  74 7c                    JZ 0x004af5ec
004af570  68 c4 52 4c 00           PUSH 0x4c52c4
004af575  57                       PUSH EDI
004af576  ff d6                    CALL ESI
004af578  68 b0 52 4c 00           PUSH 0x4c52b0
004af57d  57                       PUSH EDI
004af57e  a3 98 c6 51 00           MOV [0x0051c698],EAX
004af583  ff d6                    CALL ESI
004af585  83 3d f0 c1 51 00 02     CMP dword ptr [0x0051c1f0],0x2
004af58c  a3 9c c6 51 00           MOV [0x0051c69c],EAX
004af591  75 1e                    JNZ 0x004af5b1
004af593  68 94 52 4c 00           PUSH 0x4c5294
004af598  57                       PUSH EDI
004af599  ff d6                    CALL ESI
004af59b  85 c0                    TEST EAX,EAX
004af59d  a3 a4 c6 51 00           MOV [0x0051c6a4],EAX
004af5a2  74 0d                    JZ 0x004af5b1
004af5a4  68 7c 52 4c 00           PUSH 0x4c527c
004af5a9  57                       PUSH EDI
004af5aa  ff d6                    CALL ESI
004af5ac  a3 a0 c6 51 00           MOV [0x0051c6a0],EAX
004af5b1  a1 a0 c6 51 00           MOV EAX,[0x0051c6a0]
004af5b6  85 c0                    TEST EAX,EAX
004af5b8  74 3c                    JZ 0x004af5f6
004af5ba  ff d0                    CALL EAX
004af5bc  85 c0                    TEST EAX,EAX
004af5be  74 1d                    JZ 0x004af5dd
004af5c0  8d 4d fc                 LEA ECX,[EBP + -0x4]
004af5c3  51                       PUSH ECX
004af5c4  6a 0c                    PUSH 0xc
004af5c6  8d 4d f0                 LEA ECX,[EBP + -0x10]
004af5c9  51                       PUSH ECX
004af5ca  6a 01                    PUSH 0x1
004af5cc  50                       PUSH EAX
004af5cd  ff 15 a4 c6 51 00        CALL dword ptr [0x0051c6a4]
004af5d3  85 c0                    TEST EAX,EAX
004af5d5  74 06                    JZ 0x004af5dd
004af5d7  f6 45 f8 01              TEST byte ptr [EBP + -0x8],0x1
004af5db  75 19                    JNZ 0x004af5f6
004af5dd  83 3d fc c1 51 00 04     CMP dword ptr [0x0051c1fc],0x4
004af5e4  72 0a                    JC 0x004af5f0
004af5e6  80 4d 12 20              OR byte ptr [EBP + 0x12],0x20
004af5ea  eb 29                    JMP 0x004af615
004af5ec  33 c0                    XOR EAX,EAX
004af5ee  eb 35                    JMP 0x004af625
004af5f0  80 4d 12 04              OR byte ptr [EBP + 0x12],0x4
004af5f4  eb 1f                    JMP 0x004af615
004af5f6  a1 98 c6 51 00           MOV EAX,[0x0051c698]
004af5fb  85 c0                    TEST EAX,EAX
004af5fd  74 16                    JZ 0x004af615
004af5ff  ff d0                    CALL EAX
004af601  8b d8                    MOV EBX,EAX
004af603  85 db                    TEST EBX,EBX
004af605  74 0e                    JZ 0x004af615
004af607  a1 9c c6 51 00           MOV EAX,[0x0051c69c]
004af60c  85 c0                    TEST EAX,EAX
004af60e  74 05                    JZ 0x004af615
004af610  53                       PUSH EBX
004af611  ff d0                    CALL EAX
004af613  8b d8                    MOV EBX,EAX
004af615  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004af618  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af61b  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004af61e  53                       PUSH EBX
004af61f  ff 15 94 c6 51 00        CALL dword ptr [0x0051c694]
004af625  5f                       POP EDI
004af626  5e                       POP ESI
004af627  5b                       POP EBX
004af628  c9                       LEAVE
004af629  c3                       RET
