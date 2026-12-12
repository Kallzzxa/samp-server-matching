; FUN_0040fda0 @ 0x0040fda0, 47 bytes
0040fda0  56                       PUSH ESI
0040fda1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0040fda5  85 f6                    TEST ESI,ESI
0040fda7  74 24                    JZ 0x0040fdcd
0040fda9  57                       PUSH EDI
0040fdaa  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0040fdae  8b ff                    MOV EDI,EDI
0040fdb0  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0040fdb3  80 4e 02 01              OR byte ptr [ESI + 0x2],0x1
0040fdb7  57                       PUSH EDI
0040fdb8  50                       PUSH EAX
0040fdb9  66 89 7e 20              MOV word ptr [ESI + 0x20],DI
0040fdbd  e8 de ff ff ff           CALL 0x0040fda0
0040fdc2  8b 76 0c                 MOV ESI,dword ptr [ESI + 0xc]
0040fdc5  83 c4 08                 ADD ESP,0x8
0040fdc8  85 f6                    TEST ESI,ESI
0040fdca  75 e4                    JNZ 0x0040fdb0
0040fdcc  5f                       POP EDI
0040fdcd  5e                       POP ESI
0040fdce  c3                       RET
