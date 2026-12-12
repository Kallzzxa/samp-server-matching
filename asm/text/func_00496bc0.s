; FUN_00496bc0 @ 0x00496bc0, 54 bytes
00496bc0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00496bc4  81 ec 08 01 00 00        SUB ESP,0x108
00496bca  50                       PUSH EAX
00496bcb  51                       PUSH ECX
00496bcc  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00496bd0  68 64 00 4c 00           PUSH 0x4c0064
00496bd5  51                       PUSH ECX
00496bd6  e8 35 8b 00 00           CALL 0x0049f710
00496bdb  8b 94 24 20 01 00 00     MOV EDX,dword ptr [ESP + 0x120]
00496be2  52                       PUSH EDX
00496be3  8d 44 24 14              LEA EAX,[ESP + 0x14]
00496be7  50                       PUSH EAX
00496be8  e8 73 10 fd ff           CALL 0x00467c60
00496bed  81 c4 20 01 00 00        ADD ESP,0x120
00496bf3  c2 08 00                 RET 0x8
