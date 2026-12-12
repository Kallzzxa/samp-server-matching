; FUN_0045b3c0 @ 0x0045b3c0, 37 bytes
0045b3c0  56                       PUSH ESI
0045b3c1  8b f1                    MOV ESI,ECX
0045b3c3  68 80 00 00 00           PUSH 0x80
0045b3c8  c7 46 0c 10 00 00 00     MOV dword ptr [ESI + 0xc],0x10
0045b3cf  e8 1d 5f 04 00           CALL 0x004a12f1
0045b3d4  89 06                    MOV dword ptr [ESI],EAX
0045b3d6  33 c0                    XOR EAX,EAX
0045b3d8  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0045b3db  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0045b3de  83 c4 04                 ADD ESP,0x4
0045b3e1  8b c6                    MOV EAX,ESI
0045b3e3  5e                       POP ESI
0045b3e4  c3                       RET
