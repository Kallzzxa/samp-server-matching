; __nh_malloc @ 0x0049f628, 44 bytes
0049f628  83 7c 24 04 e0           CMP dword ptr [ESP + 0x4],-0x20
0049f62d  77 22                    JA 0x0049f651
0049f62f  ff 74 24 04              PUSH dword ptr [ESP + 0x4]
0049f633  e8 75 ff ff ff           CALL 0x0049f5ad
0049f638  85 c0                    TEST EAX,EAX
0049f63a  59                       POP ECX
0049f63b  75 16                    JNZ 0x0049f653
0049f63d  39 44 24 08              CMP dword ptr [ESP + 0x8],EAX
0049f641  74 10                    JZ 0x0049f653
0049f643  ff 74 24 04              PUSH dword ptr [ESP + 0x4]
0049f647  e8 0a 5d 00 00           CALL 0x004a5356
0049f64c  85 c0                    TEST EAX,EAX
0049f64e  59                       POP ECX
0049f64f  75 de                    JNZ 0x0049f62f
0049f651  33 c0                    XOR EAX,EAX
0049f653  c3                       RET
