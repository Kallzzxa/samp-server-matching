; FUN_00407e70 @ 0x00407e70, 21 bytes
00407e70  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00407e74  85 c0                    TEST EAX,EAX
00407e76  74 0a                    JZ 0x00407e82
00407e78  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00407e7c  ff 25 74 a1 4c 00        JMP dword ptr [0x004ca174]
00407e82  33 c0                    XOR EAX,EAX
00407e84  c3                       RET
