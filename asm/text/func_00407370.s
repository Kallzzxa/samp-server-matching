; FUN_00407370 @ 0x00407370, 24 bytes
00407370  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00407374  85 c0                    TEST EAX,EAX
00407376  7c 0d                    JL 0x00407385
00407378  83 f8 02                 CMP EAX,0x2
0040737b  7d 08                    JGE 0x00407385
0040737d  8b 04 85 6c 2b 4b 00     MOV EAX,dword ptr [EAX*0x4 + 0x4b2b6c]
00407384  c3                       RET
00407385  33 c0                    XOR EAX,EAX
00407387  c3                       RET
