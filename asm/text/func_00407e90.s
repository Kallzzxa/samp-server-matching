; FUN_00407e90 @ 0x00407e90, 19 bytes
00407e90  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00407e94  85 c0                    TEST EAX,EAX
00407e96  74 0a                    JZ 0x00407ea2
00407e98  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00407e9c  ff 25 78 a1 4c 00        JMP dword ptr [0x004ca178]
00407ea2  c3                       RET
