; FUN_0048be10 @ 0x0048be10, 149 bytes
0048be10  53                       PUSH EBX
0048be11  56                       PUSH ESI
0048be12  8b f0                    MOV ESI,EAX
0048be14  57                       PUSH EDI
0048be15  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0048be18  81 ff 00 00 00 ff        CMP EDI,0xff000000
0048be1e  72 10                    JC 0x0048be30
0048be20  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0048be23  8b c7                    MOV EAX,EDI
0048be25  b1 20                    MOV CL,0x20
0048be27  e8 74 6b 01 00           CALL 0x004a29a0
0048be2c  85 c0                    TEST EAX,EAX
0048be2e  74 52                    JZ 0x0048be82
0048be30  8a 5e 04                 MOV BL,byte ptr [ESI + 0x4]
0048be33  55                       PUSH EBP
0048be34  83 cd ff                 OR EBP,0xffffffff
0048be37  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0048be3a  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0048be3d  8b 7e 18                 MOV EDI,dword ptr [ESI + 0x18]
0048be40  b1 20                    MOV CL,0x20
0048be42  e8 59 6b 01 00           CALL 0x004a29a0
0048be47  02 c3                    ADD AL,BL
0048be49  88 07                    MOV byte ptr [EDI],AL
0048be4b  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
0048be4e  47                       INC EDI
0048be4f  3b f8                    CMP EDI,EAX
0048be51  89 7e 18                 MOV dword ptr [ESI + 0x18],EDI
0048be54  75 05                    JNZ 0x0048be5b
0048be56  e8 75 ff ff ff           CALL 0x0048bdd0
0048be5b  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
0048be5e  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0048be61  80 cb ff                 OR BL,0xff
0048be64  03 fd                    ADD EDI,EBP
0048be66  13 d5                    ADC EDX,EBP
0048be68  8b c7                    MOV EAX,EDI
0048be6a  8b ca                    MOV ECX,EDX
0048be6c  0b c1                    OR EAX,ECX
0048be6e  89 7e 10                 MOV dword ptr [ESI + 0x10],EDI
0048be71  89 56 14                 MOV dword ptr [ESI + 0x14],EDX
0048be74  75 c1                    JNZ 0x0048be37
0048be76  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0048be79  8b cf                    MOV ECX,EDI
0048be7b  c1 e9 18                 SHR ECX,0x18
0048be7e  88 4e 04                 MOV byte ptr [ESI + 0x4],CL
0048be81  5d                       POP EBP
0048be82  8b 5e 10                 MOV EBX,dword ptr [ESI + 0x10]
0048be85  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0048be88  83 c3 01                 ADD EBX,0x1
0048be8b  b8 00 00 00 00           MOV EAX,0x0
0048be90  13 d0                    ADC EDX,EAX
0048be92  c1 e7 08                 SHL EDI,0x8
0048be95  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
0048be98  5f                       POP EDI
0048be99  89 5e 10                 MOV dword ptr [ESI + 0x10],EBX
0048be9c  89 56 14                 MOV dword ptr [ESI + 0x14],EDX
0048be9f  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0048bea2  5e                       POP ESI
0048bea3  5b                       POP EBX
0048bea4  c3                       RET
