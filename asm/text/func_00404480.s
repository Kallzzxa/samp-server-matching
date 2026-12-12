; FUN_00404480 @ 0x00404480, 35 bytes
00404480  6a 10                    PUSH 0x10
00404482  e8 cd b1 09 00           CALL 0x0049f654
00404487  33 c9                    XOR ECX,ECX
00404489  83 c4 04                 ADD ESP,0x4
0040448c  3b c1                    CMP EAX,ECX
0040448e  75 03                    JNZ 0x00404493
00404490  33 c0                    XOR EAX,EAX
00404492  c3                       RET
00404493  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00404496  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00404499  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
0040449c  8b 0e                    MOV ECX,dword ptr [ESI]
0040449e  89 08                    MOV dword ptr [EAX],ECX
004044a0  89 06                    MOV dword ptr [ESI],EAX
004044a2  c3                       RET
