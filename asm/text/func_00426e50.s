; FUN_00426e50 @ 0x00426e50, 54 bytes
00426e50  83 ec 10                 SUB ESP,0x10
00426e53  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00426e57  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00426e5b  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00426e5f  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00426e63  52                       PUSH EDX
00426e64  8d 44 24 04              LEA EAX,[ESP + 0x4]
00426e68  50                       PUSH EAX
00426e69  c7 44 24 08 90 47 42 00  MOV dword ptr [ESP + 0x8],0x424790
00426e71  c7 44 24 0c 70 6b 42 00  MOV dword ptr [ESP + 0xc],0x426b70
00426e79  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00426e7d  e8 ce e8 fe ff           CALL 0x00415750
00426e82  83 c4 18                 ADD ESP,0x18
00426e85  c3                       RET
