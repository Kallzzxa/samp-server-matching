; FUN_0040bd50 @ 0x0040bd50, 30 bytes
0040bd50  8a 48 1c                 MOV CL,byte ptr [EAX + 0x1c]
0040bd53  84 c9                    TEST CL,CL
0040bd55  75 16                    JNZ 0x0040bd6d
0040bd57  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0040bd5b  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0040bd5e  51                       PUSH ECX
0040bd5f  52                       PUSH EDX
0040bd60  ba 09 00 00 00           MOV EDX,0x9
0040bd65  e8 56 be ff ff           CALL 0x00407bc0
0040bd6a  83 c4 08                 ADD ESP,0x8
0040bd6d  c3                       RET
