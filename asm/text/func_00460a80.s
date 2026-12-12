; FUN_00460a80 @ 0x00460a80, 41 bytes
00460a80  56                       PUSH ESI
00460a81  57                       PUSH EDI
00460a82  8b f9                    MOV EDI,ECX
00460a84  33 f6                    XOR ESI,ESI
00460a86  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
00460a89  85 c0                    TEST EAX,EAX
00460a8b  74 09                    JZ 0x00460a96
00460a8d  50                       PUSH EAX
00460a8e  e8 d5 08 04 00           CALL 0x004a1368
00460a93  83 c4 04                 ADD ESP,0x4
00460a96  c7 04 b7 00 00 00 00     MOV dword ptr [EDI + ESI*0x4],0x0
00460a9d  46                       INC ESI
00460a9e  81 fe 00 01 00 00        CMP ESI,0x100
00460aa4  72 e0                    JC 0x00460a86
00460aa6  5f                       POP EDI
00460aa7  5e                       POP ESI
00460aa8  c3                       RET
