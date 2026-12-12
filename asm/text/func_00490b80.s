; FUN_00490b80 @ 0x00490b80, 24 bytes
00490b80  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00490b84  50                       PUSH EAX
00490b85  e8 16 ff ff ff           CALL 0x00490aa0
00490b8a  85 c0                    TEST EAX,EAX
00490b8c  74 07                    JZ 0x00490b95
00490b8e  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00490b92  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
00490b95  c2 08 00                 RET 0x8
