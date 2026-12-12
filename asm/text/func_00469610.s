; FUN_00469610 @ 0x00469610, 93 bytes
00469610  55                       PUSH EBP
00469611  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00469615  57                       PUSH EDI
00469616  33 ff                    XOR EDI,EDI
00469618  85 ed                    TEST EBP,EBP
0046961a  76 4e                    JBE 0x0046966a
0046961c  53                       PUSH EBX
0046961d  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00469621  56                       PUSH ESI
00469622  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00469626  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
00469629  8a 0c 1f                 MOV CL,byte ptr [EDI + EBX*0x1]
0046962c  88 0c 06                 MOV byte ptr [ESI + EAX*0x1],CL
0046962f  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
00469632  41                       INC ECX
00469633  8b c1                    MOV EAX,ECX
00469635  83 f8 40                 CMP EAX,0x40
00469638  89 4e 40                 MOV dword ptr [ESI + 0x40],ECX
0046963b  75 26                    JNZ 0x00469663
0046963d  56                       PUSH ESI
0046963e  56                       PUSH ESI
0046963f  e8 fc fa ff ff           CALL 0x00469140
00469644  8b 46 44                 MOV EAX,dword ptr [ESI + 0x44]
00469647  83 c4 08                 ADD ESP,0x8
0046964a  3d ff fd ff ff           CMP EAX,0xfffffdff
0046964f  76 03                    JBE 0x00469654
00469651  ff 46 48                 INC dword ptr [ESI + 0x48]
00469654  05 00 02 00 00           ADD EAX,0x200
00469659  89 46 44                 MOV dword ptr [ESI + 0x44],EAX
0046965c  c7 46 40 00 00 00 00     MOV dword ptr [ESI + 0x40],0x0
00469663  47                       INC EDI
00469664  3b fd                    CMP EDI,EBP
00469666  72 be                    JC 0x00469626
00469668  5e                       POP ESI
00469669  5b                       POP EBX
0046966a  5f                       POP EDI
0046966b  5d                       POP EBP
0046966c  c3                       RET
