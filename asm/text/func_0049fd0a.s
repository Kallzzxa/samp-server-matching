; __fwrite_lk @ 0x0049fd0a, 263 bytes
0049fd0a  55                       PUSH EBP
0049fd0b  8b ec                    MOV EBP,ESP
0049fd0d  51                       PUSH ECX
0049fd0e  51                       PUSH ECX
0049fd0f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0049fd12  53                       PUSH EBX
0049fd13  57                       PUSH EDI
0049fd14  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
0049fd17  0f af 7d 10              IMUL EDI,dword ptr [EBP + 0x10]
0049fd1b  85 ff                    TEST EDI,EDI
0049fd1d  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0049fd20  89 7d f8                 MOV dword ptr [EBP + -0x8],EDI
0049fd23  8b df                    MOV EBX,EDI
0049fd25  75 07                    JNZ 0x0049fd2e
0049fd27  33 c0                    XOR EAX,EAX
0049fd29  e9 cb 00 00 00           JMP 0x0049fdf9
0049fd2e  56                       PUSH ESI
0049fd2f  8b 75 14                 MOV ESI,dword ptr [EBP + 0x14]
0049fd32  66 f7 46 0c 0c 01        TEST word ptr [ESI + 0xc],0x10c
0049fd38  74 08                    JZ 0x0049fd42
0049fd3a  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0049fd3d  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
0049fd40  eb 07                    JMP 0x0049fd49
0049fd42  c7 45 fc 00 10 00 00     MOV dword ptr [EBP + -0x4],0x1000
0049fd49  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0049fd4c  81 e1 08 01 00 00        AND ECX,0x108
0049fd52  74 29                    JZ 0x0049fd7d
0049fd54  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0049fd57  85 c0                    TEST EAX,EAX
0049fd59  74 22                    JZ 0x0049fd7d
0049fd5b  3b d8                    CMP EBX,EAX
0049fd5d  8b fb                    MOV EDI,EBX
0049fd5f  72 02                    JC 0x0049fd63
0049fd61  8b f8                    MOV EDI,EAX
0049fd63  57                       PUSH EDI
0049fd64  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049fd67  ff 36                    PUSH dword ptr [ESI]
0049fd69  e8 b2 65 00 00           CALL 0x004a6320
0049fd6e  29 7e 04                 SUB dword ptr [ESI + 0x4],EDI
0049fd71  01 3e                    ADD dword ptr [ESI],EDI
0049fd73  83 c4 0c                 ADD ESP,0xc
0049fd76  2b df                    SUB EBX,EDI
0049fd78  01 7d 08                 ADD dword ptr [EBP + 0x8],EDI
0049fd7b  eb 42                    JMP 0x0049fdbf
0049fd7d  3b 5d fc                 CMP EBX,dword ptr [EBP + -0x4]
0049fd80  72 42                    JC 0x0049fdc4
0049fd82  85 c9                    TEST ECX,ECX
0049fd84  74 0b                    JZ 0x0049fd91
0049fd86  56                       PUSH ESI
0049fd87  e8 48 f4 ff ff           CALL 0x0049f1d4
0049fd8c  85 c0                    TEST EAX,EAX
0049fd8e  59                       POP ECX
0049fd8f  75 6c                    JNZ 0x0049fdfd
0049fd91  83 7d fc 00              CMP dword ptr [EBP + -0x4],0x0
0049fd95  8b fb                    MOV EDI,EBX
0049fd97  74 09                    JZ 0x0049fda2
0049fd99  33 d2                    XOR EDX,EDX
0049fd9b  8b c3                    MOV EAX,EBX
0049fd9d  f7 75 fc                 DIV dword ptr [EBP + -0x4]
0049fda0  2b fa                    SUB EDI,EDX
0049fda2  57                       PUSH EDI
0049fda3  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049fda6  ff 76 10                 PUSH dword ptr [ESI + 0x10]
0049fda9  e8 07 3a 00 00           CALL 0x004a37b5
0049fdae  83 c4 0c                 ADD ESP,0xc
0049fdb1  83 f8 ff                 CMP EAX,-0x1
0049fdb4  74 52                    JZ 0x0049fe08
0049fdb6  01 45 08                 ADD dword ptr [EBP + 0x8],EAX
0049fdb9  2b d8                    SUB EBX,EAX
0049fdbb  3b c7                    CMP EAX,EDI
0049fdbd  72 49                    JC 0x0049fe08
0049fdbf  8b 7d f8                 MOV EDI,dword ptr [EBP + -0x8]
0049fdc2  eb 29                    JMP 0x0049fded
0049fdc4  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
0049fdc7  0f be 00                 MOVSX EAX,byte ptr [EAX]
0049fdca  56                       PUSH ESI
0049fdcb  50                       PUSH EAX
0049fdcc  e8 17 56 00 00           CALL 0x004a53e8
0049fdd1  83 f8 ff                 CMP EAX,-0x1
0049fdd4  59                       POP ECX
0049fdd5  59                       POP ECX
0049fdd6  74 25                    JZ 0x0049fdfd
0049fdd8  ff 45 08                 INC dword ptr [EBP + 0x8]
0049fddb  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0049fdde  4b                       DEC EBX
0049fddf  85 c0                    TEST EAX,EAX
0049fde1  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
0049fde4  7f 07                    JG 0x0049fded
0049fde6  c7 45 fc 01 00 00 00     MOV dword ptr [EBP + -0x4],0x1
0049fded  85 db                    TEST EBX,EBX
0049fdef  0f 85 54 ff ff ff        JNZ 0x0049fd49
0049fdf5  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0049fdf8  5e                       POP ESI
0049fdf9  5f                       POP EDI
0049fdfa  5b                       POP EBX
0049fdfb  c9                       LEAVE
0049fdfc  c3                       RET
0049fdfd  8b c7                    MOV EAX,EDI
0049fdff  2b c3                    SUB EAX,EBX
0049fe01  33 d2                    XOR EDX,EDX
0049fe03  f7 75 0c                 DIV dword ptr [EBP + 0xc]
0049fe06  eb f0                    JMP 0x0049fdf8
0049fe08  83 4e 0c 20              OR dword ptr [ESI + 0xc],0x20
0049fe0c  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
0049fe0f  eb ee                    JMP 0x0049fdff
