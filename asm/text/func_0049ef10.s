; FUN_0049ef10 @ 0x0049ef10, 148 bytes
0049ef10  56                       PUSH ESI
0049ef11  57                       PUSH EDI
0049ef12  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0049ef16  57                       PUSH EDI
0049ef17  8b f1                    MOV ESI,ECX
0049ef19  e8 22 fe ff ff           CALL 0x0049ed40
0049ef1e  85 c0                    TEST EAX,EAX
0049ef20  7d 0c                    JGE 0x0049ef2e
0049ef22  57                       PUSH EDI
0049ef23  8b ce                    MOV ECX,ESI
0049ef25  e8 b6 fe ff ff           CALL 0x0049ede0
0049ef2a  85 c0                    TEST EAX,EAX
0049ef2c  7c 14                    JL 0x0049ef42
0049ef2e  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0049ef32  6b c0 3d                 IMUL EAX,EAX,0x3d
0049ef35  03 f0                    ADD ESI,EAX
0049ef37  85 c9                    TEST ECX,ECX
0049ef39  75 0e                    JNZ 0x0049ef49
0049ef3b  8b 46 29                 MOV EAX,dword ptr [ESI + 0x29]
0049ef3e  85 c0                    TEST EAX,EAX
0049ef40  74 0e                    JZ 0x0049ef50
0049ef42  5f                       POP EDI
0049ef43  33 c0                    XOR EAX,EAX
0049ef45  5e                       POP ESI
0049ef46  c2 0c 00                 RET 0xc
0049ef49  c7 46 29 01 00 00 00     MOV dword ptr [ESI + 0x29],0x1
0049ef50  8b 46 39                 MOV EAX,dword ptr [ESI + 0x39]
0049ef53  85 c0                    TEST EAX,EAX
0049ef55  c7 46 2d 02 00 00 00     MOV dword ptr [ESI + 0x2d],0x2
0049ef5c  74 09                    JZ 0x0049ef67
0049ef5e  50                       PUSH EAX
0049ef5f  e8 02 07 00 00           CALL 0x0049f666
0049ef64  83 c4 04                 ADD ESP,0x4
0049ef67  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0049ef6b  8b c7                    MOV EAX,EDI
0049ef6d  8d 50 01                 LEA EDX,[EAX + 0x1]
0049ef70  8a 08                    MOV CL,byte ptr [EAX]
0049ef72  40                       INC EAX
0049ef73  84 c9                    TEST CL,CL
0049ef75  75 f9                    JNZ 0x0049ef70
0049ef77  2b c2                    SUB EAX,EDX
0049ef79  40                       INC EAX
0049ef7a  50                       PUSH EAX
0049ef7b  6a 01                    PUSH 0x1
0049ef7d  e8 fa 2f 00 00           CALL 0x004a1f7c
0049ef82  83 c4 08                 ADD ESP,0x8
0049ef85  89 46 39                 MOV dword ptr [ESI + 0x39],EAX
0049ef88  8b cf                    MOV ECX,EDI
0049ef8a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0049ef90  8a 11                    MOV DL,byte ptr [ECX]
0049ef92  41                       INC ECX
0049ef93  88 10                    MOV byte ptr [EAX],DL
0049ef95  40                       INC EAX
0049ef96  84 d2                    TEST DL,DL
0049ef98  75 f6                    JNZ 0x0049ef90
0049ef9a  5f                       POP EDI
0049ef9b  b8 01 00 00 00           MOV EAX,0x1
0049efa0  5e                       POP ESI
0049efa1  c2 0c 00                 RET 0xc
