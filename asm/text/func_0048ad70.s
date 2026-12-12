; FUN_0048ad70 @ 0x0048ad70, 66 bytes
0048ad70  56                       PUSH ESI
0048ad71  8b f0                    MOV ESI,EAX
0048ad73  83 7e 04 ff              CMP dword ptr [ESI + 0x4],-0x1
0048ad77  75 05                    JNZ 0x0048ad7e
0048ad79  e8 c2 ff ff ff           CALL 0x0048ad40
0048ad7e  8a 46 1c                 MOV AL,byte ptr [ESI + 0x1c]
0048ad81  84 c0                    TEST AL,AL
0048ad83  75 16                    JNZ 0x0048ad9b
0048ad85  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0048ad88  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048ad8b  8b 4e 44                 MOV ECX,dword ptr [ESI + 0x44]
0048ad8e  2b c2                    SUB EAX,EDX
0048ad90  3b c8                    CMP ECX,EAX
0048ad92  75 07                    JNZ 0x0048ad9b
0048ad94  8b c6                    MOV EAX,ESI
0048ad96  e8 d5 fb ff ff           CALL 0x0048a970
0048ad9b  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
0048ad9e  3b 4e 18                 CMP ECX,dword ptr [ESI + 0x18]
0048ada1  75 07                    JNZ 0x0048adaa
0048ada3  c7 46 14 00 00 00 00     MOV dword ptr [ESI + 0x14],0x0
0048adaa  8b c6                    MOV EAX,ESI
0048adac  5e                       POP ESI
0048adad  e9 9e fe ff ff           JMP 0x0048ac50
