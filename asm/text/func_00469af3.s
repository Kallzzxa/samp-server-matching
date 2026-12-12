; Catch@00469af3 @ 0x00469af3, 32 bytes
00469af3  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00469af6  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
00469af9  40                       INC EAX
00469afa  89 65 f0                 MOV dword ptr [EBP + -0x10],ESP
00469afd  50                       PUSH EAX
00469afe  c6 45 fc 02              MOV byte ptr [EBP + -0x4],0x2
00469b02  e8 ea 77 03 00           CALL 0x004a12f1
00469b07  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
00469b0a  83 c4 04                 ADD ESP,0x4
00469b0d  b8 13 9b 46 00           MOV EAX,0x469b13
00469b12  c3                       RET
