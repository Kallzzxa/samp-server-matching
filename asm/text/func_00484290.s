; FUN_00484290 @ 0x00484290, 41 bytes
00484290  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00484294  52                       PUSH EDX
00484295  e8 06 ff ff ff           CALL 0x004841a0
0048429a  83 f8 ff                 CMP EAX,-0x1
0048429d  75 0a                    JNZ 0x004842a9
0048429f  80 a1 a2 00 00 00 c0     AND byte ptr [ECX + 0xa2],0xc0
004842a6  c2 04 00                 RET 0x4
004842a9  88 94 08 68 30 00 00     MOV byte ptr [EAX + ECX*0x1 + 0x3068],DL
004842b0  88 91 75 30 00 00        MOV byte ptr [ECX + 0x3075],DL
004842b6  c2 04 00                 RET 0x4
