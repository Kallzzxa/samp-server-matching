; __fread_lk @ 0x0049fe5d, 233 bytes
0049fe5d  55                       PUSH EBP
0049fe5e  8b ec                    MOV EBP,ESP
0049fe60  51                       PUSH ECX
0049fe61  51                       PUSH ECX
0049fe62  53                       PUSH EBX
0049fe63  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
0049fe66  57                       PUSH EDI
0049fe67  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
0049fe6a  0f af 7d 10              IMUL EDI,dword ptr [EBP + 0x10]
0049fe6e  85 ff                    TEST EDI,EDI
0049fe70  8b cf                    MOV ECX,EDI
0049fe72  89 7d f8                 MOV dword ptr [EBP + -0x8],EDI
0049fe75  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
0049fe78  75 07                    JNZ 0x0049fe81
0049fe7a  33 c0                    XOR EAX,EAX
0049fe7c  e9 ab 00 00 00           JMP 0x0049ff2c
0049fe81  56                       PUSH ESI
0049fe82  8b 75 14                 MOV ESI,dword ptr [EBP + 0x14]
0049fe85  66 f7 46 0c 0c 01        TEST word ptr [ESI + 0xc],0x10c
0049fe8b  74 08                    JZ 0x0049fe95
0049fe8d  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0049fe90  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
0049fe93  eb 0c                    JMP 0x0049fea1
0049fe95  c7 45 fc 00 10 00 00     MOV dword ptr [EBP + -0x4],0x1000
0049fe9c  eb 03                    JMP 0x0049fea1
0049fe9e  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0049fea1  66 f7 46 0c 0c 01        TEST word ptr [ESI + 0xc],0x10c
0049fea7  74 2a                    JZ 0x0049fed3
0049fea9  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0049feac  85 c0                    TEST EAX,EAX
0049feae  74 23                    JZ 0x0049fed3
0049feb0  3b c8                    CMP ECX,EAX
0049feb2  8b f9                    MOV EDI,ECX
0049feb4  72 02                    JC 0x0049feb8
0049feb6  8b f8                    MOV EDI,EAX
0049feb8  57                       PUSH EDI
0049feb9  ff 36                    PUSH dword ptr [ESI]
0049febb  53                       PUSH EBX
0049febc  e8 5f 64 00 00           CALL 0x004a6320
0049fec1  29 7d 08                 SUB dword ptr [EBP + 0x8],EDI
0049fec4  29 7e 04                 SUB dword ptr [ESI + 0x4],EDI
0049fec7  01 3e                    ADD dword ptr [ESI],EDI
0049fec9  83 c4 0c                 ADD ESP,0xc
0049fecc  03 df                    ADD EBX,EDI
0049fece  8b 7d f8                 MOV EDI,dword ptr [EBP + -0x8]
0049fed1  eb 4b                    JMP 0x0049ff1e
0049fed3  3b 4d fc                 CMP ECX,dword ptr [EBP + -0x4]
0049fed6  72 2e                    JC 0x0049ff06
0049fed8  83 7d fc 00              CMP dword ptr [EBP + -0x4],0x0
0049fedc  8b c1                    MOV EAX,ECX
0049fede  74 09                    JZ 0x0049fee9
0049fee0  33 d2                    XOR EDX,EDX
0049fee2  f7 75 fc                 DIV dword ptr [EBP + -0x4]
0049fee5  8b c1                    MOV EAX,ECX
0049fee7  2b c2                    SUB EAX,EDX
0049fee9  50                       PUSH EAX
0049feea  53                       PUSH EBX
0049feeb  ff 76 10                 PUSH dword ptr [ESI + 0x10]
0049feee  e8 45 69 00 00           CALL 0x004a6838
0049fef3  83 c4 0c                 ADD ESP,0xc
0049fef6  85 c0                    TEST EAX,EAX
0049fef8  74 36                    JZ 0x0049ff30
0049fefa  83 f8 ff                 CMP EAX,-0x1
0049fefd  74 41                    JZ 0x0049ff40
0049feff  29 45 08                 SUB dword ptr [EBP + 0x8],EAX
0049ff02  03 d8                    ADD EBX,EAX
0049ff04  eb 18                    JMP 0x0049ff1e
0049ff06  56                       PUSH ESI
0049ff07  e8 6a 5c 00 00           CALL 0x004a5b76
0049ff0c  83 f8 ff                 CMP EAX,-0x1
0049ff0f  59                       POP ECX
0049ff10  74 22                    JZ 0x0049ff34
0049ff12  88 03                    MOV byte ptr [EBX],AL
0049ff14  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0049ff17  43                       INC EBX
0049ff18  ff 4d 08                 DEC dword ptr [EBP + 0x8]
0049ff1b  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
0049ff1e  83 7d 08 00              CMP dword ptr [EBP + 0x8],0x0
0049ff22  0f 85 76 ff ff ff        JNZ 0x0049fe9e
0049ff28  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0049ff2b  5e                       POP ESI
0049ff2c  5f                       POP EDI
0049ff2d  5b                       POP EBX
0049ff2e  c9                       LEAVE
0049ff2f  c3                       RET
0049ff30  83 4e 0c 10              OR dword ptr [ESI + 0xc],0x10
0049ff34  8b c7                    MOV EAX,EDI
0049ff36  2b 45 08                 SUB EAX,dword ptr [EBP + 0x8]
0049ff39  33 d2                    XOR EDX,EDX
0049ff3b  f7 75 0c                 DIV dword ptr [EBP + 0xc]
0049ff3e  eb eb                    JMP 0x0049ff2b
0049ff40  83 4e 0c 20              OR dword ptr [ESI + 0xc],0x20
0049ff44  eb ee                    JMP 0x0049ff34
