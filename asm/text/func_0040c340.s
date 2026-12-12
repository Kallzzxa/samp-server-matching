; FUN_0040c340 @ 0x0040c340, 22 bytes
0040c340  56                       PUSH ESI
0040c341  8b f0                    MOV ESI,EAX
0040c343  8a 46 09                 MOV AL,byte ptr [ESI + 0x9]
0040c346  84 c0                    TEST AL,AL
0040c348  74 0a                    JZ 0x0040c354
0040c34a  ff 4e 0c                 DEC dword ptr [ESI + 0xc]
0040c34d  75 05                    JNZ 0x0040c354
0040c34f  e8 4c ff ff ff           CALL 0x0040c2a0
0040c354  5e                       POP ESI
0040c355  c3                       RET
