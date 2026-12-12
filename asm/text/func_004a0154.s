; __fseek_lk @ 0x004a0154, 143 bytes
004a0154  56                       PUSH ESI
004a0155  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004a0159  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a015c  a8 83                    TEST AL,0x83
004a015e  57                       PUSH EDI
004a015f  74 71                    JZ 0x004a01d2
004a0161  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004a0165  85 ff                    TEST EDI,EDI
004a0167  74 0a                    JZ 0x004a0173
004a0169  83 ff 01                 CMP EDI,0x1
004a016c  74 05                    JZ 0x004a0173
004a016e  83 ff 02                 CMP EDI,0x2
004a0171  75 5f                    JNZ 0x004a01d2
004a0173  83 e0 ef                 AND EAX,0xffffffef
004a0176  83 ff 01                 CMP EDI,0x1
004a0179  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a017c  75 0d                    JNZ 0x004a018b
004a017e  56                       PUSH ESI
004a017f  e8 a2 19 00 00           CALL 0x004a1b26
004a0184  01 44 24 14              ADD dword ptr [ESP + 0x14],EAX
004a0188  59                       POP ECX
004a0189  33 ff                    XOR EDI,EDI
004a018b  56                       PUSH ESI
004a018c  e8 43 f0 ff ff           CALL 0x0049f1d4
004a0191  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a0194  84 c0                    TEST AL,AL
004a0196  59                       POP ECX
004a0197  79 08                    JNS 0x004a01a1
004a0199  83 e0 fc                 AND EAX,0xfffffffc
004a019c  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a019f  eb 14                    JMP 0x004a01b5
004a01a1  a8 01                    TEST AL,0x1
004a01a3  74 10                    JZ 0x004a01b5
004a01a5  a8 08                    TEST AL,0x8
004a01a7  74 0c                    JZ 0x004a01b5
004a01a9  f6 c4 04                 TEST AH,0x4
004a01ac  75 07                    JNZ 0x004a01b5
004a01ae  c7 46 18 00 02 00 00     MOV dword ptr [ESI + 0x18],0x200
004a01b5  57                       PUSH EDI
004a01b6  ff 74 24 14              PUSH dword ptr [ESP + 0x14]
004a01ba  ff 76 10                 PUSH dword ptr [ESI + 0x10]
004a01bd  e8 5a 6d 00 00           CALL 0x004a6f1c
004a01c2  33 c9                    XOR ECX,ECX
004a01c4  83 c4 0c                 ADD ESP,0xc
004a01c7  83 f8 ff                 CMP EAX,-0x1
004a01ca  0f 95 c1                 SETNZ CL
004a01cd  49                       DEC ECX
004a01ce  8b c1                    MOV EAX,ECX
004a01d0  eb 0e                    JMP 0x004a01e0
004a01d2  e8 c4 5d 00 00           CALL 0x004a5f9b
004a01d7  c7 00 16 00 00 00        MOV dword ptr [EAX],0x16
004a01dd  83 c8 ff                 OR EAX,0xffffffff
004a01e0  5f                       POP EDI
004a01e1  5e                       POP ESI
004a01e2  c3                       RET
