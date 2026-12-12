; FUN_00494010 @ 0x00494010, 37 bytes
00494010  56                       PUSH ESI
00494011  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00494015  6a 01                    PUSH 0x1
00494017  8d 4e 02                 LEA ECX,[ESI + 0x2]
0049401a  e8 61 af fb ff           CALL 0x0044ef80
0049401f  50                       PUSH EAX
00494020  0f b7 06                 MOVZX EAX,word ptr [ESI]
00494023  50                       PUSH EAX
00494024  68 cc fa 4b 00           PUSH 0x4bfacc
00494029  e8 72 df ff ff           CALL 0x00491fa0
0049402e  83 c4 0c                 ADD ESP,0xc
00494031  5e                       POP ESI
00494032  c2 04 00                 RET 0x4
