; FUN_0048e080 @ 0x0048e080, 33 bytes
0048e080  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0048e084  56                       PUSH ESI
0048e085  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0048e089  57                       PUSH EDI
0048e08a  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0048e08e  50                       PUSH EAX
0048e08f  56                       PUSH ESI
0048e090  57                       PUSH EDI
0048e091  e8 aa ff ff ff           CALL 0x0048e040
0048e096  57                       PUSH EDI
0048e097  56                       PUSH ESI
0048e098  ff 56 04                 CALL dword ptr [ESI + 0x4]
0048e09b  83 c4 14                 ADD ESP,0x14
0048e09e  5f                       POP EDI
0048e09f  5e                       POP ESI
0048e0a0  c3                       RET
