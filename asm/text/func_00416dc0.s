; FUN_00416dc0 @ 0x00416dc0, 22 bytes
00416dc0  8b c6                    MOV EAX,ESI
00416dc2  e8 b9 ff ff ff           CALL 0x00416d80
00416dc7  33 c0                    XOR EAX,EAX
00416dc9  89 86 0c 02 00 00        MOV dword ptr [ESI + 0x20c],EAX
00416dcf  89 86 10 02 00 00        MOV dword ptr [ESI + 0x210],EAX
00416dd5  c3                       RET
