; FUN_00463110 @ 0x00463110, 64 bytes
00463110  56                       PUSH ESI
00463111  57                       PUSH EDI
00463112  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00463116  57                       PUSH EDI
00463117  8b f1                    MOV ESI,ECX
00463119  e8 02 fd ff ff           CALL 0x00462e20
0046311e  84 c0                    TEST AL,AL
00463120  74 07                    JZ 0x00463129
00463122  5f                       POP EDI
00463123  b0 01                    MOV AL,0x1
00463125  5e                       POP ESI
00463126  c2 04 00                 RET 0x4
00463129  53                       PUSH EBX
0046312a  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046312e  50                       PUSH EAX
0046312f  57                       PUSH EDI
00463130  8b ce                    MOV ECX,ESI
00463132  e8 19 fd ff ff           CALL 0x00462e50
00463137  8a 5c 24 10              MOV BL,byte ptr [ESP + 0x10]
0046313b  84 db                    TEST BL,BL
0046313d  74 09                    JZ 0x00463148
0046313f  50                       PUSH EAX
00463140  57                       PUSH EDI
00463141  8b ce                    MOV ECX,ESI
00463143  e8 b8 fc ff ff           CALL 0x00462e00
00463148  8a c3                    MOV AL,BL
0046314a  5b                       POP EBX
0046314b  5f                       POP EDI
0046314c  5e                       POP ESI
0046314d  c2 04 00                 RET 0x4
