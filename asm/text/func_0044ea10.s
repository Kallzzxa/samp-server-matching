; FUN_0044ea10 @ 0x0044ea10, 34 bytes
0044ea10  56                       PUSH ESI
0044ea11  8b f1                    MOV ESI,ECX
0044ea13  6a 40                    PUSH 0x40
0044ea15  c7 46 0c 10 00 00 00     MOV dword ptr [ESI + 0xc],0x10
0044ea1c  e8 d0 28 05 00           CALL 0x004a12f1
0044ea21  89 06                    MOV dword ptr [ESI],EAX
0044ea23  33 c0                    XOR EAX,EAX
0044ea25  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0044ea28  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0044ea2b  83 c4 04                 ADD ESP,0x4
0044ea2e  8b c6                    MOV EAX,ESI
0044ea30  5e                       POP ESI
0044ea31  c3                       RET
