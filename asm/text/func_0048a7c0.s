; FUN_0048a7c0 @ 0x0048a7c0, 26 bytes
0048a7c0  8a 4e 1f                 MOV CL,byte ptr [ESI + 0x1f]
0048a7c3  84 c9                    TEST CL,CL
0048a7c5  75 12                    JNZ 0x0048a7d9
0048a7c7  8b 4e 34                 MOV ECX,dword ptr [ESI + 0x34]
0048a7ca  51                       PUSH ECX
0048a7cb  50                       PUSH EAX
0048a7cc  ff 50 04                 CALL dword ptr [EAX + 0x4]
0048a7cf  83 c4 08                 ADD ESP,0x8
0048a7d2  c7 46 34 00 00 00 00     MOV dword ptr [ESI + 0x34],0x0
0048a7d9  c3                       RET
