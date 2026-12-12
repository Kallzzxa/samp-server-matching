; FUN_00462de0 @ 0x00462de0, 30 bytes
00462de0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00462de4  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00462de8  8b 00                    MOV EAX,dword ptr [EAX]
00462dea  8b 09                    MOV ECX,dword ptr [ECX]
00462dec  3b c1                    CMP EAX,ECX
00462dee  7d 04                    JGE 0x00462df4
00462df0  83 c8 ff                 OR EAX,0xffffffff
00462df3  c3                       RET
00462df4  33 d2                    XOR EDX,EDX
00462df6  3b c1                    CMP EAX,ECX
00462df8  0f 95 c2                 SETNZ DL
00462dfb  8b c2                    MOV EAX,EDX
00462dfd  c3                       RET
