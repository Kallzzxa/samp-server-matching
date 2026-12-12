; FUN_0040bd20 @ 0x0040bd20, 33 bytes
0040bd20  8a 48 1c                 MOV CL,byte ptr [EAX + 0x1c]
0040bd23  84 c9                    TEST CL,CL
0040bd25  74 03                    JZ 0x0040bd2a
0040bd27  33 c0                    XOR EAX,EAX
0040bd29  c3                       RET
0040bd2a  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0040bd2e  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0040bd31  51                       PUSH ECX
0040bd32  52                       PUSH EDX
0040bd33  ba 0a 00 00 00           MOV EDX,0xa
0040bd38  e8 83 be ff ff           CALL 0x00407bc0
0040bd3d  83 c4 08                 ADD ESP,0x8
0040bd40  c3                       RET
