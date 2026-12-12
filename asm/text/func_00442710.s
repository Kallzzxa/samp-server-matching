; FUN_00442710 @ 0x00442710, 23 bytes
00442710  51                       PUSH ECX
00442711  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00442715  52                       PUSH EDX
00442716  50                       PUSH EAX
00442717  68 04 31 4b 00           PUSH 0x4b3104
0044271c  6a 18                    PUSH 0x18
0044271e  e8 9d 25 fe ff           CALL 0x00424cc0
00442723  83 c4 14                 ADD ESP,0x14
00442726  c3                       RET
