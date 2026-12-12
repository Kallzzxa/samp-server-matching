; FUN_0040f840 @ 0x0040f840, 28 bytes
0040f840  56                       PUSH ESI
0040f841  8b f0                    MOV ESI,EAX
0040f843  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0040f846  57                       PUSH EDI
0040f847  e8 34 8b ff ff           CALL 0x00408380
0040f84c  8b 76 44                 MOV ESI,dword ptr [ESI + 0x44]
0040f84f  83 c6 34                 ADD ESI,0x34
0040f852  8b f9                    MOV EDI,ECX
0040f854  e8 17 99 ff ff           CALL 0x00409170
0040f859  5f                       POP EDI
0040f85a  5e                       POP ESI
0040f85b  c3                       RET
