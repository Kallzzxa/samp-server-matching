; FUN_00466120 @ 0x00466120, 146 bytes
00466120  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00466125  83 ec 08                 SUB ESP,0x8
00466128  85 c0                    TEST EAX,EAX
0046612a  53                       PUSH EBX
0046612b  55                       PUSH EBP
0046612c  56                       PUSH ESI
0046612d  57                       PUSH EDI
0046612e  8b e9                    MOV EBP,ECX
00466130  74 74                    JZ 0x004661a6
00466132  8b 58 40                 MOV EBX,dword ptr [EAX + 0x40]
00466135  66 8b 44 24 1c           MOV AX,word ptr [ESP + 0x1c]
0046613a  66 3d e8 03              CMP AX,0x3e8
0046613e  73 66                    JNC 0x004661a6
00466140  0f b7 f0                 MOVZX ESI,AX
00466143  8b 84 b5 e4 4d 02 00     MOV EAX,dword ptr [EBP + ESI*0x4 + 0x24de4]
0046614a  85 c0                    TEST EAX,EAX
0046614c  74 58                    JZ 0x004661a6
0046614e  8b 84 b5 6c de 02 00     MOV EAX,dword ptr [EBP + ESI*0x4 + 0x2de6c]
00466155  85 c0                    TEST EAX,EAX
00466157  75 41                    JNZ 0x0046619a
00466159  8b 3b                    MOV EDI,dword ptr [EBX]
0046615b  56                       PUSH ESI
0046615c  8d 44 24 16              LEA EAX,[ESP + 0x16]
00466160  50                       PUSH EAX
00466161  8b cb                    MOV ECX,EBX
00466163  ff 97 e8 00 00 00        CALL dword ptr [EDI + 0xe8]
00466169  8b 10                    MOV EDX,dword ptr [EAX]
0046616b  66 8b 40 04              MOV AX,word ptr [EAX + 0x4]
0046616f  83 ec 08                 SUB ESP,0x8
00466172  8b cc                    MOV ECX,ESP
00466174  89 11                    MOV dword ptr [ECX],EDX
00466176  66 89 41 04              MOV word ptr [ECX + 0x4],AX
0046617a  8b cb                    MOV ECX,EBX
0046617c  ff 97 90 00 00 00        CALL dword ptr [EDI + 0x90]
00466182  8b 8c b5 84 5d 02 00     MOV ECX,dword ptr [EBP + ESI*0x4 + 0x25d84]
00466189  85 c9                    TEST ECX,ECX
0046618b  74 19                    JZ 0x004661a6
0046618d  85 c0                    TEST EAX,EAX
0046618f  74 15                    JZ 0x004661a6
00466191  80 b8 b5 0c 00 00 01     CMP byte ptr [EAX + 0xcb5],0x1
00466198  75 0c                    JNZ 0x004661a6
0046619a  b0 01                    MOV AL,0x1
0046619c  5f                       POP EDI
0046619d  5e                       POP ESI
0046619e  5d                       POP EBP
0046619f  5b                       POP EBX
004661a0  83 c4 08                 ADD ESP,0x8
004661a3  c2 04 00                 RET 0x4
004661a6  5f                       POP EDI
004661a7  5e                       POP ESI
004661a8  5d                       POP EBP
004661a9  32 c0                    XOR AL,AL
004661ab  5b                       POP EBX
004661ac  83 c4 08                 ADD ESP,0x8
004661af  c2 04 00                 RET 0x4
