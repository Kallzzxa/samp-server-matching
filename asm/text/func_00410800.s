; FUN_00410800 @ 0x00410800, 21 bytes
00410800  33 d2                    XOR EDX,EDX
00410802  8a 51 02                 MOV DL,byte ptr [ECX + 0x2]
00410805  83 e2 01                 AND EDX,0x1
00410808  66 09 50 02              OR word ptr [EAX + 0x2],DX
0041080c  66 8b 49 20              MOV CX,word ptr [ECX + 0x20]
00410810  66 89 48 20              MOV word ptr [EAX + 0x20],CX
00410814  c3                       RET
