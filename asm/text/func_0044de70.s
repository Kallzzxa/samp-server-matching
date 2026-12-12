; FUN_0044de70 @ 0x0044de70, 30 bytes
0044de70  56                       PUSH ESI
0044de71  6a 01                    PUSH 0x1
0044de73  8b f1                    MOV ESI,ECX
0044de75  e8 b6 fd ff ff           CALL 0x0044dc30
0044de7a  8b 06                    MOV EAX,dword ptr [ESI]
0044de7c  a8 07                    TEST AL,0x7
0044de7e  75 0a                    JNZ 0x0044de8a
0044de80  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0044de83  c1 f8 03                 SAR EAX,0x3
0044de86  c6 04 08 00              MOV byte ptr [EAX + ECX*0x1],0x0
0044de8a  ff 06                    INC dword ptr [ESI]
0044de8c  5e                       POP ESI
0044de8d  c3                       RET
