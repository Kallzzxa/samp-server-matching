; FUN_004899d0 @ 0x004899d0, 137 bytes
004899d0  8a 91 f1 00 00 00        MOV DL,byte ptr [ECX + 0xf1]
004899d6  0c ff                    OR AL,0xff
004899d8  3a d0                    CMP DL,AL
004899da  74 03                    JZ 0x004899df
004899dc  b0 01                    MOV AL,0x1
004899de  c3                       RET
004899df  38 81 f3 00 00 00        CMP byte ptr [ECX + 0xf3],AL
004899e5  75 f5                    JNZ 0x004899dc
004899e7  38 81 f4 00 00 00        CMP byte ptr [ECX + 0xf4],AL
004899ed  75 ed                    JNZ 0x004899dc
004899ef  38 81 f2 00 00 00        CMP byte ptr [ECX + 0xf2],AL
004899f5  75 e5                    JNZ 0x004899dc
004899f7  38 81 ef 00 00 00        CMP byte ptr [ECX + 0xef],AL
004899fd  75 dd                    JNZ 0x004899dc
004899ff  38 81 f0 00 00 00        CMP byte ptr [ECX + 0xf0],AL
00489a05  75 d5                    JNZ 0x004899dc
00489a07  38 81 f5 00 00 00        CMP byte ptr [ECX + 0xf5],AL
00489a0d  75 cd                    JNZ 0x004899dc
00489a0f  38 81 f6 00 00 00        CMP byte ptr [ECX + 0xf6],AL
00489a15  75 c5                    JNZ 0x004899dc
00489a17  38 81 f7 00 00 00        CMP byte ptr [ECX + 0xf7],AL
00489a1d  75 bd                    JNZ 0x004899dc
00489a1f  38 81 f8 00 00 00        CMP byte ptr [ECX + 0xf8],AL
00489a25  75 b5                    JNZ 0x004899dc
00489a27  38 81 f9 00 00 00        CMP byte ptr [ECX + 0xf9],AL
00489a2d  75 ad                    JNZ 0x004899dc
00489a2f  38 81 fa 00 00 00        CMP byte ptr [ECX + 0xfa],AL
00489a35  75 a5                    JNZ 0x004899dc
00489a37  38 81 fb 00 00 00        CMP byte ptr [ECX + 0xfb],AL
00489a3d  75 9d                    JNZ 0x004899dc
00489a3f  38 81 fc 00 00 00        CMP byte ptr [ECX + 0xfc],AL
00489a45  75 95                    JNZ 0x004899dc
00489a47  38 81 fd 00 00 00        CMP byte ptr [ECX + 0xfd],AL
00489a4d  75 8d                    JNZ 0x004899dc
00489a4f  38 81 fe 00 00 00        CMP byte ptr [ECX + 0xfe],AL
00489a55  0f 95 c0                 SETNZ AL
00489a58  c3                       RET
