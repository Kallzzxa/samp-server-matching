; ___convertcp @ 0x004af66d, 434 bytes
004af66d  6a 38                    PUSH 0x38
004af66f  68 f0 52 4c 00           PUSH 0x4c52f0
004af674  e8 27 44 ff ff           CALL 0x004a3aa0
004af679  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004af67e  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004af681  33 ff                    XOR EDI,EDI
004af683  89 7d cc                 MOV dword ptr [EBP + -0x34],EDI
004af686  89 7d bc                 MOV dword ptr [EBP + -0x44],EDI
004af689  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004af68c  8b 18                    MOV EBX,dword ptr [EAX]
004af68e  89 5d c0                 MOV dword ptr [EBP + -0x40],EBX
004af691  89 7d c4                 MOV dword ptr [EBP + -0x3c],EDI
004af694  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004af697  3b 45 0c                 CMP EAX,dword ptr [EBP + 0xc]
004af69a  0f 84 73 01 00 00        JZ 0x004af813
004af6a0  8d 4d d0                 LEA ECX,[EBP + -0x30]
004af6a3  51                       PUSH ECX
004af6a4  50                       PUSH EAX
004af6a5  8b 35 70 21 4b 00        MOV ESI,dword ptr [0x004b2170]
004af6ab  ff d6                    CALL ESI
004af6ad  85 c0                    TEST EAX,EAX
004af6af  74 20                    JZ 0x004af6d1
004af6b1  83 7d d0 01              CMP dword ptr [EBP + -0x30],0x1
004af6b5  75 1a                    JNZ 0x004af6d1
004af6b7  8d 45 d0                 LEA EAX,[EBP + -0x30]
004af6ba  50                       PUSH EAX
004af6bb  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af6be  ff d6                    CALL ESI
004af6c0  85 c0                    TEST EAX,EAX
004af6c2  74 0d                    JZ 0x004af6d1
004af6c4  83 7d d0 01              CMP dword ptr [EBP + -0x30],0x1
004af6c8  75 07                    JNZ 0x004af6d1
004af6ca  c7 45 c4 01 00 00 00     MOV dword ptr [EBP + -0x3c],0x1
004af6d1  39 7d c4                 CMP dword ptr [EBP + -0x3c],EDI
004af6d4  74 1a                    JZ 0x004af6f0
004af6d6  83 fb ff                 CMP EBX,-0x1
004af6d9  74 04                    JZ 0x004af6df
004af6db  8b f3                    MOV ESI,EBX
004af6dd  eb 0c                    JMP 0x004af6eb
004af6df  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004af6e2  e8 a9 6b ff ff           CALL 0x004a6290
004af6e7  59                       POP ECX
004af6e8  8b f0                    MOV ESI,EAX
004af6ea  46                       INC ESI
004af6eb  89 75 c8                 MOV dword ptr [EBP + -0x38],ESI
004af6ee  eb 03                    JMP 0x004af6f3
004af6f0  8b 75 c8                 MOV ESI,dword ptr [EBP + -0x38]
004af6f3  39 7d c4                 CMP dword ptr [EBP + -0x3c],EDI
004af6f6  75 1a                    JNZ 0x004af712
004af6f8  57                       PUSH EDI
004af6f9  57                       PUSH EDI
004af6fa  53                       PUSH EBX
004af6fb  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004af6fe  6a 01                    PUSH 0x1
004af700  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004af703  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004af709  8b f0                    MOV ESI,EAX
004af70b  89 75 c8                 MOV dword ptr [EBP + -0x38],ESI
004af70e  3b f7                    CMP ESI,EDI
004af710  74 58                    JZ 0x004af76a
004af712  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
004af715  8d 04 36                 LEA EAX,[ESI + ESI*0x1]
004af718  83 c0 03                 ADD EAX,0x3
004af71b  83 e0 fc                 AND EAX,0xfffffffc
004af71e  e8 4d fe fe ff           CALL 0x0049f570
004af723  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004af726  8b dc                    MOV EBX,ESP
004af728  89 5d b8                 MOV dword ptr [EBP + -0x48],EBX
004af72b  8d 04 36                 LEA EAX,[ESI + ESI*0x1]
004af72e  50                       PUSH EAX
004af72f  57                       PUSH EDI
004af730  53                       PUSH EBX
004af731  e8 5a aa ff ff           CALL 0x004aa190
004af736  83 c4 0c                 ADD ESP,0xc
004af739  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004af73d  eb 17                    JMP 0x004af756
004af73f  33 c0                    XOR EAX,EAX
004af741  40                       INC EAX
004af742  c3                       RET
004af743  8b 65 e8                 MOV ESP,dword ptr [EBP + -0x18]
004af746  e8 4e c2 ff ff           CALL 0x004ab999
004af74b  33 ff                    XOR EDI,EDI
004af74d  33 db                    XOR EBX,EBX
004af74f  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004af753  8b 75 c8                 MOV ESI,dword ptr [EBP + -0x38]
004af756  3b df                    CMP EBX,EDI
004af758  75 1e                    JNZ 0x004af778
004af75a  56                       PUSH ESI
004af75b  6a 02                    PUSH 0x2
004af75d  e8 1a 28 ff ff           CALL 0x004a1f7c
004af762  59                       POP ECX
004af763  59                       POP ECX
004af764  8b d8                    MOV EBX,EAX
004af766  3b df                    CMP EBX,EDI
004af768  75 07                    JNZ 0x004af771
004af76a  33 c0                    XOR EAX,EAX
004af76c  e9 b4 00 00 00           JMP 0x004af825
004af771  c7 45 bc 01 00 00 00     MOV dword ptr [EBP + -0x44],0x1
004af778  56                       PUSH ESI
004af779  53                       PUSH EBX
004af77a  ff 75 c0                 PUSH dword ptr [EBP + -0x40]
004af77d  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004af780  6a 01                    PUSH 0x1
004af782  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004af785  ff 15 54 20 4b 00        CALL dword ptr [0x004b2054]
004af78b  85 c0                    TEST EAX,EAX
004af78d  0f 84 83 00 00 00        JZ 0x004af816
004af793  39 7d 18                 CMP dword ptr [EBP + 0x18],EDI
004af796  74 20                    JZ 0x004af7b8
004af798  57                       PUSH EDI
004af799  57                       PUSH EDI
004af79a  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004af79d  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004af7a0  56                       PUSH ESI
004af7a1  53                       PUSH EBX
004af7a2  57                       PUSH EDI
004af7a3  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af7a6  ff 15 58 20 4b 00        CALL dword ptr [0x004b2058]
004af7ac  85 c0                    TEST EAX,EAX
004af7ae  74 66                    JZ 0x004af816
004af7b0  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004af7b3  89 45 cc                 MOV dword ptr [EBP + -0x34],EAX
004af7b6  eb 5e                    JMP 0x004af816
004af7b8  39 7d c4                 CMP dword ptr [EBP + -0x3c],EDI
004af7bb  75 16                    JNZ 0x004af7d3
004af7bd  57                       PUSH EDI
004af7be  57                       PUSH EDI
004af7bf  57                       PUSH EDI
004af7c0  57                       PUSH EDI
004af7c1  56                       PUSH ESI
004af7c2  53                       PUSH EBX
004af7c3  57                       PUSH EDI
004af7c4  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af7c7  ff 15 58 20 4b 00        CALL dword ptr [0x004b2058]
004af7cd  8b f0                    MOV ESI,EAX
004af7cf  3b f7                    CMP ESI,EDI
004af7d1  74 43                    JZ 0x004af816
004af7d3  56                       PUSH ESI
004af7d4  6a 01                    PUSH 0x1
004af7d6  e8 a1 27 ff ff           CALL 0x004a1f7c
004af7db  59                       POP ECX
004af7dc  59                       POP ECX
004af7dd  89 45 cc                 MOV dword ptr [EBP + -0x34],EAX
004af7e0  3b c7                    CMP EAX,EDI
004af7e2  74 32                    JZ 0x004af816
004af7e4  57                       PUSH EDI
004af7e5  57                       PUSH EDI
004af7e6  56                       PUSH ESI
004af7e7  50                       PUSH EAX
004af7e8  56                       PUSH ESI
004af7e9  53                       PUSH EBX
004af7ea  57                       PUSH EDI
004af7eb  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af7ee  ff 15 58 20 4b 00        CALL dword ptr [0x004b2058]
004af7f4  3b c7                    CMP EAX,EDI
004af7f6  75 0e                    JNZ 0x004af806
004af7f8  ff 75 cc                 PUSH dword ptr [EBP + -0x34]
004af7fb  e8 66 fe fe ff           CALL 0x0049f666
004af800  59                       POP ECX
004af801  89 7d cc                 MOV dword ptr [EBP + -0x34],EDI
004af804  eb 10                    JMP 0x004af816
004af806  83 7d c0 ff              CMP dword ptr [EBP + -0x40],-0x1
004af80a  74 0a                    JZ 0x004af816
004af80c  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
004af80f  89 01                    MOV dword ptr [ECX],EAX
004af811  eb 03                    JMP 0x004af816
004af813  8b 5d b8                 MOV EBX,dword ptr [EBP + -0x48]
004af816  39 7d bc                 CMP dword ptr [EBP + -0x44],EDI
004af819  74 07                    JZ 0x004af822
004af81b  53                       PUSH EBX
004af81c  e8 45 fe fe ff           CALL 0x0049f666
004af821  59                       POP ECX
004af822  8b 45 cc                 MOV EAX,dword ptr [EBP + -0x34]
004af825  8d 65 ac                 LEA ESP,[EBP + -0x54]
004af828  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
004af82b  e8 0d a7 ff ff           CALL 0x004a9f3d
004af830  e8 a6 42 ff ff           CALL 0x004a3adb
004af835  c3                       RET
