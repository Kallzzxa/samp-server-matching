; FUN_00484490 @ 0x00484490, 28 bytes
00484490  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00484494  85 c0                    TEST EAX,EAX
00484496  7c 0f                    JL 0x004844a7
00484498  83 f8 0a                 CMP EAX,0xa
0048449b  7d 0a                    JGE 0x004844a7
0048449d  8b 84 81 61 2f 00 00     MOV EAX,dword ptr [ECX + EAX*0x4 + 0x2f61]
004844a4  c2 04 00                 RET 0x4
004844a7  33 c0                    XOR EAX,EAX
004844a9  c2 04 00                 RET 0x4
