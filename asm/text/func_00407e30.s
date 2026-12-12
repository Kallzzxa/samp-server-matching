; FUN_00407e30 @ 0x00407e30, 19 bytes
00407e30  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00407e34  85 c0                    TEST EAX,EAX
00407e36  74 0a                    JZ 0x00407e42
00407e38  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00407e3c  ff 25 6c a1 4c 00        JMP dword ptr [0x004ca16c]
00407e42  c3                       RET
