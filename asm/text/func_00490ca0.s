; FUN_00490ca0 @ 0x00490ca0, 31 bytes
00490ca0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00490ca4  50                       PUSH EAX
00490ca5  e8 f6 fd ff ff           CALL 0x00490aa0
00490caa  85 c0                    TEST EAX,EAX
00490cac  74 0e                    JZ 0x00490cbc
00490cae  83 38 01                 CMP dword ptr [EAX],0x1
00490cb1  75 09                    JNZ 0x00490cbc
00490cb3  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00490cb6  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00490cba  89 11                    MOV dword ptr [ECX],EDX
00490cbc  c2 08 00                 RET 0x8
