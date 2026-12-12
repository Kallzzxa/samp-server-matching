; FUN_004739b0 @ 0x004739b0, 220 bytes
004739b0  83 ec 10                 SUB ESP,0x10
004739b3  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004739b8  56                       PUSH ESI
004739b9  8b 70 40                 MOV ESI,dword ptr [EAX + 0x40]
004739bc  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004739c0  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004739c3  8b 16                    MOV EDX,dword ptr [ESI]
004739c5  51                       PUSH ECX
004739c6  8d 44 24 10              LEA EAX,[ESP + 0x10]
004739ca  50                       PUSH EAX
004739cb  8b ce                    MOV ECX,ESI
004739cd  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
004739d5  ff 92 ec 00 00 00        CALL dword ptr [EDX + 0xec]
004739db  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004739df  8b 16                    MOV EDX,dword ptr [ESI]
004739e1  83 ec 08                 SUB ESP,0x8
004739e4  8b c4                    MOV EAX,ESP
004739e6  89 08                    MOV dword ptr [EAX],ECX
004739e8  66 8b 4c 24 18           MOV CX,word ptr [ESP + 0x18]
004739ed  66 89 48 04              MOV word ptr [EAX + 0x4],CX
004739f1  8b ce                    MOV ECX,ESI
004739f3  ff 92 90 00 00 00        CALL dword ptr [EDX + 0x90]
004739f9  33 f6                    XOR ESI,ESI
004739fb  3b c6                    CMP EAX,ESI
004739fd  0f 84 80 00 00 00        JZ 0x00473a83
00473a03  05 f8 02 00 00           ADD EAX,0x2f8
00473a08  3b c6                    CMP EAX,ESI
00473a0a  74 77                    JZ 0x00473a83
00473a0c  8b 90 98 00 00 00        MOV EDX,dword ptr [EAX + 0x98]
00473a12  8b 88 9c 00 00 00        MOV ECX,dword ptr [EAX + 0x9c]
00473a18  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
00473a1c  8b d1                    MOV EDX,ECX
00473a1e  81 e1 ff ff ff 7f        AND ECX,0x7fffffff
00473a24  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
00473a28  df 6c 24 04              FILD qword ptr [ESP + 0x4]
00473a2c  8b 88 c0 00 00 00        MOV ECX,dword ptr [EAX + 0xc0]
00473a32  8b 80 c4 00 00 00        MOV EAX,dword ptr [EAX + 0xc4]
00473a38  81 e2 00 00 00 80        AND EDX,0x80000000
00473a3e  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
00473a42  89 54 24 08              MOV dword ptr [ESP + 0x8],EDX
00473a46  df 6c 24 04              FILD qword ptr [ESP + 0x4]
00473a4a  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
00473a4e  8b c8                    MOV ECX,EAX
00473a50  25 ff ff ff 7f           AND EAX,0x7fffffff
00473a55  d9 e0                    FCHS
00473a57  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00473a5b  de c1                    FADDP
00473a5d  81 e1 00 00 00 80        AND ECX,0x80000000
00473a63  d8 0d 54 a7 4b 00        FMUL float ptr [0x004ba754]
00473a69  df 6c 24 0c              FILD qword ptr [ESP + 0xc]
00473a6d  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00473a71  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
00473a75  df 6c 24 0c              FILD qword ptr [ESP + 0xc]
00473a79  d9 e0                    FCHS
00473a7b  de c1                    FADDP
00473a7d  de f9                    FDIVP
00473a7f  d9 5c 24 04              FSTP float ptr [ESP + 0x4]
00473a83  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00473a87  5e                       POP ESI
00473a88  83 c4 10                 ADD ESP,0x10
00473a8b  c3                       RET
