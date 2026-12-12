; FUN_0048a920 @ 0x0048a920, 46 bytes
0048a920  56                       PUSH ESI
0048a921  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0048a925  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0048a928  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
0048a92b  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0048a92e  2b ca                    SUB ECX,EDX
0048a930  8b 16                    MOV EDX,dword ptr [ESI]
0048a932  03 c8                    ADD ECX,EAX
0048a934  51                       PUSH ECX
0048a935  2b d0                    SUB EDX,EAX
0048a937  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
0048a93a  52                       PUSH EDX
0048a93b  50                       PUSH EAX
0048a93c  e8 0f 5f 01 00           CALL 0x004a0850
0048a941  8b 4e 34                 MOV ECX,dword ptr [ESI + 0x34]
0048a944  03 4e 40                 ADD ECX,dword ptr [ESI + 0x40]
0048a947  83 c4 0c                 ADD ESP,0xc
0048a94a  89 0e                    MOV dword ptr [ESI],ECX
0048a94c  5e                       POP ESI
0048a94d  c3                       RET
