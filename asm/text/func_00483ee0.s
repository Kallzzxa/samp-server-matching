; FUN_00483ee0 @ 0x00483ee0, 64 bytes
00483ee0  56                       PUSH ESI
00483ee1  8b f1                    MOV ESI,ECX
00483ee3  c7 86 dd 2c 00 00 01 00 00 00 MOV dword ptr [ESI + 0x2cdd],0x1
00483eed  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00483ef3  e8 a8 f4 00 00           CALL 0x004933a0
00483ef8  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00483efc  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00483f00  89 86 e1 2c 00 00        MOV dword ptr [ESI + 0x2ce1],EAX
00483f06  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00483f0a  89 86 e5 2c 00 00        MOV dword ptr [ESI + 0x2ce5],EAX
00483f10  89 8e e9 2c 00 00        MOV dword ptr [ESI + 0x2ce9],ECX
00483f16  89 96 ed 2c 00 00        MOV dword ptr [ESI + 0x2ced],EDX
00483f1c  5e                       POP ESI
00483f1d  c2 0c 00                 RET 0xc
