; FUN_00408070 @ 0x00408070, 33 bytes
00408070  85 c9                    TEST ECX,ECX
00408072  74 1a                    JZ 0x0040808e
00408074  85 c0                    TEST EAX,EAX
00408076  74 16                    JZ 0x0040808e
00408078  3b 81 f8 00 00 00        CMP EAX,dword ptr [ECX + 0xf8]
0040807e  72 0e                    JC 0x0040808e
00408080  3b 81 fc 00 00 00        CMP EAX,dword ptr [ECX + 0xfc]
00408086  73 06                    JNC 0x0040808e
00408088  b8 01 00 00 00           MOV EAX,0x1
0040808d  c3                       RET
0040808e  33 c0                    XOR EAX,EAX
00408090  c3                       RET
