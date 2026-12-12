; FUN_00443cd0 @ 0x00443cd0, 38 bytes
00443cd0  83 ec 10                 SUB ESP,0x10
00443cd3  51                       PUSH ECX
00443cd4  8d 54 24 04              LEA EDX,[ESP + 0x4]
00443cd8  52                       PUSH EDX
00443cd9  c7 44 24 0c 60 37 44 00  MOV dword ptr [ESP + 0xc],0x443760
00443ce1  c7 44 24 08 e0 7d 40 00  MOV dword ptr [ESP + 0x8],0x407de0
00443ce9  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00443ced  e8 5e 1a fd ff           CALL 0x00415750
00443cf2  83 c4 18                 ADD ESP,0x18
00443cf5  c3                       RET
