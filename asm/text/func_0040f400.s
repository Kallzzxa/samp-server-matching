; FUN_0040f400 @ 0x0040f400, 59 bytes
0040f400  55                       PUSH EBP
0040f401  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040f405  56                       PUSH ESI
0040f406  8b 34 81                 MOV ESI,dword ptr [ECX + EAX*0x4]
0040f409  85 f6                    TEST ESI,ESI
0040f40b  57                       PUSH EDI
0040f40c  74 21                    JZ 0x0040f42f
0040f40e  8b ff                    MOV EDI,EDI
0040f410  8b 7e 18                 MOV EDI,dword ptr [ESI + 0x18]
0040f413  53                       PUSH EBX
0040f414  55                       PUSH EBP
0040f415  57                       PUSH EDI
0040f416  e8 85 90 ff ff           CALL 0x004084a0
0040f41b  83 c4 0c                 ADD ESP,0xc
0040f41e  85 c0                    TEST EAX,EAX
0040f420  75 06                    JNZ 0x0040f428
0040f422  80 3c 1f 00              CMP byte ptr [EDI + EBX*0x1],0x0
0040f426  74 0d                    JZ 0x0040f435
0040f428  8b 76 1c                 MOV ESI,dword ptr [ESI + 0x1c]
0040f42b  85 f6                    TEST ESI,ESI
0040f42d  75 e1                    JNZ 0x0040f410
0040f42f  5f                       POP EDI
0040f430  5e                       POP ESI
0040f431  33 c0                    XOR EAX,EAX
0040f433  5d                       POP EBP
0040f434  c3                       RET
0040f435  5f                       POP EDI
0040f436  8b c6                    MOV EAX,ESI
0040f438  5e                       POP ESI
0040f439  5d                       POP EBP
0040f43a  c3                       RET
