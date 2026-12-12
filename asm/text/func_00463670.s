; FUN_00463670 @ 0x00463670, 73 bytes
00463670  6a ff                    PUSH -0x1
00463672  68 48 13 4b 00           PUSH 0x4b1348
00463677  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046367d  50                       PUSH EAX
0046367e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00463685  51                       PUSH ECX
00463686  56                       PUSH ESI
00463687  8b f1                    MOV ESI,ECX
00463689  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0046368d  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
00463695  e8 56 f8 ff ff           CALL 0x00462ef0
0046369a  8b ce                    MOV ECX,ESI
0046369c  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
004636a4  e8 f7 82 ff ff           CALL 0x0045b9a0
004636a9  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004636ad  5e                       POP ESI
004636ae  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004636b5  83 c4 10                 ADD ESP,0x10
004636b8  c3                       RET
