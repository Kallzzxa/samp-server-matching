; FUN_00420310 @ 0x00420310, 26 bytes
00420310  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00420314  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00420318  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0042031c  6a 00                    PUSH 0x0
0042031e  50                       PUSH EAX
0042031f  51                       PUSH ECX
00420320  52                       PUSH EDX
00420321  e8 ca fd ff ff           CALL 0x004200f0
00420326  83 c4 10                 ADD ESP,0x10
00420329  c3                       RET
