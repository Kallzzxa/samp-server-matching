; FUN_0048aab0 @ 0x0048aab0, 29 bytes
0048aab0  56                       PUSH ESI
0048aab1  8d 04 8d 00 00 00 00     LEA EAX,[ECX*0x4 + 0x0]
0048aab8  8b f0                    MOV ESI,EAX
0048aaba  c1 ee 02                 SHR ESI,0x2
0048aabd  3b f1                    CMP ESI,ECX
0048aabf  5e                       POP ESI
0048aac0  74 03                    JZ 0x0048aac5
0048aac2  33 c0                    XOR EAX,EAX
0048aac4  c3                       RET
0048aac5  50                       PUSH EAX
0048aac6  52                       PUSH EDX
0048aac7  ff 12                    CALL dword ptr [EDX]
0048aac9  83 c4 08                 ADD ESP,0x8
0048aacc  c3                       RET
