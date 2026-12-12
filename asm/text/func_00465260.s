; FUN_00465260 @ 0x00465260, 71 bytes
00465260  56                       PUSH ESI
00465261  57                       PUSH EDI
00465262  0f b6 7c 24 0c           MOVZX EDI,byte ptr [ESP + 0xc]
00465267  8b f1                    MOV ESI,ECX
00465269  8b 84 be 00 02 00 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0x200]
00465270  85 c0                    TEST EAX,EAX
00465272  74 2c                    JZ 0x004652a0
00465274  8b 04 be                 MOV EAX,dword ptr [ESI + EDI*0x4]
00465277  85 c0                    TEST EAX,EAX
00465279  74 25                    JZ 0x004652a0
0046527b  50                       PUSH EAX
0046527c  c7 84 be 00 02 00 00 00 00 00 00 MOV dword ptr [ESI + EDI*0x4 + 0x200],0x0
00465287  e8 dc c0 03 00           CALL 0x004a1368
0046528c  83 c4 04                 ADD ESP,0x4
0046528f  c7 04 be 00 00 00 00     MOV dword ptr [ESI + EDI*0x4],0x0
00465296  5f                       POP EDI
00465297  b8 01 00 00 00           MOV EAX,0x1
0046529c  5e                       POP ESI
0046529d  c2 04 00                 RET 0x4
004652a0  5f                       POP EDI
004652a1  33 c0                    XOR EAX,EAX
004652a3  5e                       POP ESI
004652a4  c2 04 00                 RET 0x4
