; __87except @ 0x004aecfb, 248 bytes
004aecfb  55                       PUSH EBP
004aecfc  8b ec                    MOV EBP,ESP
004aecfe  83 e4 f0                 AND ESP,0xfffffff0
004aed01  81 ec 84 00 00 00        SUB ESP,0x84
004aed07  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004aed0c  89 84 24 80 00 00 00     MOV dword ptr [ESP + 0x80],EAX
004aed13  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004aed16  0f b7 08                 MOVZX ECX,word ptr [EAX]
004aed19  53                       PUSH EBX
004aed1a  56                       PUSH ESI
004aed1b  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004aed1e  8b 06                    MOV EAX,dword ptr [ESI]
004aed20  48                       DEC EAX
004aed21  57                       PUSH EDI
004aed22  89 4c 24 0c              MOV dword ptr [ESP + 0xc],ECX
004aed26  74 2b                    JZ 0x004aed53
004aed28  48                       DEC EAX
004aed29  74 24                    JZ 0x004aed4f
004aed2b  48                       DEC EAX
004aed2c  74 1d                    JZ 0x004aed4b
004aed2e  48                       DEC EAX
004aed2f  74 16                    JZ 0x004aed47
004aed31  48                       DEC EAX
004aed32  74 1f                    JZ 0x004aed53
004aed34  48                       DEC EAX
004aed35  48                       DEC EAX
004aed36  74 07                    JZ 0x004aed3f
004aed38  48                       DEC EAX
004aed39  75 74                    JNZ 0x004aedaf
004aed3b  6a 10                    PUSH 0x10
004aed3d  eb 16                    JMP 0x004aed55
004aed3f  c7 06 01 00 00 00        MOV dword ptr [ESI],0x1
004aed45  eb 68                    JMP 0x004aedaf
004aed47  6a 12                    PUSH 0x12
004aed49  eb 0a                    JMP 0x004aed55
004aed4b  6a 11                    PUSH 0x11
004aed4d  eb 06                    JMP 0x004aed55
004aed4f  6a 04                    PUSH 0x4
004aed51  eb 02                    JMP 0x004aed55
004aed53  6a 08                    PUSH 0x8
004aed55  5b                       POP EBX
004aed56  51                       PUSH ECX
004aed57  8d 7e 18                 LEA EDI,[ESI + 0x18]
004aed5a  57                       PUSH EDI
004aed5b  53                       PUSH EBX
004aed5c  e8 fd c6 ff ff           CALL 0x004ab45e
004aed61  83 c4 0c                 ADD ESP,0xc
004aed64  85 c0                    TEST EAX,EAX
004aed66  75 47                    JNZ 0x004aedaf
004aed68  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004aed6b  83 f8 10                 CMP EAX,0x10
004aed6e  74 11                    JZ 0x004aed81
004aed70  83 f8 16                 CMP EAX,0x16
004aed73  74 0c                    JZ 0x004aed81
004aed75  83 f8 1d                 CMP EAX,0x1d
004aed78  74 07                    JZ 0x004aed81
004aed7a  83 64 24 50 fe           AND dword ptr [ESP + 0x50],0xfffffffe
004aed7f  eb 15                    JMP 0x004aed96
004aed81  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
004aed85  dd 46 10                 FLD double ptr [ESI + 0x10]
004aed88  83 e1 e3                 AND ECX,0xffffffe3
004aed8b  dd 5c 24 40              FSTP double ptr [ESP + 0x40]
004aed8f  83 c9 03                 OR ECX,0x3
004aed92  89 4c 24 50              MOV dword ptr [ESP + 0x50],ECX
004aed96  57                       PUSH EDI
004aed97  8d 4e 08                 LEA ECX,[ESI + 0x8]
004aed9a  51                       PUSH ECX
004aed9b  50                       PUSH EAX
004aed9c  53                       PUSH EBX
004aed9d  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
004aeda1  50                       PUSH EAX
004aeda2  8d 44 24 24              LEA EAX,[ESP + 0x24]
004aeda6  50                       PUSH EAX
004aeda7  e8 0d c4 ff ff           CALL 0x004ab1b9
004aedac  83 c4 18                 ADD ESP,0x18
004aedaf  68 ff ff 00 00           PUSH 0xffff
004aedb4  ff 74 24 10              PUSH dword ptr [ESP + 0x10]
004aedb8  e8 da ca ff ff           CALL 0x004ab897
004aedbd  83 3e 08                 CMP dword ptr [ESI],0x8
004aedc0  59                       POP ECX
004aedc1  59                       POP ECX
004aedc2  74 14                    JZ 0x004aedd8
004aedc4  83 3d a8 cb 4e 00 00     CMP dword ptr [0x004ecba8],0x0
004aedcb  75 0b                    JNZ 0x004aedd8
004aedcd  56                       PUSH ESI
004aedce  e8 87 f1 ff ff           CALL 0x004adf5a
004aedd3  85 c0                    TEST EAX,EAX
004aedd5  59                       POP ECX
004aedd6  75 08                    JNZ 0x004aede0
004aedd8  ff 36                    PUSH dword ptr [ESI]
004aedda  e8 a3 c8 ff ff           CALL 0x004ab682
004aeddf  59                       POP ECX
004aede0  8b 8c 24 8c 00 00 00     MOV ECX,dword ptr [ESP + 0x8c]
004aede7  e8 51 b1 ff ff           CALL 0x004a9f3d
004aedec  5f                       POP EDI
004aeded  5e                       POP ESI
004aedee  5b                       POP EBX
004aedef  8b e5                    MOV ESP,EBP
004aedf1  5d                       POP EBP
004aedf2  c3                       RET
