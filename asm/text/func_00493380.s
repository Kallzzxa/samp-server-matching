; FUN_00493380 @ 0x00493380, 24 bytes
00493380  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00493384  85 c0                    TEST EAX,EAX
00493386  75 03                    JNZ 0x0049338b
00493388  0c ff                    OR AL,0xff
0049338a  c3                       RET
0049338b  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0049338e  8a 01                    MOV AL,byte ptr [ECX]
00493390  3c 28                    CMP AL,0x28
00493392  75 03                    JNZ 0x00493397
00493394  8a 41 05                 MOV AL,byte ptr [ECX + 0x5]
00493397  c3                       RET
