; FUN_00460910 @ 0x00460910, 36 bytes
00460910  8a 44 24 04              MOV AL,byte ptr [ESP + 0x4]
00460914  84 c0                    TEST AL,AL
00460916  56                       PUSH ESI
00460917  8b f1                    MOV ESI,ECX
00460919  74 09                    JZ 0x00460924
0046091b  e8 a0 eb ff ff           CALL 0x0045f4c0
00460920  5e                       POP ESI
00460921  c2 04 00                 RET 0x4
00460924  e8 97 eb ff ff           CALL 0x0045f4c0
00460929  c6 86 08 07 00 00 01     MOV byte ptr [ESI + 0x708],0x1
00460930  5e                       POP ESI
00460931  c2 04 00                 RET 0x4
