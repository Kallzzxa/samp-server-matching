; FUN_00407c50 @ 0x00407c50, 15 bytes
00407c50  51                       PUSH ECX
00407c51  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00407c55  52                       PUSH EDX
00407c56  51                       PUSH ECX
00407c57  50                       PUSH EAX
00407c58  ff 50 20                 CALL dword ptr [EAX + 0x20]
00407c5b  83 c4 10                 ADD ESP,0x10
00407c5e  c3                       RET
