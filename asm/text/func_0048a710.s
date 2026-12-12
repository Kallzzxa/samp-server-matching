; FUN_0048a710 @ 0x0048a710, 18 bytes
0048a710  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048a714  85 c0                    TEST EAX,EAX
0048a716  75 01                    JNZ 0x0048a719
0048a718  c3                       RET
0048a719  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
0048a71d  e9 32 4f 01 00           JMP 0x0049f654
