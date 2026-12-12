; FUN_00409f30 @ 0x00409f30, 201 bytes
00409f30  53                       PUSH EBX
00409f31  8b d8                    MOV EBX,EAX
00409f33  85 db                    TEST EBX,EBX
00409f35  55                       PUSH EBP
00409f36  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00409f3a  0f 84 b6 00 00 00        JZ 0x00409ff6
00409f40  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00409f43  4d                       DEC EBP
00409f44  85 c0                    TEST EAX,EAX
00409f46  74 1e                    JZ 0x00409f66
00409f48  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
00409f4b  8b c5                    MOV EAX,EBP
00409f4d  33 d2                    XOR EDX,EDX
00409f4f  f7 f1                    DIV ECX
00409f51  8b 5c 83 0c              MOV EBX,dword ptr [EBX + EAX*0x4 + 0xc]
00409f55  85 db                    TEST EBX,EBX
00409f57  8b ea                    MOV EBP,EDX
00409f59  0f 84 97 00 00 00        JZ 0x00409ff6
00409f5f  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00409f62  85 c0                    TEST EAX,EAX
00409f64  75 e2                    JNZ 0x00409f48
00409f66  81 3b a0 0f 00 00        CMP dword ptr [EBX],0xfa0
00409f6c  77 1f                    JA 0x00409f8d
00409f6e  8b cd                    MOV ECX,EBP
00409f70  83 e1 07                 AND ECX,0x7
00409f73  8b c5                    MOV EAX,EBP
00409f75  b2 01                    MOV DL,0x1
00409f77  d2 e2                    SHL DL,CL
00409f79  c1 e8 03                 SHR EAX,0x3
00409f7c  8a 4c 18 0c              MOV CL,byte ptr [EAX + EBX*0x1 + 0xc]
00409f80  8d 44 18 0c              LEA EAX,[EAX + EBX*0x1 + 0xc]
00409f84  f6 d2                    NOT DL
00409f86  22 ca                    AND CL,DL
00409f88  5d                       POP EBP
00409f89  88 08                    MOV byte ptr [EAX],CL
00409f8b  5b                       POP EBX
00409f8c  c3                       RET
00409f8d  56                       PUSH ESI
00409f8e  57                       PUSH EDI
00409f8f  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00409f93  8d 53 0c                 LEA EDX,[EBX + 0xc]
00409f96  b9 7d 00 00 00           MOV ECX,0x7d
00409f9b  8b f2                    MOV ESI,EDX
00409f9d  f3 a5                    MOVSD.REP ES:EDI,ESI
00409f9f  33 c0                    XOR EAX,EAX
00409fa1  b9 7d 00 00 00           MOV ECX,0x7d
00409fa6  8b fa                    MOV EDI,EDX
00409fa8  f3 ab                    STOSD.REP ES:EDI
00409faa  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
00409fad  33 c9                    XOR ECX,ECX
00409faf  90                       NOP
00409fb0  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00409fb4  8b 04 8e                 MOV EAX,dword ptr [ESI + ECX*0x4]
00409fb7  85 c0                    TEST EAX,EAX
00409fb9  74 33                    JZ 0x00409fee
00409fbb  8d 55 01                 LEA EDX,[EBP + 0x1]
00409fbe  3b c2                    CMP EAX,EDX
00409fc0  74 2c                    JZ 0x00409fee
00409fc2  48                       DEC EAX
00409fc3  33 d2                    XOR EDX,EDX
00409fc5  bf 7d 00 00 00           MOV EDI,0x7d
00409fca  f7 f7                    DIV EDI
00409fcc  ff 43 04                 INC dword ptr [EBX + 0x4]
00409fcf  8b 44 93 0c              MOV EAX,dword ptr [EBX + EDX*0x4 + 0xc]
00409fd3  85 c0                    TEST EAX,EAX
00409fd5  74 10                    JZ 0x00409fe7
00409fd7  42                       INC EDX
00409fd8  83 fa 7d                 CMP EDX,0x7d
00409fdb  72 02                    JC 0x00409fdf
00409fdd  33 d2                    XOR EDX,EDX
00409fdf  8b 44 93 0c              MOV EAX,dword ptr [EBX + EDX*0x4 + 0xc]
00409fe3  85 c0                    TEST EAX,EAX
00409fe5  75 f0                    JNZ 0x00409fd7
00409fe7  8b 04 8e                 MOV EAX,dword ptr [ESI + ECX*0x4]
00409fea  89 44 93 0c              MOV dword ptr [EBX + EDX*0x4 + 0xc],EAX
00409fee  41                       INC ECX
00409fef  83 f9 7d                 CMP ECX,0x7d
00409ff2  72 bc                    JC 0x00409fb0
00409ff4  5f                       POP EDI
00409ff5  5e                       POP ESI
00409ff6  5d                       POP EBP
00409ff7  5b                       POP EBX
00409ff8  c3                       RET
