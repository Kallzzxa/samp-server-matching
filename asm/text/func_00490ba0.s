; FUN_00490ba0 @ 0x00490ba0, 30 bytes
00490ba0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00490ba4  50                       PUSH EAX
00490ba5  e8 f6 fe ff ff           CALL 0x00490aa0
00490baa  85 c0                    TEST EAX,EAX
00490bac  74 0b                    JZ 0x00490bb9
00490bae  83 38 03                 CMP dword ptr [EAX],0x3
00490bb1  75 06                    JNZ 0x00490bb9
00490bb3  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
00490bb6  c2 04 00                 RET 0x4
00490bb9  33 c0                    XOR EAX,EAX
00490bbb  c2 04 00                 RET 0x4
