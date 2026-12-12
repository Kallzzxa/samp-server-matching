; FUN_00407e50 @ 0x00407e50, 19 bytes
00407e50  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00407e54  85 c0                    TEST EAX,EAX
00407e56  74 0a                    JZ 0x00407e62
00407e58  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00407e5c  ff 25 70 a1 4c 00        JMP dword ptr [0x004ca170]
00407e62  c3                       RET
