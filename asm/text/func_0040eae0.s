; FUN_0040eae0 @ 0x0040eae0, 23 bytes
0040eae0  83 c0 68                 ADD EAX,0x68
0040eae3  b9 0a 00 00 00           MOV ECX,0xa
0040eae8  39 50 08                 CMP dword ptr [EAX + 0x8],EDX
0040eaeb  75 03                    JNZ 0x0040eaf0
0040eaed  c6 00 00                 MOV byte ptr [EAX],0x0
0040eaf0  83 c0 18                 ADD EAX,0x18
0040eaf3  49                       DEC ECX
0040eaf4  75 f2                    JNZ 0x0040eae8
0040eaf6  c3                       RET
