; _strrchr @ 0x0049fb60, 45 bytes
0049fb60  55                       PUSH EBP
0049fb61  8b ec                    MOV EBP,ESP
0049fb63  57                       PUSH EDI
0049fb64  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
0049fb67  33 c0                    XOR EAX,EAX
0049fb69  83 c9 ff                 OR ECX,0xffffffff
0049fb6c  f2 ae                    SCASB.REPNE ES:EDI
0049fb6e  83 c1 01                 ADD ECX,0x1
0049fb71  f7 d9                    NEG ECX
0049fb73  83 ef 01                 SUB EDI,0x1
0049fb76  8a 45 0c                 MOV AL,byte ptr [EBP + 0xc]
0049fb79  fd                       STD
0049fb7a  f2 ae                    SCASB.REPNE ES:EDI
0049fb7c  83 c7 01                 ADD EDI,0x1
0049fb7f  38 07                    CMP byte ptr [EDI],AL
0049fb81  74 04                    JZ 0x0049fb87
0049fb83  33 c0                    XOR EAX,EAX
0049fb85  eb 02                    JMP 0x0049fb89
0049fb87  8b c7                    MOV EAX,EDI
0049fb89  fc                       CLD
0049fb8a  5f                       POP EDI
0049fb8b  c9                       LEAVE
0049fb8c  c3                       RET
