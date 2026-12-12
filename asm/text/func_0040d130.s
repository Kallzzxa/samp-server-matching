; FUN_0040d130 @ 0x0040d130, 28 bytes
0040d130  8b 42 18                 MOV EAX,dword ptr [EDX + 0x18]
0040d133  e8 e8 fe ff ff           CALL 0x0040d020
0040d138  e8 13 e9 ff ff           CALL 0x0040ba50
0040d13d  8b 08                    MOV ECX,dword ptr [EAX]
0040d13f  89 4a 2c                 MOV dword ptr [EDX + 0x2c],ECX
0040d142  89 10                    MOV dword ptr [EAX],EDX
0040d144  c7 42 28 01 00 00 00     MOV dword ptr [EDX + 0x28],0x1
0040d14b  c3                       RET
