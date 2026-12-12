; FUN_0048bd50 @ 0x0048bd50, 40 bytes
0048bd50  8b 4e 20                 MOV ECX,dword ptr [ESI + 0x20]
0048bd53  85 c9                    TEST ECX,ECX
0048bd55  75 1b                    JNZ 0x0048bd72
0048bd57  68 00 00 01 00           PUSH 0x10000
0048bd5c  50                       PUSH EAX
0048bd5d  ff 10                    CALL dword ptr [EAX]
0048bd5f  83 c4 08                 ADD ESP,0x8
0048bd62  85 c0                    TEST EAX,EAX
0048bd64  89 46 20                 MOV dword ptr [ESI + 0x20],EAX
0048bd67  75 01                    JNZ 0x0048bd6a
0048bd69  c3                       RET
0048bd6a  05 00 00 01 00           ADD EAX,0x10000
0048bd6f  89 46 1c                 MOV dword ptr [ESI + 0x1c],EAX
0048bd72  b8 01 00 00 00           MOV EAX,0x1
0048bd77  c3                       RET
