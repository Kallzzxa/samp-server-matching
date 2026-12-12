; FUN_0048ea50 @ 0x0048ea50, 117 bytes
0048ea50  6a 00                    PUSH 0x0
0048ea52  6a 00                    PUSH 0x0
0048ea54  6a 00                    PUSH 0x0
0048ea56  56                       PUSH ESI
0048ea57  e8 54 f6 ff ff           CALL 0x0048e0b0
0048ea5c  83 c4 10                 ADD ESP,0x10
0048ea5f  85 c0                    TEST EAX,EAX
0048ea61  75 61                    JNZ 0x0048eac4
0048ea63  8b 4e 6c                 MOV ECX,dword ptr [ESI + 0x6c]
0048ea66  85 c9                    TEST ECX,ECX
0048ea68  75 5a                    JNZ 0x0048eac4
0048ea6a  85 ff                    TEST EDI,EDI
0048ea6c  74 3d                    JZ 0x0048eaab
0048ea6e  8b 96 b8 00 00 00        MOV EDX,dword ptr [ESI + 0xb8]
0048ea74  8b 86 b0 00 00 00        MOV EAX,dword ptr [ESI + 0xb0]
0048ea7a  8b 8e c0 00 00 00        MOV ECX,dword ptr [ESI + 0xc0]
0048ea80  2b c2                    SUB EAX,EDX
0048ea82  99                       CDQ
0048ea83  03 c1                    ADD EAX,ECX
0048ea85  13 96 c4 00 00 00        ADC EDX,dword ptr [ESI + 0xc4]
0048ea8b  03 86 a8 00 00 00        ADD EAX,dword ptr [ESI + 0xa8]
0048ea91  13 96 ac 00 00 00        ADC EDX,dword ptr [ESI + 0xac]
0048ea97  8b 4e 78                 MOV ECX,dword ptr [ESI + 0x78]
0048ea9a  52                       PUSH EDX
0048ea9b  50                       PUSH EAX
0048ea9c  8b 46 7c                 MOV EAX,dword ptr [ESI + 0x7c]
0048ea9f  50                       PUSH EAX
0048eaa0  51                       PUSH ECX
0048eaa1  57                       PUSH EDI
0048eaa2  ff 17                    CALL dword ptr [EDI]
0048eaa4  83 c4 14                 ADD ESP,0x14
0048eaa7  85 c0                    TEST EAX,EAX
0048eaa9  75 14                    JNZ 0x0048eabf
0048eaab  6a 00                    PUSH 0x0
0048eaad  6a 00                    PUSH 0x0
0048eaaf  6a 00                    PUSH 0x0
0048eab1  56                       PUSH ESI
0048eab2  e8 f9 f5 ff ff           CALL 0x0048e0b0
0048eab7  83 c4 10                 ADD ESP,0x10
0048eaba  85 c0                    TEST EAX,EAX
0048eabc  74 a5                    JZ 0x0048ea63
0048eabe  c3                       RET
0048eabf  b8 0a 00 00 00           MOV EAX,0xa
0048eac4  c3                       RET
