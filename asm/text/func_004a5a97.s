; __fseeki64_lk @ 0x004a5a97, 147 bytes
004a5a97  55                       PUSH EBP
004a5a98  8b ec                    MOV EBP,ESP
004a5a9a  56                       PUSH ESI
004a5a9b  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a5a9e  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a5aa1  a8 83                    TEST AL,0x83
004a5aa3  57                       PUSH EDI
004a5aa4  74 72                    JZ 0x004a5b18
004a5aa6  8b 7d 14                 MOV EDI,dword ptr [EBP + 0x14]
004a5aa9  85 ff                    TEST EDI,EDI
004a5aab  74 0a                    JZ 0x004a5ab7
004a5aad  83 ff 01                 CMP EDI,0x1
004a5ab0  74 05                    JZ 0x004a5ab7
004a5ab2  83 ff 02                 CMP EDI,0x2
004a5ab5  75 61                    JNZ 0x004a5b18
004a5ab7  83 e0 ef                 AND EAX,0xffffffef
004a5aba  83 ff 01                 CMP EDI,0x1
004a5abd  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a5ac0  75 0f                    JNZ 0x004a5ad1
004a5ac2  56                       PUSH ESI
004a5ac3  e8 8f 01 00 00           CALL 0x004a5c57
004a5ac8  01 45 0c                 ADD dword ptr [EBP + 0xc],EAX
004a5acb  59                       POP ECX
004a5acc  11 55 10                 ADC dword ptr [EBP + 0x10],EDX
004a5acf  33 ff                    XOR EDI,EDI
004a5ad1  56                       PUSH ESI
004a5ad2  e8 fd 96 ff ff           CALL 0x0049f1d4
004a5ad7  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a5ada  84 c0                    TEST AL,AL
004a5adc  59                       POP ECX
004a5add  79 08                    JNS 0x004a5ae7
004a5adf  83 e0 fc                 AND EAX,0xfffffffc
004a5ae2  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a5ae5  eb 14                    JMP 0x004a5afb
004a5ae7  a8 01                    TEST AL,0x1
004a5ae9  74 10                    JZ 0x004a5afb
004a5aeb  a8 08                    TEST AL,0x8
004a5aed  74 0c                    JZ 0x004a5afb
004a5aef  f6 c4 04                 TEST AH,0x4
004a5af2  75 07                    JNZ 0x004a5afb
004a5af4  c7 46 18 00 02 00 00     MOV dword ptr [ESI + 0x18],0x200
004a5afb  57                       PUSH EDI
004a5afc  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a5aff  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a5b02  ff 76 10                 PUSH dword ptr [ESI + 0x10]
004a5b05  e8 9c 65 00 00           CALL 0x004ac0a6
004a5b0a  23 c2                    AND EAX,EDX
004a5b0c  83 c4 10                 ADD ESP,0x10
004a5b0f  83 f8 ff                 CMP EAX,-0x1
004a5b12  74 0f                    JZ 0x004a5b23
004a5b14  33 c0                    XOR EAX,EAX
004a5b16  eb 0e                    JMP 0x004a5b26
004a5b18  e8 7e 04 00 00           CALL 0x004a5f9b
004a5b1d  c7 00 16 00 00 00        MOV dword ptr [EAX],0x16
004a5b23  83 c8 ff                 OR EAX,0xffffffff
004a5b26  5f                       POP EDI
004a5b27  5e                       POP ESI
004a5b28  5d                       POP EBP
004a5b29  c3                       RET
