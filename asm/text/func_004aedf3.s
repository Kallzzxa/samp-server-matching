; __getenv_lk @ 0x004aedf3, 129 bytes
004aedf3  83 3d 44 ca 51 00 00     CMP dword ptr [0x0051ca44],0x0
004aedfa  56                       PUSH ESI
004aedfb  8b 35 10 c2 51 00        MOV ESI,dword ptr [0x0051c210]
004aee01  75 04                    JNZ 0x004aee07
004aee03  33 c0                    XOR EAX,EAX
004aee05  5e                       POP ESI
004aee06  c3                       RET
004aee07  85 f6                    TEST ESI,ESI
004aee09  53                       PUSH EBX
004aee0a  57                       PUSH EDI
004aee0b  75 1b                    JNZ 0x004aee28
004aee0d  39 35 18 c2 51 00        CMP dword ptr [0x0051c218],ESI
004aee13  74 51                    JZ 0x004aee66
004aee15  e8 7b 13 00 00           CALL 0x004b0195
004aee1a  85 c0                    TEST EAX,EAX
004aee1c  75 48                    JNZ 0x004aee66
004aee1e  8b 35 10 c2 51 00        MOV ESI,dword ptr [0x0051c210]
004aee24  85 f6                    TEST ESI,ESI
004aee26  74 3e                    JZ 0x004aee66
004aee28  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004aee2c  85 db                    TEST EBX,EBX
004aee2e  74 36                    JZ 0x004aee66
004aee30  53                       PUSH EBX
004aee31  e8 5a 74 ff ff           CALL 0x004a6290
004aee36  59                       POP ECX
004aee37  8b f8                    MOV EDI,EAX
004aee39  eb 25                    JMP 0x004aee60
004aee3b  50                       PUSH EAX
004aee3c  e8 4f 74 ff ff           CALL 0x004a6290
004aee41  3b c7                    CMP EAX,EDI
004aee43  59                       POP ECX
004aee44  76 17                    JBE 0x004aee5d
004aee46  8b 06                    MOV EAX,dword ptr [ESI]
004aee48  80 3c 38 3d              CMP byte ptr [EAX + EDI*0x1],0x3d
004aee4c  75 0f                    JNZ 0x004aee5d
004aee4e  57                       PUSH EDI
004aee4f  53                       PUSH EBX
004aee50  50                       PUSH EAX
004aee51  e8 f1 12 00 00           CALL 0x004b0147
004aee56  83 c4 0c                 ADD ESP,0xc
004aee59  85 c0                    TEST EAX,EAX
004aee5b  74 0f                    JZ 0x004aee6c
004aee5d  83 c6 04                 ADD ESI,0x4
004aee60  8b 06                    MOV EAX,dword ptr [ESI]
004aee62  85 c0                    TEST EAX,EAX
004aee64  75 d5                    JNZ 0x004aee3b
004aee66  33 c0                    XOR EAX,EAX
004aee68  5f                       POP EDI
004aee69  5b                       POP EBX
004aee6a  5e                       POP ESI
004aee6b  c3                       RET
004aee6c  8b 06                    MOV EAX,dword ptr [ESI]
004aee6e  8d 44 38 01              LEA EAX,[EAX + EDI*0x1 + 0x1]
004aee72  eb f4                    JMP 0x004aee68
