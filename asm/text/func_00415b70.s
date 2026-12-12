; FUN_00415b70 @ 0x00415b70, 42 bytes
00415b70  83 ec 10                 SUB ESP,0x10
00415b73  51                       PUSH ECX
00415b74  8d 54 24 04              LEA EDX,[ESP + 0x4]
00415b78  52                       PUSH EDX
00415b79  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00415b7d  c7 44 24 08 e0 e5 40 00  MOV dword ptr [ESP + 0x8],0x40e5e0
00415b85  c7 44 24 0c c0 e6 40 00  MOV dword ptr [ESP + 0xc],0x40e6c0
00415b8d  e8 ae fa ff ff           CALL 0x00415640
00415b92  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00415b96  83 c4 18                 ADD ESP,0x18
00415b99  c3                       RET
