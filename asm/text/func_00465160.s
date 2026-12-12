; FUN_00465160 @ 0x00465160, 59 bytes
00465160  8b d1                    MOV EDX,ECX
00465162  8b c2                    MOV EAX,EDX
00465164  b9 80 00 00 00           MOV ECX,0x80
00465169  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00465170  c7 80 00 02 00 00 00 00 00 00 MOV dword ptr [EAX + 0x200],0x0
0046517a  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
00465180  83 c0 04                 ADD EAX,0x4
00465183  49                       DEC ECX
00465184  75 ea                    JNZ 0x00465170
00465186  57                       PUSH EDI
00465187  83 c8 ff                 OR EAX,0xffffffff
0046518a  8d ba 00 04 00 00        LEA EDI,[EDX + 0x400]
00465190  b9 fa 00 00 00           MOV ECX,0xfa
00465195  f3 ab                    STOSD.REP ES:EDI
00465197  8b c2                    MOV EAX,EDX
00465199  5f                       POP EDI
0046519a  c3                       RET
