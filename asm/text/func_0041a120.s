; FUN_0041a120 @ 0x0041a120, 76 bytes
0041a120  53                       PUSH EBX
0041a121  55                       PUSH EBP
0041a122  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0041a126  56                       PUSH ESI
0041a127  57                       PUSH EDI
0041a128  8b 7d 00                 MOV EDI,dword ptr [EBP]
0041a12b  6a 01                    PUSH 0x1
0041a12d  68 97 00 00 00           PUSH 0x97
0041a132  57                       PUSH EDI
0041a133  8b d8                    MOV EBX,EAX
0041a135  e8 c6 fd ff ff           CALL 0x00419f00
0041a13a  8b f0                    MOV ESI,EAX
0041a13c  83 c4 0c                 ADD ESP,0xc
0041a13f  85 f6                    TEST ESI,ESI
0041a141  75 10                    JNZ 0x0041a153
0041a143  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0041a147  e8 34 44 ff ff           CALL 0x0040e580
0041a14c  5f                       POP EDI
0041a14d  5e                       POP ESI
0041a14e  5d                       POP EBP
0041a14f  33 c0                    XOR EAX,EAX
0041a151  5b                       POP EBX
0041a152  c3                       RET
0041a153  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041a157  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0041a15a  55                       PUSH EBP
0041a15b  8b c6                    MOV EAX,ESI
0041a15d  e8 7e fd ff ff           CALL 0x00419ee0
0041a162  83 c4 04                 ADD ESP,0x4
0041a165  5f                       POP EDI
0041a166  8b c6                    MOV EAX,ESI
0041a168  5e                       POP ESI
0041a169  5d                       POP EBP
0041a16a  5b                       POP EBX
0041a16b  c3                       RET
