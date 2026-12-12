; FUN_00490c60 @ 0x00490c60, 31 bytes
00490c60  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00490c64  50                       PUSH EAX
00490c65  e8 36 fe ff ff           CALL 0x00490aa0
00490c6a  85 c0                    TEST EAX,EAX
00490c6c  74 0e                    JZ 0x00490c7c
00490c6e  83 38 00                 CMP dword ptr [EAX],0x0
00490c71  75 09                    JNZ 0x00490c7c
00490c73  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00490c76  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00490c7a  89 11                    MOV dword ptr [ECX],EDX
00490c7c  c2 08 00                 RET 0x8
