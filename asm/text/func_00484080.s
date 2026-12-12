; FUN_00484080 @ 0x00484080, 99 bytes
00484080  56                       PUSH ESI
00484081  8b f1                    MOV ESI,ECX
00484083  8b 86 39 2d 00 00        MOV EAX,dword ptr [ESI + 0x2d39]
00484089  8b 96 35 2d 00 00        MOV EDX,dword ptr [ESI + 0x2d35]
0048408f  3b c2                    CMP EAX,EDX
00484091  74 4e                    JZ 0x004840e1
00484093  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484099  8b 09                    MOV ECX,dword ptr [ECX]
0048409b  85 c9                    TEST ECX,ECX
0048409d  74 0f                    JZ 0x004840ae
0048409f  50                       PUSH EAX
004840a0  52                       PUSH EDX
004840a1  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
004840a8  52                       PUSH EDX
004840a9  e8 82 a4 fe ff           CALL 0x0046e530
004840ae  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
004840b3  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
004840b6  85 c9                    TEST ECX,ECX
004840b8  74 1b                    JZ 0x004840d5
004840ba  8b 96 39 2d 00 00        MOV EDX,dword ptr [ESI + 0x2d39]
004840c0  8b 86 35 2d 00 00        MOV EAX,dword ptr [ESI + 0x2d35]
004840c6  52                       PUSH EDX
004840c7  0f b7 96 53 2d 00 00     MOVZX EDX,word ptr [ESI + 0x2d53]
004840ce  50                       PUSH EAX
004840cf  52                       PUSH EDX
004840d0  e8 5b 77 fe ff           CALL 0x0046b830
004840d5  8b 86 35 2d 00 00        MOV EAX,dword ptr [ESI + 0x2d35]
004840db  89 86 39 2d 00 00        MOV dword ptr [ESI + 0x2d39],EAX
004840e1  5e                       POP ESI
004840e2  c3                       RET
