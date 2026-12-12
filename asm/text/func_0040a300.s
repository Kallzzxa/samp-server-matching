; FUN_0040a300 @ 0x0040a300, 43 bytes
0040a300  66 ff 48 16              DEC word ptr [EAX + 0x16]
0040a304  66 83 78 16 00           CMP word ptr [EAX + 0x16],0x0
0040a309  75 1f                    JNZ 0x0040a32a
0040a30b  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
0040a30e  ff 49 0c                 DEC dword ptr [ECX + 0xc]
0040a311  f6 40 14 02              TEST byte ptr [EAX + 0x14],0x2
0040a315  75 07                    JNZ 0x0040a31e
0040a317  8b c8                    MOV ECX,EAX
0040a319  e9 b2 fd ff ff           JMP 0x0040a0d0
0040a31e  e8 1d fd ff ff           CALL 0x0040a040
0040a323  8b c8                    MOV ECX,EAX
0040a325  e9 76 fd ff ff           JMP 0x0040a0a0
0040a32a  c3                       RET
