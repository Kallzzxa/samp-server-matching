; FUN_004077e0 @ 0x004077e0, 210 bytes
004077e0  83 ec 0c                 SUB ESP,0xc
004077e3  53                       PUSH EBX
004077e4  55                       PUSH EBP
004077e5  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
004077e9  56                       PUSH ESI
004077ea  8b f0                    MOV ESI,EAX
004077ec  80 7d 00 2d              CMP byte ptr [EBP],0x2d
004077f0  bb 01 00 00 00           MOV EBX,0x1
004077f5  75 07                    JNZ 0x004077fe
004077f7  45                       INC EBP
004077f8  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
004077fc  eb 08                    JMP 0x00407806
004077fe  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
00407806  8d 44 24 14              LEA EAX,[ESP + 0x14]
0040780a  50                       PUSH EAX
0040780b  6a 00                    PUSH 0x0
0040780d  6a 1f                    PUSH 0x1f
0040780f  53                       PUSH EBX
00407810  6a 02                    PUSH 0x2
00407812  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00407816  51                       PUSH ECX
00407817  6a 2d                    PUSH 0x2d
00407819  6a 0c                    PUSH 0xc
0040781b  53                       PUSH EBX
0040781c  6a 02                    PUSH 0x2
0040781e  8d 54 24 34              LEA EDX,[ESP + 0x34]
00407822  52                       PUSH EDX
00407823  6a 2d                    PUSH 0x2d
00407825  68 0f 27 00 00           PUSH 0x270f
0040782a  6a 00                    PUSH 0x0
0040782c  6a 04                    PUSH 0x4
0040782e  55                       PUSH EBP
0040782f  e8 bc fb ff ff           CALL 0x004073f0
00407834  83 c4 40                 ADD ESP,0x40
00407837  83 f8 03                 CMP EAX,0x3
0040783a  75 6d                    JNZ 0x004078a9
0040783c  83 c5 0a                 ADD EBP,0xa
0040783f  90                       NOP
00407840  8a 45 00                 MOV AL,byte ptr [EBP]
00407843  0f b6 c8                 MOVZX ECX,AL
00407846  84 99 c8 29 4b 00        TEST byte ptr [ECX + 0x4b29c8],BL
0040784c  75 04                    JNZ 0x00407852
0040784e  3c 54                    CMP AL,0x54
00407850  75 03                    JNZ 0x00407855
00407852  45                       INC EBP
00407853  eb eb                    JMP 0x00407840
00407855  57                       PUSH EDI
00407856  8b fe                    MOV EDI,ESI
00407858  8b c5                    MOV EAX,EBP
0040785a  e8 21 fd ff ff           CALL 0x00407580
0040785f  85 c0                    TEST EAX,EAX
00407861  5f                       POP EDI
00407862  74 0a                    JZ 0x0040786e
00407864  80 7d 00 00              CMP byte ptr [EBP],0x0
00407868  75 3f                    JNZ 0x004078a9
0040786a  c6 46 29 00              MOV byte ptr [ESI + 0x29],0x0
0040786e  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00407872  85 c0                    TEST EAX,EAX
00407874  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00407878  c6 46 2a 00              MOV byte ptr [ESI + 0x2a],0x0
0040787c  88 5e 28                 MOV byte ptr [ESI + 0x28],BL
0040787f  74 02                    JZ 0x00407883
00407881  f7 d8                    NEG EAX
00407883  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00407887  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0040788a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040788e  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
00407891  8a 46 2b                 MOV AL,byte ptr [ESI + 0x2b]
00407894  84 c0                    TEST AL,AL
00407896  89 56 0c                 MOV dword ptr [ESI + 0xc],EDX
00407899  74 05                    JZ 0x004078a0
0040789b  e8 10 fe ff ff           CALL 0x004076b0
004078a0  5e                       POP ESI
004078a1  5d                       POP EBP
004078a2  33 c0                    XOR EAX,EAX
004078a4  5b                       POP EBX
004078a5  83 c4 0c                 ADD ESP,0xc
004078a8  c3                       RET
004078a9  5e                       POP ESI
004078aa  5d                       POP EBP
004078ab  8b c3                    MOV EAX,EBX
004078ad  5b                       POP EBX
004078ae  83 c4 0c                 ADD ESP,0xc
004078b1  c3                       RET
