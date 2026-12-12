; FUN_00453950 @ 0x00453950, 254 bytes
00453950  56                       PUSH ESI
00453951  8b f1                    MOV ESI,ECX
00453953  68 3c ac 4c 00           PUSH 0x4cac3c
00453958  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0045395c  e8 5f b5 ff ff           CALL 0x0044eec0
00453961  84 c0                    TEST AL,AL
00453963  74 06                    JZ 0x0045396b
00453965  33 c0                    XOR EAX,EAX
00453967  5e                       POP ESI
00453968  c2 10 00                 RET 0x10
0045396b  8a 44 24 10              MOV AL,byte ptr [ESP + 0x10]
0045396f  84 c0                    TEST AL,AL
00453971  53                       PUSH EBX
00453972  55                       PUSH EBP
00453973  57                       PUSH EDI
00453974  74 43                    JZ 0x004539b9
00453976  8d 44 24 1c              LEA EAX,[ESP + 0x1c]
0045397a  50                       PUSH EAX
0045397b  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0045397f  8d be 40 03 00 00        LEA EDI,[ESI + 0x340]
00453985  51                       PUSH ECX
00453986  8b cf                    MOV ECX,EDI
00453988  e8 73 e9 ff ff           CALL 0x00452300
0045398d  8a 4c 24 1c              MOV CL,byte ptr [ESP + 0x1c]
00453991  84 c9                    TEST CL,CL
00453993  0f 84 ac 00 00 00        JZ 0x00453a45
00453999  50                       PUSH EAX
0045399a  8b cf                    MOV ECX,EDI
0045399c  e8 ff e9 ff ff           CALL 0x004523a0
004539a1  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
004539a4  8b 8e 3c 03 00 00        MOV ECX,dword ptr [ESI + 0x33c]
004539aa  69 c0 b8 0c 00 00        IMUL EAX,EAX,0xcb8
004539b0  5f                       POP EDI
004539b1  5d                       POP EBP
004539b2  5b                       POP EBX
004539b3  03 c1                    ADD EAX,ECX
004539b5  5e                       POP ESI
004539b6  c2 10 00                 RET 0x10
004539b9  33 ff                    XOR EDI,EDI
004539bb  83 cd ff                 OR EBP,0xffffffff
004539be  66 39 7e 08              CMP word ptr [ESI + 0x8],DI
004539c2  0f 86 7d 00 00 00        JBE 0x00453a45
004539c8  33 db                    XOR EBX,EBX
004539ca  8d 9b 00 00 00 00        LEA EBX,[EBX]
004539d0  8b 86 3c 03 00 00        MOV EAX,dword ptr [ESI + 0x33c]
004539d6  8d 54 24 14              LEA EDX,[ESP + 0x14]
004539da  52                       PUSH EDX
004539db  8d 4c 03 01              LEA ECX,[EBX + EAX*0x1 + 0x1]
004539df  e8 dc b4 ff ff           CALL 0x0044eec0
004539e4  84 c0                    TEST AL,AL
004539e6  74 13                    JZ 0x004539fb
004539e8  8b 8e 3c 03 00 00        MOV ECX,dword ptr [ESI + 0x33c]
004539ee  80 3c 0b 00              CMP byte ptr [EBX + ECX*0x1],0x0
004539f2  75 3a                    JNZ 0x00453a2e
004539f4  83 fd ff                 CMP EBP,-0x1
004539f7  75 02                    JNZ 0x004539fb
004539f9  8b ef                    MOV EBP,EDI
004539fb  0f b7 56 08              MOVZX EDX,word ptr [ESI + 0x8]
004539ff  47                       INC EDI
00453a00  81 c3 b8 0c 00 00        ADD EBX,0xcb8
00453a06  3b fa                    CMP EDI,EDX
00453a08  72 c6                    JC 0x004539d0
00453a0a  83 fd ff                 CMP EBP,-0x1
00453a0d  74 36                    JZ 0x00453a45
00453a0f  8a 44 24 20              MOV AL,byte ptr [ESP + 0x20]
00453a13  84 c0                    TEST AL,AL
00453a15  75 2e                    JNZ 0x00453a45
00453a17  8b 8e 3c 03 00 00        MOV ECX,dword ptr [ESI + 0x33c]
00453a1d  8b c5                    MOV EAX,EBP
00453a1f  69 c0 b8 0c 00 00        IMUL EAX,EAX,0xcb8
00453a25  5f                       POP EDI
00453a26  5d                       POP EBP
00453a27  5b                       POP EBX
00453a28  03 c1                    ADD EAX,ECX
00453a2a  5e                       POP ESI
00453a2b  c2 10 00                 RET 0x10
00453a2e  8b 8e 3c 03 00 00        MOV ECX,dword ptr [ESI + 0x33c]
00453a34  8b c7                    MOV EAX,EDI
00453a36  69 c0 b8 0c 00 00        IMUL EAX,EAX,0xcb8
00453a3c  5f                       POP EDI
00453a3d  5d                       POP EBP
00453a3e  5b                       POP EBX
00453a3f  03 c1                    ADD EAX,ECX
00453a41  5e                       POP ESI
00453a42  c2 10 00                 RET 0x10
00453a45  5f                       POP EDI
00453a46  5d                       POP EBP
00453a47  5b                       POP EBX
00453a48  33 c0                    XOR EAX,EAX
00453a4a  5e                       POP ESI
00453a4b  c2 10 00                 RET 0x10
