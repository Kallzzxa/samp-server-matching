; FUN_0040bd00 @ 0x0040bd00, 31 bytes
0040bd00  8a 48 1c                 MOV CL,byte ptr [EAX + 0x1c]
0040bd03  84 c9                    TEST CL,CL
0040bd05  75 17                    JNZ 0x0040bd1e
0040bd07  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0040bd0b  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0040bd0e  6a 01                    PUSH 0x1
0040bd10  51                       PUSH ECX
0040bd11  ba 05 00 00 00           MOV EDX,0x5
0040bd16  e8 a5 be ff ff           CALL 0x00407bc0
0040bd1b  83 c4 08                 ADD ESP,0x8
0040bd1e  c3                       RET
