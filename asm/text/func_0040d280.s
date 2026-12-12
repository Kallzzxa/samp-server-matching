; FUN_0040d280 @ 0x0040d280, 80 bytes
0040d280  83 ec 08                 SUB ESP,0x8
0040d283  ba 00 00 00 80           MOV EDX,0x80000000
0040d288  c7 04 24 00 00 00 00     MOV dword ptr [ESP],0x0
0040d28f  89 54 24 04              MOV dword ptr [ESP + 0x4],EDX
0040d293  df 2c 24                 FILD qword ptr [ESP]
0040d296  dc 5c 24 0c              FCOMP double ptr [ESP + 0xc]
0040d29a  df e0                    FNSTSW AX
0040d29c  f6 c4 41                 TEST AH,0x41
0040d29f  75 06                    JNZ 0x0040d2a7
0040d2a1  33 c0                    XOR EAX,EAX
0040d2a3  83 c4 08                 ADD ESP,0x8
0040d2a6  c3                       RET
0040d2a7  c7 04 24 ff ff ff ff     MOV dword ptr [ESP],0xffffffff
0040d2ae  c7 44 24 04 ff ff ff 7f  MOV dword ptr [ESP + 0x4],0x7fffffff
0040d2b6  df 2c 24                 FILD qword ptr [ESP]
0040d2b9  dc 5c 24 0c              FCOMP double ptr [ESP + 0xc]
0040d2bd  df e0                    FNSTSW AX
0040d2bf  f6 c4 05                 TEST AH,0x5
0040d2c2  7b dd                    JNP 0x0040d2a1
0040d2c4  dd 44 24 0c              FLD double ptr [ESP + 0xc]
0040d2c8  83 c4 08                 ADD ESP,0x8
0040d2cb  e9 70 32 09 00           JMP 0x004a0540
