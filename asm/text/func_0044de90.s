; FUN_0044de90 @ 0x0044de90, 51 bytes
0044de90  56                       PUSH ESI
0044de91  6a 01                    PUSH 0x1
0044de93  8b f1                    MOV ESI,ECX
0044de95  e8 96 fd ff ff           CALL 0x0044dc30
0044de9a  8b 06                    MOV EAX,dword ptr [ESI]
0044de9c  8b c8                    MOV ECX,EAX
0044de9e  c1 f8 03                 SAR EAX,0x3
0044dea1  83 e1 07                 AND ECX,0x7
0044dea4  75 0b                    JNZ 0x0044deb1
0044dea6  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0044dea9  c6 04 08 80              MOV byte ptr [EAX + ECX*0x1],0x80
0044dead  ff 06                    INC dword ptr [ESI]
0044deaf  5e                       POP ESI
0044deb0  c3                       RET
0044deb1  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0044deb4  03 c2                    ADD EAX,EDX
0044deb6  ba 80 00 00 00           MOV EDX,0x80
0044debb  d3 fa                    SAR EDX,CL
0044debd  08 10                    OR byte ptr [EAX],DL
0044debf  ff 06                    INC dword ptr [ESI]
0044dec1  5e                       POP ESI
0044dec2  c3                       RET
