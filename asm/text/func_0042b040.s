; FUN_0042b040 @ 0x0042b040, 38 bytes
0042b040  8b c6                    MOV EAX,ESI
0042b042  e8 09 fe ff ff           CALL 0x0042ae50
0042b047  85 c0                    TEST EAX,EAX
0042b049  75 0d                    JNZ 0x0042b058
0042b04b  8a 4e 43                 MOV CL,byte ptr [ESI + 0x43]
0042b04e  84 c9                    TEST CL,CL
0042b050  75 07                    JNZ 0x0042b059
0042b052  c7 07 01 00 00 00        MOV dword ptr [EDI],0x1
0042b058  c3                       RET
0042b059  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
0042b05f  8b c6                    MOV EAX,ESI
0042b061  e9 0a ff ff ff           JMP 0x0042af70
