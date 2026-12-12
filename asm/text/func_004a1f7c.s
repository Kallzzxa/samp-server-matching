; _calloc @ 0x004a1f7c, 187 bytes
004a1f7c  6a 10                    PUSH 0x10
004a1f7e  68 78 05 4c 00           PUSH 0x4c0578
004a1f83  e8 18 1b 00 00           CALL 0x004a3aa0
004a1f88  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a1f8b  0f af 75 0c              IMUL ESI,dword ptr [EBP + 0xc]
004a1f8f  89 75 e0                 MOV dword ptr [EBP + -0x20],ESI
004a1f92  85 f6                    TEST ESI,ESI
004a1f94  75 01                    JNZ 0x004a1f97
004a1f96  46                       INC ESI
004a1f97  33 ff                    XOR EDI,EDI
004a1f99  89 7d e4                 MOV dword ptr [EBP + -0x1c],EDI
004a1f9c  83 fe e0                 CMP ESI,-0x20
004a1f9f  77 65                    JA 0x004a2006
004a1fa1  83 3d 34 c9 51 00 03     CMP dword ptr [0x0051c934],0x3
004a1fa8  75 47                    JNZ 0x004a1ff1
004a1faa  83 c6 0f                 ADD ESI,0xf
004a1fad  83 e6 f0                 AND ESI,0xfffffff0
004a1fb0  89 75 0c                 MOV dword ptr [EBP + 0xc],ESI
004a1fb3  8b 5d e0                 MOV EBX,dword ptr [EBP + -0x20]
004a1fb6  3b 1d 20 c9 51 00        CMP EBX,dword ptr [0x0051c920]
004a1fbc  77 33                    JA 0x004a1ff1
004a1fbe  6a 04                    PUSH 0x4
004a1fc0  e8 aa 1a 00 00           CALL 0x004a3a6f
004a1fc5  59                       POP ECX
004a1fc6  21 7d fc                 AND dword ptr [EBP + -0x4],EDI
004a1fc9  53                       PUSH EBX
004a1fca  e8 8b 30 00 00           CALL 0x004a505a
004a1fcf  59                       POP ECX
004a1fd0  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a1fd3  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a1fd7  e8 4a 00 00 00           CALL 0x004a2026
004a1fdc  8b 7d e4                 MOV EDI,dword ptr [EBP + -0x1c]
004a1fdf  85 ff                    TEST EDI,EDI
004a1fe1  74 12                    JZ 0x004a1ff5
004a1fe3  ff 75 e0                 PUSH dword ptr [EBP + -0x20]
004a1fe6  6a 00                    PUSH 0x0
004a1fe8  57                       PUSH EDI
004a1fe9  e8 a2 81 00 00           CALL 0x004aa190
004a1fee  83 c4 0c                 ADD ESP,0xc
004a1ff1  85 ff                    TEST EDI,EDI
004a1ff3  75 3a                    JNZ 0x004a202f
004a1ff5  56                       PUSH ESI
004a1ff6  6a 08                    PUSH 0x8
004a1ff8  ff 35 30 c9 51 00        PUSH dword ptr [0x0051c930]
004a1ffe  ff 15 a8 21 4b 00        CALL dword ptr [0x004b21a8]
004a2004  8b f8                    MOV EDI,EAX
004a2006  85 ff                    TEST EDI,EDI
004a2008  75 25                    JNZ 0x004a202f
004a200a  39 3d 9c c3 51 00        CMP dword ptr [0x0051c39c],EDI
004a2010  74 1d                    JZ 0x004a202f
004a2012  56                       PUSH ESI
004a2013  e8 3e 33 00 00           CALL 0x004a5356
004a2018  59                       POP ECX
004a2019  85 c0                    TEST EAX,EAX
004a201b  0f 85 76 ff ff ff        JNZ 0x004a1f97
004a2021  eb 0e                    JMP 0x004a2031
004a2023  8b 75 0c 6a 04 e8 8d 19 00 00 59 c3 ; alignment pad
004a202f  8b c7                    MOV EAX,EDI
004a2031  e8 a5 1a 00 00           CALL 0x004a3adb
004a2036  c3                       RET
