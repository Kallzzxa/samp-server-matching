; FUN_00490c80 @ 0x00490c80, 32 bytes
00490c80  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00490c84  50                       PUSH EAX
00490c85  e8 16 fe ff ff           CALL 0x00490aa0
00490c8a  85 c0                    TEST EAX,EAX
00490c8c  74 0d                    JZ 0x00490c9b
00490c8e  83 38 01                 CMP dword ptr [EAX],0x1
00490c91  75 08                    JNZ 0x00490c9b
00490c93  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00490c96  8b 01                    MOV EAX,dword ptr [ECX]
00490c98  c2 04 00                 RET 0x4
00490c9b  33 c0                    XOR EAX,EAX
00490c9d  c2 04 00                 RET 0x4
