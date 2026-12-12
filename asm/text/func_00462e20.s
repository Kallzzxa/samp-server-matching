; FUN_00462e20 @ 0x00462e20, 41 bytes
00462e20  8a 41 14                 MOV AL,byte ptr [ECX + 0x14]
00462e23  84 c0                    TEST AL,AL
00462e25  74 1d                    JZ 0x00462e44
00462e27  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00462e2b  83 c1 10                 ADD ECX,0x10
00462e2e  51                       PUSH ECX
00462e2f  50                       PUSH EAX
00462e30  e8 ab ff ff ff           CALL 0x00462de0
00462e35  83 c4 08                 ADD ESP,0x8
00462e38  85 c0                    TEST EAX,EAX
00462e3a  75 08                    JNZ 0x00462e44
00462e3c  b8 01 00 00 00           MOV EAX,0x1
00462e41  c2 04 00                 RET 0x4
00462e44  33 c0                    XOR EAX,EAX
00462e46  c2 04 00                 RET 0x4
