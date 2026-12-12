; FUN_00411540 @ 0x00411540, 29 bytes
00411540  25 ff 00 00 00           AND EAX,0xff
00411545  7c 10                    JL 0x00411557
00411547  83 f8 1b                 CMP EAX,0x1b
0041154a  7d 0b                    JGE 0x00411557
0041154c  8b 04 85 50 5c 4b 00     MOV EAX,dword ptr [EAX*0x4 + 0x4b5c50]
00411553  85 c0                    TEST EAX,EAX
00411555  75 05                    JNZ 0x0041155c
00411557  b8 c4 6b 4b 00           MOV EAX,0x4b6bc4
0041155c  c3                       RET
