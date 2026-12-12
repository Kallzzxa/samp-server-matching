; FUN_0041fda0 @ 0x0041fda0, 33 bytes
0041fda0  8b c6                    MOV EAX,ESI
0041fda2  e8 e9 fe ff ff           CALL 0x0041fc90
0041fda7  89 06                    MOV dword ptr [ESI],EAX
0041fda9  33 c0                    XOR EAX,EAX
0041fdab  66 8b 46 1c              MOV AX,word ptr [ESI + 0x1c]
0041fdaf  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0041fdb2  25 04 bf 00 00           AND EAX,0xbf04
0041fdb7  83 c8 04                 OR EAX,0x4
0041fdba  66 89 46 1c              MOV word ptr [ESI + 0x1c],AX
0041fdbe  33 c0                    XOR EAX,EAX
0041fdc0  c3                       RET
