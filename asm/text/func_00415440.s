; FUN_00415440 @ 0x00415440, 94 bytes
00415440  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00415443  53                       PUSH EBX
00415444  33 d2                    XOR EDX,EDX
00415446  33 db                    XOR EBX,EBX
00415448  85 c0                    TEST EAX,EAX
0041544a  7e 4e                    JLE 0x0041549a
0041544c  57                       PUSH EDI
0041544d  33 ff                    XOR EDI,EDI
0041544f  90                       NOP
00415450  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00415453  8b 44 38 04              MOV EAX,dword ptr [EAX + EDI*0x1 + 0x4]
00415457  85 c0                    TEST EAX,EAX
00415459  74 33                    JZ 0x0041548e
0041545b  e8 c0 7b ff ff           CALL 0x0040d020
00415460  e8 2b f0 ff ff           CALL 0x00414490
00415465  8b 8e bc 00 00 00        MOV ECX,dword ptr [ESI + 0xbc]
0041546b  85 c9                    TEST ECX,ECX
0041546d  74 1f                    JZ 0x0041548e
0041546f  85 c0                    TEST EAX,EAX
00415471  7e 1b                    JLE 0x0041548e
00415473  85 d2                    TEST EDX,EDX
00415475  75 17                    JNZ 0x0041548e
00415477  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0041547a  50                       PUSH EAX
0041547b  8b 04 3a                 MOV EAX,dword ptr [EDX + EDI*0x1]
0041547e  8b 96 c0 00 00 00        MOV EDX,dword ptr [ESI + 0xc0]
00415484  50                       PUSH EAX
00415485  56                       PUSH ESI
00415486  52                       PUSH EDX
00415487  ff d1                    CALL ECX
00415489  83 c4 10                 ADD ESP,0x10
0041548c  8b d0                    MOV EDX,EAX
0041548e  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00415491  43                       INC EBX
00415492  83 c7 10                 ADD EDI,0x10
00415495  3b d8                    CMP EBX,EAX
00415497  7c b7                    JL 0x00415450
00415499  5f                       POP EDI
0041549a  8b c2                    MOV EAX,EDX
0041549c  5b                       POP EBX
0041549d  c3                       RET
