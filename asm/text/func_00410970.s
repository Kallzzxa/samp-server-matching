; FUN_00410970 @ 0x00410970, 22 bytes
00410970  0f bf 0c 45 b0 4c 4b 00  MOVSX ECX,word ptr [EAX*0x2 + 0x4b4cb0]
00410978  0f b6 d2                 MOVZX EDX,DL
0041097b  03 ca                    ADD ECX,EDX
0041097d  0f b7 04 4d 20 37 4b 00  MOVZX EAX,word ptr [ECX*0x2 + 0x4b3720]
00410985  c3                       RET
