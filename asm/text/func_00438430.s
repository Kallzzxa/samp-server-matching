; FUN_00438430 @ 0x00438430, 38 bytes
00438430  83 ec 10                 SUB ESP,0x10
00438433  51                       PUSH ECX
00438434  8d 54 24 04              LEA EDX,[ESP + 0x4]
00438438  52                       PUSH EDX
00438439  c7 44 24 08 30 83 43 00  MOV dword ptr [ESP + 0x8],0x438330
00438441  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
00438449  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0043844d  e8 ee d1 fd ff           CALL 0x00415640
00438452  83 c4 18                 ADD ESP,0x18
00438455  c3                       RET
