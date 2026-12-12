; _FindAndUnlinkFrame @ 0x004a16a3, 76 bytes
004a16a3  56                       PUSH ESI
004a16a4  e8 d4 40 00 00           CALL 0x004a577d
004a16a9  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004a16ad  3b b0 88 00 00 00        CMP ESI,dword ptr [EAX + 0x88]
004a16b3  75 10                    JNZ 0x004a16c5
004a16b5  e8 c3 40 00 00           CALL 0x004a577d
004a16ba  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004a16bd  89 88 88 00 00 00        MOV dword ptr [EAX + 0x88],ECX
004a16c3  5e                       POP ESI
004a16c4  c3                       RET
004a16c5  e8 b3 40 00 00           CALL 0x004a577d
004a16ca  8b 80 88 00 00 00        MOV EAX,dword ptr [EAX + 0x88]
004a16d0  eb 09                    JMP 0x004a16db
004a16d2  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004a16d5  3b f1                    CMP ESI,ECX
004a16d7  74 0e                    JZ 0x004a16e7
004a16d9  8b c1                    MOV EAX,ECX
004a16db  83 78 04 00              CMP dword ptr [EAX + 0x4],0x0
004a16df  75 f1                    JNZ 0x004a16d2
004a16e1  5e                       POP ESI
004a16e2  e9 a6 87 00 00           JMP 0x004a9e8d
004a16e7  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
004a16ea  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
004a16ed  5e                       POP ESI
004a16ee  c3                       RET
