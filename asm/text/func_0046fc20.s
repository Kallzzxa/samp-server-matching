; FUN_0046fc20 @ 0x0046fc20, 40 bytes
0046fc20  57                       PUSH EDI
0046fc21  8b 7c 24 08              MOV EDI,dword ptr [ESP + 0x8]
0046fc25  83 3f 00                 CMP dword ptr [EDI],0x0
0046fc28  74 1a                    JZ 0x0046fc44
0046fc2a  57                       PUSH EDI
0046fc2b  e8 b0 81 f9 ff           CALL 0x00407de0
0046fc30  8b 07                    MOV EAX,dword ptr [EDI]
0046fc32  50                       PUSH EAX
0046fc33  e8 2e fa 02 00           CALL 0x0049f666
0046fc38  83 c4 08                 ADD ESP,0x8
0046fc3b  b9 1a 00 00 00           MOV ECX,0x1a
0046fc40  33 c0                    XOR EAX,EAX
0046fc42  f3 ab                    STOSD.REP ES:EDI
0046fc44  33 c0                    XOR EAX,EAX
0046fc46  5f                       POP EDI
0046fc47  c3                       RET
