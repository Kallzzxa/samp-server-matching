; __tzset_lk @ 0x004a8cfc, 680 bytes
004a8cfc  6a 18                    PUSH 0x18
004a8cfe  68 98 45 4c 00           PUSH 0x4c4598
004a8d03  e8 98 ad ff ff           CALL 0x004a3aa0
004a8d08  33 ff                    XOR EDI,EDI
004a8d0a  89 7d e0                 MOV dword ptr [EBP + -0x20],EDI
004a8d0d  6a 07                    PUSH 0x7
004a8d0f  e8 5b ad ff ff           CALL 0x004a3a6f
004a8d14  59                       POP ECX
004a8d15  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
004a8d18  8b 1d 58 c6 51 00        MOV EBX,dword ptr [0x0051c658]
004a8d1e  89 5d d8                 MOV dword ptr [EBP + -0x28],EBX
004a8d21  89 3d 74 c4 51 00        MOV dword ptr [0x0051c474],EDI
004a8d27  83 0d a4 c7 4e 00 ff     OR dword ptr [0x004ec7a4],0xffffffff
004a8d2e  83 0d 98 c7 4e 00 ff     OR dword ptr [0x004ec798],0xffffffff
004a8d35  68 94 45 4c 00           PUSH 0x4c4594
004a8d3a  e8 b4 60 00 00           CALL 0x004aedf3
004a8d3f  59                       POP ECX
004a8d40  8b f0                    MOV ESI,EAX
004a8d42  89 75 dc                 MOV dword ptr [EBP + -0x24],ESI
004a8d45  3b f7                    CMP ESI,EDI
004a8d47  0f 84 b8 00 00 00        JZ 0x004a8e05
004a8d4d  80 3e 00                 CMP byte ptr [ESI],0x0
004a8d50  0f 84 af 00 00 00        JZ 0x004a8e05
004a8d56  a1 78 c4 51 00           MOV EAX,[0x0051c478]
004a8d5b  3b c7                    CMP EAX,EDI
004a8d5d  74 21                    JZ 0x004a8d80
004a8d5f  50                       PUSH EAX
004a8d60  56                       PUSH ESI
004a8d61  e8 8a 22 00 00           CALL 0x004aaff0
004a8d66  59                       POP ECX
004a8d67  59                       POP ECX
004a8d68  85 c0                    TEST EAX,EAX
004a8d6a  0f 84 90 01 00 00        JZ 0x004a8f00
004a8d70  a1 78 c4 51 00           MOV EAX,[0x0051c478]
004a8d75  3b c7                    CMP EAX,EDI
004a8d77  74 07                    JZ 0x004a8d80
004a8d79  50                       PUSH EAX
004a8d7a  e8 e7 68 ff ff           CALL 0x0049f666
004a8d7f  59                       POP ECX
004a8d80  56                       PUSH ESI
004a8d81  e8 0a d5 ff ff           CALL 0x004a6290
004a8d86  40                       INC EAX
004a8d87  50                       PUSH EAX
004a8d88  e8 c7 68 ff ff           CALL 0x0049f654
004a8d8d  59                       POP ECX
004a8d8e  59                       POP ECX
004a8d8f  a3 78 c4 51 00           MOV [0x0051c478],EAX
004a8d94  3b c7                    CMP EAX,EDI
004a8d96  0f 84 64 01 00 00        JZ 0x004a8f00
004a8d9c  56                       PUSH ESI
004a8d9d  50                       PUSH EAX
004a8d9e  e8 4d db ff ff           CALL 0x004a68f0
004a8da3  59                       POP ECX
004a8da4  59                       POP ECX
004a8da5  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a8da9  e8 69 01 00 00           CALL 0x004a8f17
004a8dae  6a 03                    PUSH 0x3
004a8db0  56                       PUSH ESI
004a8db1  ff 35 90 c7 4e 00        PUSH dword ptr [0x004ec790]
004a8db7  e8 b4 8b ff ff           CALL 0x004a1970
004a8dbc  83 c4 0c                 ADD ESP,0xc
004a8dbf  a1 90 c7 4e 00           MOV EAX,[0x004ec790]
004a8dc4  c6 40 03 00              MOV byte ptr [EAX + 0x3],0x0
004a8dc8  83 c6 03                 ADD ESI,0x3
004a8dcb  80 3e 2d                 CMP byte ptr [ESI],0x2d
004a8dce  75 08                    JNZ 0x004a8dd8
004a8dd0  c7 45 e0 01 00 00 00     MOV dword ptr [EBP + -0x20],0x1
004a8dd7  46                       INC ESI
004a8dd8  56                       PUSH ESI
004a8dd9  e8 8a 69 ff ff           CALL 0x0049f768
004a8dde  59                       POP ECX
004a8ddf  69 c0 10 0e 00 00        IMUL EAX,EAX,0xe10
004a8de5  a3 00 c7 4e 00           MOV [0x004ec700],EAX
004a8dea  b3 30                    MOV BL,0x30
004a8dec  8a 06                    MOV AL,byte ptr [ESI]
004a8dee  3c 2b                    CMP AL,0x2b
004a8df0  74 10                    JZ 0x004a8e02
004a8df2  3a c3                    CMP AL,BL
004a8df4  0f 8c 26 01 00 00        JL 0x004a8f20
004a8dfa  3c 39                    CMP AL,0x39
004a8dfc  0f 8f 1e 01 00 00        JG 0x004a8f20
004a8e02  46                       INC ESI
004a8e03  eb e7                    JMP 0x004a8dec
004a8e05  a1 78 c4 51 00           MOV EAX,[0x0051c478]
004a8e0a  3b c7                    CMP EAX,EDI
004a8e0c  74 0d                    JZ 0x004a8e1b
004a8e0e  50                       PUSH EAX
004a8e0f  e8 52 68 ff ff           CALL 0x0049f666
004a8e14  59                       POP ECX
004a8e15  89 3d 78 c4 51 00        MOV dword ptr [0x0051c478],EDI
004a8e1b  68 c8 c3 51 00           PUSH 0x51c3c8
004a8e20  ff 15 00 20 4b 00        CALL dword ptr [0x004b2000]
004a8e26  83 f8 ff                 CMP EAX,-0x1
004a8e29  0f 84 d1 00 00 00        JZ 0x004a8f00
004a8e2f  33 c9                    XOR ECX,ECX
004a8e31  41                       INC ECX
004a8e32  89 0d 74 c4 51 00        MOV dword ptr [0x0051c474],ECX
004a8e38  a1 c8 c3 51 00           MOV EAX,[0x0051c3c8]
004a8e3d  6b c0 3c                 IMUL EAX,EAX,0x3c
004a8e40  a3 00 c7 4e 00           MOV [0x004ec700],EAX
004a8e45  66 39 3d 0e c4 51 00     CMP word ptr [0x0051c40e],DI
004a8e4c  74 10                    JZ 0x004a8e5e
004a8e4e  8b 15 1c c4 51 00        MOV EDX,dword ptr [0x0051c41c]
004a8e54  6b d2 3c                 IMUL EDX,EDX,0x3c
004a8e57  03 c2                    ADD EAX,EDX
004a8e59  a3 00 c7 4e 00           MOV [0x004ec700],EAX
004a8e5e  66 39 3d 62 c4 51 00     CMP word ptr [0x0051c462],DI
004a8e65  74 1f                    JZ 0x004a8e86
004a8e67  a1 70 c4 51 00           MOV EAX,[0x0051c470]
004a8e6c  3b c7                    CMP EAX,EDI
004a8e6e  74 16                    JZ 0x004a8e86
004a8e70  89 0d 04 c7 4e 00        MOV dword ptr [0x004ec704],ECX
004a8e76  2b 05 1c c4 51 00        SUB EAX,dword ptr [0x0051c41c]
004a8e7c  6b c0 3c                 IMUL EAX,EAX,0x3c
004a8e7f  a3 08 c7 4e 00           MOV [0x004ec708],EAX
004a8e84  eb 0c                    JMP 0x004a8e92
004a8e86  89 3d 04 c7 4e 00        MOV dword ptr [0x004ec704],EDI
004a8e8c  89 3d 08 c7 4e 00        MOV dword ptr [0x004ec708],EDI
004a8e92  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004a8e95  50                       PUSH EAX
004a8e96  57                       PUSH EDI
004a8e97  6a 3f                    PUSH 0x3f
004a8e99  ff 35 90 c7 4e 00        PUSH dword ptr [0x004ec790]
004a8e9f  6a ff                    PUSH -0x1
004a8ea1  68 cc c3 51 00           PUSH 0x51c3cc
004a8ea6  57                       PUSH EDI
004a8ea7  53                       PUSH EBX
004a8ea8  8b 35 58 20 4b 00        MOV ESI,dword ptr [0x004b2058]
004a8eae  ff d6                    CALL ESI
004a8eb0  85 c0                    TEST EAX,EAX
004a8eb2  74 10                    JZ 0x004a8ec4
004a8eb4  39 7d e4                 CMP dword ptr [EBP + -0x1c],EDI
004a8eb7  75 0b                    JNZ 0x004a8ec4
004a8eb9  a1 90 c7 4e 00           MOV EAX,[0x004ec790]
004a8ebe  c6 40 3f 00              MOV byte ptr [EAX + 0x3f],0x0
004a8ec2  eb 08                    JMP 0x004a8ecc
004a8ec4  a1 90 c7 4e 00           MOV EAX,[0x004ec790]
004a8ec9  c6 00 00                 MOV byte ptr [EAX],0x0
004a8ecc  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004a8ecf  50                       PUSH EAX
004a8ed0  57                       PUSH EDI
004a8ed1  6a 3f                    PUSH 0x3f
004a8ed3  ff 35 94 c7 4e 00        PUSH dword ptr [0x004ec794]
004a8ed9  6a ff                    PUSH -0x1
004a8edb  68 20 c4 51 00           PUSH 0x51c420
004a8ee0  57                       PUSH EDI
004a8ee1  53                       PUSH EBX
004a8ee2  ff d6                    CALL ESI
004a8ee4  85 c0                    TEST EAX,EAX
004a8ee6  74 10                    JZ 0x004a8ef8
004a8ee8  39 7d e4                 CMP dword ptr [EBP + -0x1c],EDI
004a8eeb  75 0b                    JNZ 0x004a8ef8
004a8eed  a1 94 c7 4e 00           MOV EAX,[0x004ec794]
004a8ef2  c6 40 3f 00              MOV byte ptr [EAX + 0x3f],0x0
004a8ef6  eb 08                    JMP 0x004a8f00
004a8ef8  a1 94 c7 4e 00           MOV EAX,[0x004ec794]
004a8efd  c6 00 00                 MOV byte ptr [EAX],0x0
004a8f00  6a ff                    PUSH -0x1
004a8f02  8d 45 f0                 LEA EAX,[EBP + -0x10]
004a8f05  50                       PUSH EAX
004a8f06  e8 7f 88 ff ff           CALL 0x004a178a
004a8f0b  59                       POP ECX
004a8f0c  59                       POP ECX
004a8f0d  e9 8c 00 00 00           JMP 0x004a8f9e
004a8f12  8b 75 dc 33 ff 6a 07 e8 9c aa ff ff 59 c3 ; alignment pad
004a8f20  80 3e 3a                 CMP byte ptr [ESI],0x3a
004a8f23  75 3e                    JNZ 0x004a8f63
004a8f25  46                       INC ESI
004a8f26  56                       PUSH ESI
004a8f27  e8 3c 68 ff ff           CALL 0x0049f768
004a8f2c  59                       POP ECX
004a8f2d  6b c0 3c                 IMUL EAX,EAX,0x3c
004a8f30  01 05 00 c7 4e 00        ADD dword ptr [0x004ec700],EAX
004a8f36  eb 05                    JMP 0x004a8f3d
004a8f38  3c 39                    CMP AL,0x39
004a8f3a  7f 07                    JG 0x004a8f43
004a8f3c  46                       INC ESI
004a8f3d  8a 06                    MOV AL,byte ptr [ESI]
004a8f3f  3a c3                    CMP AL,BL
004a8f41  7d f5                    JGE 0x004a8f38
004a8f43  80 3e 3a                 CMP byte ptr [ESI],0x3a
004a8f46  75 1b                    JNZ 0x004a8f63
004a8f48  46                       INC ESI
004a8f49  56                       PUSH ESI
004a8f4a  e8 19 68 ff ff           CALL 0x0049f768
004a8f4f  59                       POP ECX
004a8f50  01 05 00 c7 4e 00        ADD dword ptr [0x004ec700],EAX
004a8f56  eb 05                    JMP 0x004a8f5d
004a8f58  3c 39                    CMP AL,0x39
004a8f5a  7f 07                    JG 0x004a8f63
004a8f5c  46                       INC ESI
004a8f5d  8a 06                    MOV AL,byte ptr [ESI]
004a8f5f  3a c3                    CMP AL,BL
004a8f61  7d f5                    JGE 0x004a8f58
004a8f63  39 7d e0                 CMP dword ptr [EBP + -0x20],EDI
004a8f66  74 06                    JZ 0x004a8f6e
004a8f68  f7 1d 00 c7 4e 00        NEG dword ptr [0x004ec700]
004a8f6e  0f be 06                 MOVSX EAX,byte ptr [ESI]
004a8f71  a3 04 c7 4e 00           MOV [0x004ec704],EAX
004a8f76  3b c7                    CMP EAX,EDI
004a8f78  74 1c                    JZ 0x004a8f96
004a8f7a  6a 03                    PUSH 0x3
004a8f7c  56                       PUSH ESI
004a8f7d  ff 35 94 c7 4e 00        PUSH dword ptr [0x004ec794]
004a8f83  e8 e8 89 ff ff           CALL 0x004a1970
004a8f88  83 c4 0c                 ADD ESP,0xc
004a8f8b  a1 94 c7 4e 00           MOV EAX,[0x004ec794]
004a8f90  c6 40 03 00              MOV byte ptr [EAX + 0x3],0x0
004a8f94  eb 08                    JMP 0x004a8f9e
004a8f96  a1 94 c7 4e 00           MOV EAX,[0x004ec794]
004a8f9b  c6 00 00                 MOV byte ptr [EAX],0x0
004a8f9e  e8 38 ab ff ff           CALL 0x004a3adb
004a8fa3  c3                       RET
