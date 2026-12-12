; FUN_00407c60 @ 0x00407c60, 18 bytes
00407c60  50                       PUSH EAX
00407c61  c6 00 00                 MOV byte ptr [EAX],0x0
00407c64  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00407c68  50                       PUSH EAX
00407c69  52                       PUSH EDX
00407c6a  51                       PUSH ECX
00407c6b  ff 51 24                 CALL dword ptr [ECX + 0x24]
00407c6e  83 c4 10                 ADD ESP,0x10
00407c71  c3                       RET
