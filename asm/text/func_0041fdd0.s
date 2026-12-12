; FUN_0041fdd0 @ 0x0041fdd0, 31 bytes
0041fdd0  8b c6                    MOV EAX,ESI
0041fdd2  e8 49 ff ff ff           CALL 0x0041fd20
0041fdd7  dd 5e 08                 FSTP double ptr [ESI + 0x8]
0041fdda  33 c0                    XOR EAX,EAX
0041fddc  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
0041fde0  25 08 bf 00 00           AND EAX,0xbf08
0041fde5  83 c8 08                 OR EAX,0x8
0041fde8  66 89 46 1c              MOV word ptr [ESI + 0x1c],AX
0041fdec  33 c0                    XOR EAX,EAX
0041fdee  c3                       RET
