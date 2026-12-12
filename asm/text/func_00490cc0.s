; FUN_00490cc0 @ 0x00490cc0, 32 bytes
00490cc0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00490cc4  50                       PUSH EAX
00490cc5  e8 d6 fd ff ff           CALL 0x00490aa0
00490cca  85 c0                    TEST EAX,EAX
00490ccc  74 0d                    JZ 0x00490cdb
00490cce  83 38 02                 CMP dword ptr [EAX],0x2
00490cd1  75 08                    JNZ 0x00490cdb
00490cd3  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00490cd6  8a 01                    MOV AL,byte ptr [ECX]
00490cd8  c2 04 00                 RET 0x4
00490cdb  32 c0                    XOR AL,AL
00490cdd  c2 04 00                 RET 0x4
