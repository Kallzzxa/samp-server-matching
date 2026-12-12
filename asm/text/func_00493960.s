; FUN_00493960 @ 0x00493960, 214 bytes
00493960  83 ec 14                 SUB ESP,0x14
00493963  53                       PUSH EBX
00493964  55                       PUSH EBP
00493965  56                       PUSH ESI
00493966  8b f1                    MOV ESI,ECX
00493968  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0049396b  33 d2                    XOR EDX,EDX
0049396d  85 c0                    TEST EAX,EAX
0049396f  57                       PUSH EDI
00493970  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00493974  0f 84 b2 00 00 00        JZ 0x00493a2c
0049397a  80 7c 24 34 03           CMP byte ptr [ESP + 0x34],0x3
0049397f  c7 44 24 10 09 00 00 00  MOV dword ptr [ESP + 0x10],0x9
00493987  75 08                    JNZ 0x00493991
00493989  c7 44 24 10 08 00 00 00  MOV dword ptr [ESP + 0x10],0x8
00493991  8b 80 50 0d 03 00        MOV EAX,dword ptr [EAX + 0x30d50]
00493997  85 c0                    TEST EAX,EAX
00493999  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0049399d  0f 8c 89 00 00 00        JL 0x00493a2c
004939a3  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
004939a7  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
004939ab  33 c0                    XOR EAX,EAX
004939ad  8d 49 00                 LEA ECX,[ECX]
004939b0  66 81 fa e8 03           CMP DX,0x3e8
004939b5  73 65                    JNC 0x00493a1c
004939b7  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004939ba  83 bc 81 e4 4d 02 00 01  CMP dword ptr [ECX + EAX*0x4 + 0x24de4],0x1
004939c2  75 58                    JNZ 0x00493a1c
004939c4  66 3b 54 24 30           CMP DX,word ptr [ESP + 0x30]
004939c9  74 51                    JZ 0x00493a1c
004939cb  8b 9c 81 84 5d 02 00     MOV EBX,dword ptr [ECX + EAX*0x4 + 0x25d84]
004939d2  85 db                    TEST EBX,EBX
004939d4  74 46                    JZ 0x00493a1c
004939d6  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
004939d9  8b 11                    MOV EDX,dword ptr [ECX]
004939db  50                       PUSH EAX
004939dc  8d 44 24 22              LEA EAX,[ESP + 0x22]
004939e0  50                       PUSH EAX
004939e1  ff 92 e8 00 00 00        CALL dword ptr [EDX + 0xe8]
004939e7  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
004939ea  8b 11                    MOV EDX,dword ptr [ECX]
004939ec  8b 18                    MOV EBX,dword ptr [EAX]
004939ee  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
004939f2  6a 00                    PUSH 0x0
004939f4  6a 00                    PUSH 0x0
004939f6  83 ec 08                 SUB ESP,0x8
004939f9  8b cc                    MOV ECX,ESP
004939fb  89 19                    MOV dword ptr [ECX],EBX
004939fd  66 89 41 04              MOV word ptr [ECX + 0x4],AX
00493a01  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
00493a05  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00493a09  51                       PUSH ECX
00493a0a  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00493a0d  50                       PUSH EAX
00493a0e  6a 01                    PUSH 0x1
00493a10  57                       PUSH EDI
00493a11  55                       PUSH EBP
00493a12  ff 92 80 00 00 00        CALL dword ptr [EDX + 0x80]
00493a18  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00493a1c  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00493a20  42                       INC EDX
00493a21  0f b7 c2                 MOVZX EAX,DX
00493a24  3b c1                    CMP EAX,ECX
00493a26  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00493a2a  7e 84                    JLE 0x004939b0
00493a2c  5f                       POP EDI
00493a2d  5e                       POP ESI
00493a2e  5d                       POP EBP
00493a2f  5b                       POP EBX
00493a30  83 c4 14                 ADD ESP,0x14
00493a33  c2 10 00                 RET 0x10
