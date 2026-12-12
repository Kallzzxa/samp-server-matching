; FUN_00490c30 @ 0x00490c30, 36 bytes
00490c30  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00490c34  50                       PUSH EAX
00490c35  e8 66 fe ff ff           CALL 0x00490aa0
00490c3a  85 c0                    TEST EAX,EAX
00490c3c  74 0d                    JZ 0x00490c4b
00490c3e  83 38 00                 CMP dword ptr [EAX],0x0
00490c41  75 08                    JNZ 0x00490c4b
00490c43  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00490c46  d9 01                    FLD float ptr [ECX]
00490c48  c2 04 00                 RET 0x4
00490c4b  d9 05 00 27 4b 00        FLD float ptr [0x004b2700]
00490c51  c2 04 00                 RET 0x4
