; FUN_00436960 @ 0x00436960, 134 bytes
00436960  51                       PUSH ECX
00436961  8b 4b 1c                 MOV ECX,dword ptr [EBX + 0x1c]
00436964  85 c9                    TEST ECX,ECX
00436966  55                       PUSH EBP
00436967  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0043696b  75 76                    JNZ 0x004369e3
0043696d  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
00436970  56                       PUSH ESI
00436971  8d 34 40                 LEA ESI,[EAX + EAX*0x2]
00436974  c1 e6 03                 SHL ESI,0x3
00436977  03 ce                    ADD ECX,ESI
00436979  33 d2                    XOR EDX,EDX
0043697b  8a 51 16                 MOV DL,byte ptr [ECX + 0x16]
0043697e  8d 44 24 08              LEA EAX,[ESP + 0x8]
00436982  50                       PUSH EAX
00436983  8b c7                    MOV EAX,EDI
00436985  52                       PUSH EDX
00436986  e8 15 50 fd ff           CALL 0x0040b9a0
0043698b  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0043698e  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00436991  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
00436994  33 c0                    XOR EAX,EAX
00436996  8a 42 49                 MOV AL,byte ptr [EDX + 0x49]
00436999  50                       PUSH EAX
0043699a  51                       PUSH ECX
0043699b  8b c7                    MOV EAX,EDI
0043699d  e8 fe 4f fd ff           CALL 0x0040b9a0
004369a2  50                       PUSH EAX
004369a3  e8 58 d7 ff ff           CALL 0x00434100
004369a8  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004369ac  83 c4 14                 ADD ESP,0x14
004369af  85 d2                    TEST EDX,EDX
004369b1  74 11                    JZ 0x004369c4
004369b3  57                       PUSH EDI
004369b4  b9 f8 ff ff ff           MOV ECX,0xfffffff8
004369b9  83 c8 ff                 OR EAX,0xffffffff
004369bc  e8 4f e7 fd ff           CALL 0x00415110
004369c1  83 c4 04                 ADD ESP,0x4
004369c4  85 ed                    TEST EBP,EBP
004369c6  7c 1a                    JL 0x004369e2
004369c8  8b 53 10                 MOV EDX,dword ptr [EBX + 0x10]
004369cb  80 7c 16 16 65           CMP byte ptr [ESI + EDX*0x1 + 0x16],0x65
004369d0  75 10                    JNZ 0x004369e2
004369d2  57                       PUSH EDI
004369d3  8b c5                    MOV EAX,EBP
004369d5  b9 16 00 00 00           MOV ECX,0x16
004369da  e8 71 e4 fd ff           CALL 0x00414e50
004369df  83 c4 04                 ADD ESP,0x4
004369e2  5e                       POP ESI
004369e3  5d                       POP EBP
004369e4  59                       POP ECX
004369e5  c3                       RET
