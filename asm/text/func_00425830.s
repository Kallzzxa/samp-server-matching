; FUN_00425830 @ 0x00425830, 96 bytes
00425830  55                       PUSH EBP
00425831  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
00425835  56                       PUSH ESI
00425836  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0042583a  50                       PUSH EAX
0042583b  8b 85 84 00 00 00        MOV EAX,dword ptr [EBP + 0x84]
00425841  51                       PUSH ECX
00425842  52                       PUSH EDX
00425843  56                       PUSH ESI
00425844  50                       PUSH EAX
00425845  8b 85 ac 00 00 00        MOV EAX,dword ptr [EBP + 0xac]
0042584b  e8 a0 95 ff ff           CALL 0x0041edf0
00425850  83 c4 14                 ADD ESP,0x14
00425853  85 c0                    TEST EAX,EAX
00425855  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00425859  75 32                    JNZ 0x0042588d
0042585b  8b 8d a8 00 00 00        MOV ECX,dword ptr [EBP + 0xa8]
00425861  85 c9                    TEST ECX,ECX
00425863  74 28                    JZ 0x0042588d
00425865  85 f6                    TEST ESI,ESI
00425867  74 24                    JZ 0x0042588d
00425869  53                       PUSH EBX
0042586a  57                       PUSH EDI
0042586b  eb 03                    JMP 0x00425870
0042586d  8d 49 00                 ; alignment pad
00425870  8b 1e                    MOV EBX,dword ptr [ESI]
00425872  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
00425875  8b 85 a8 00 00 00        MOV EAX,dword ptr [EBP + 0xa8]
0042587b  e8 b0 e3 ff ff           CALL 0x00423c30
00425880  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
00425883  85 f6                    TEST ESI,ESI
00425885  75 e9                    JNZ 0x00425870
00425887  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042588b  5f                       POP EDI
0042588c  5b                       POP EBX
0042588d  5e                       POP ESI
0042588e  5d                       POP EBP
0042588f  c3                       RET
