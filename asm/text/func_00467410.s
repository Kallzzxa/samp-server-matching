; FUN_00467410 @ 0x00467410, 91 bytes
00467410  56                       PUSH ESI
00467411  57                       PUSH EDI
00467412  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00467416  57                       PUSH EDI
00467417  8b f1                    MOV ESI,ECX
00467419  e8 e2 fd ff ff           CALL 0x00467200
0046741e  0f b7 ff                 MOVZX EDI,DI
00467421  8b 84 be 00 20 00 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0x2000]
00467428  85 c0                    TEST EAX,EAX
0046742a  74 14                    JZ 0x00467440
0046742c  50                       PUSH EAX
0046742d  e8 34 82 03 00           CALL 0x0049f666
00467432  83 c4 04                 ADD ESP,0x4
00467435  c7 84 be 00 20 00 00 00 00 00 00 MOV dword ptr [ESI + EDI*0x4 + 0x2000],0x0
00467440  8b 84 be 00 40 00 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0x4000]
00467447  85 c0                    TEST EAX,EAX
00467449  74 14                    JZ 0x0046745f
0046744b  50                       PUSH EAX
0046744c  e8 15 82 03 00           CALL 0x0049f666
00467451  83 c4 04                 ADD ESP,0x4
00467454  c7 84 be 00 40 00 00 00 00 00 00 MOV dword ptr [ESI + EDI*0x4 + 0x4000],0x0
0046745f  c7 04 be 00 00 00 00     MOV dword ptr [ESI + EDI*0x4],0x0
00467466  5f                       POP EDI
00467467  5e                       POP ESI
00467468  c2 04 00                 RET 0x4
