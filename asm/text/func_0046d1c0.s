; FUN_0046d1c0 @ 0x0046d1c0, 120 bytes
0046d1c0  51                       PUSH ECX
0046d1c1  53                       PUSH EBX
0046d1c2  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0046d1c6  55                       PUSH EBP
0046d1c7  56                       PUSH ESI
0046d1c8  57                       PUSH EDI
0046d1c9  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0046d1cd  33 ff                    XOR EDI,EDI
0046d1cf  8d 69 40                 LEA EBP,[ECX + 0x40]
0046d1d2  8b f5                    MOV ESI,EBP
0046d1d4  8b c3                    MOV EAX,EBX
0046d1d6  8a 08                    MOV CL,byte ptr [EAX]
0046d1d8  8a d1                    MOV DL,CL
0046d1da  3a 0e                    CMP CL,byte ptr [ESI]
0046d1dc  75 1c                    JNZ 0x0046d1fa
0046d1de  84 d2                    TEST DL,DL
0046d1e0  74 14                    JZ 0x0046d1f6
0046d1e2  8a 48 01                 MOV CL,byte ptr [EAX + 0x1]
0046d1e5  8a d1                    MOV DL,CL
0046d1e7  3a 4e 01                 CMP CL,byte ptr [ESI + 0x1]
0046d1ea  75 0e                    JNZ 0x0046d1fa
0046d1ec  83 c0 02                 ADD EAX,0x2
0046d1ef  83 c6 02                 ADD ESI,0x2
0046d1f2  84 d2                    TEST DL,DL
0046d1f4  75 e0                    JNZ 0x0046d1d6
0046d1f6  33 c0                    XOR EAX,EAX
0046d1f8  eb 05                    JMP 0x0046d1ff
0046d1fa  1b c0                    SBB EAX,EAX
0046d1fc  83 d8 ff                 SBB EAX,-0x1
0046d1ff  85 c0                    TEST EAX,EAX
0046d201  74 0c                    JZ 0x0046d20f
0046d203  47                       INC EDI
0046d204  81 c5 ff 00 00 00        ADD EBP,0xff
0046d20a  83 ff 10                 CMP EDI,0x10
0046d20d  7c c3                    JL 0x0046d1d2
0046d20f  83 ff 10                 CMP EDI,0x10
0046d212  74 1a                    JZ 0x0046d22e
0046d214  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046d218  83 3c b9 00              CMP dword ptr [ECX + EDI*0x4],0x0
0046d21c  74 10                    JZ 0x0046d22e
0046d21e  57                       PUSH EDI
0046d21f  e8 9c da ff ff           CALL 0x0046acc0
0046d224  5f                       POP EDI
0046d225  5e                       POP ESI
0046d226  5d                       POP EBP
0046d227  b0 01                    MOV AL,0x1
0046d229  5b                       POP EBX
0046d22a  59                       POP ECX
0046d22b  c2 04 00                 RET 0x4
0046d22e  5f                       POP EDI
0046d22f  5e                       POP ESI
0046d230  5d                       POP EBP
0046d231  32 c0                    XOR AL,AL
0046d233  5b                       POP EBX
0046d234  59                       POP ECX
0046d235  c2 04 00                 RET 0x4
