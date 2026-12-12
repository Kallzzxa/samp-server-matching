; FUN_0043a910 @ 0x0043a910, 26 bytes
0043a910  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0043a914  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0043a918  6a 00                    PUSH 0x0
0043a91a  50                       PUSH EAX
0043a91b  51                       PUSH ECX
0043a91c  b8 06 00 00 00           MOV EAX,0x6
0043a921  e8 ca fc ff ff           CALL 0x0043a5f0
0043a926  83 c4 0c                 ADD ESP,0xc
0043a929  c3                       RET
