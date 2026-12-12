; FUN_0049f2ff @ 0x0049f2ff, 17 bytes
0049f2ff  a1 54 ca 51 00           MOV EAX,[0x0051ca54]
0049f304  ff 34 b0                 PUSH dword ptr [EAX + ESI*0x4]
0049f307  56                       PUSH ESI
0049f308  e8 be 01 00 00           CALL 0x0049f4cb
0049f30d  59                       POP ECX
0049f30e  59                       POP ECX
0049f30f  c3                       RET
