; FUN_00434600 @ 0x00434600, 40 bytes
00434600  53                       PUSH EBX
00434601  56                       PUSH ESI
00434602  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00434606  57                       PUSH EDI
00434607  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0043460b  e8 00 b7 ff ff           CALL 0x0042fd10
00434610  50                       PUSH EAX
00434611  e8 8a 97 fd ff           CALL 0x0040dda0
00434616  83 c4 04                 ADD ESP,0x4
00434619  8b fe                    MOV EDI,ESI
0043461b  8b d8                    MOV EBX,EAX
0043461d  e8 ee fd ff ff           CALL 0x00434410
00434622  5f                       POP EDI
00434623  5e                       POP ESI
00434624  8b c3                    MOV EAX,EBX
00434626  5b                       POP EBX
00434627  c3                       RET
