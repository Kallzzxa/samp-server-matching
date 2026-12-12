; FUN_0048e010 @ 0x0048e010, 46 bytes
0048e010  56                       PUSH ESI
0048e011  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0048e015  57                       PUSH EDI
0048e016  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0048e01a  8b 47 60                 MOV EAX,dword ptr [EDI + 0x60]
0048e01d  50                       PUSH EAX
0048e01e  56                       PUSH ESI
0048e01f  ff 56 04                 CALL dword ptr [ESI + 0x4]
0048e022  8b 8f fc ba 03 00        MOV ECX,dword ptr [EDI + 0x3bafc]
0048e028  51                       PUSH ECX
0048e029  56                       PUSH ESI
0048e02a  ff 56 04                 CALL dword ptr [ESI + 0x4]
0048e02d  33 c0                    XOR EAX,EAX
0048e02f  83 c4 10                 ADD ESP,0x10
0048e032  89 47 60                 MOV dword ptr [EDI + 0x60],EAX
0048e035  89 87 fc ba 03 00        MOV dword ptr [EDI + 0x3bafc],EAX
0048e03b  5f                       POP EDI
0048e03c  5e                       POP ESI
0048e03d  c3                       RET
