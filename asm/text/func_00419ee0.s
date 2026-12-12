; FUN_00419ee0 @ 0x00419ee0, 21 bytes
00419ee0  56                       PUSH ESI
00419ee1  8b f0                    MOV ESI,EAX
00419ee3  e8 38 45 ff ff           CALL 0x0040e420
00419ee8  8b 56 2c                 MOV EDX,dword ptr [ESI + 0x2c]
00419eeb  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00419eef  5e                       POP ESI
00419ef0  e9 bb ff ff ff           JMP 0x00419eb0
