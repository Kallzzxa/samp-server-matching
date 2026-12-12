; FUN_00415bd0 @ 0x00415bd0, 34 bytes
00415bd0  e8 bb 8b ff ff           CALL 0x0040e790
00415bd5  85 c0                    TEST EAX,EAX
00415bd7  74 18                    JZ 0x00415bf1
00415bd9  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00415bdd  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00415be1  50                       PUSH EAX
00415be2  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00415be6  ba 49 00 00 00           MOV EDX,0x49
00415beb  e8 80 f2 ff ff           CALL 0x00414e70
00415bf0  59                       POP ECX
00415bf1  c3                       RET
