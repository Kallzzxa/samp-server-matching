; FUN_00451030 @ 0x00451030, 28 bytes
00451030  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00451034  33 c0                    XOR EAX,EAX
00451036  56                       PUSH ESI
00451037  8b 0c 82                 MOV ECX,dword ptr [EDX + EAX*0x4]
0045103a  85 c9                    TEST ECX,ECX
0045103c  8d 71 ff                 LEA ESI,[ECX + -0x1]
0045103f  89 34 82                 MOV dword ptr [EDX + EAX*0x4],ESI
00451042  75 06                    JNZ 0x0045104a
00451044  40                       INC EAX
00451045  83 f8 04                 CMP EAX,0x4
00451048  72 ed                    JC 0x00451037
0045104a  5e                       POP ESI
0045104b  c3                       RET
