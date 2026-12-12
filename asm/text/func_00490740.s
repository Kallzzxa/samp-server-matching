; FUN_00490740 @ 0x00490740, 38 bytes
00490740  56                       PUSH ESI
00490741  8b f1                    MOV ESI,ECX
00490743  83 7e 18 10              CMP dword ptr [ESI + 0x18],0x10
00490747  72 0c                    JC 0x00490755
00490749  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0049074c  50                       PUSH EAX
0049074d  e8 16 0c 01 00           CALL 0x004a1368
00490752  83 c4 04                 ADD ESP,0x4
00490755  33 c0                    XOR EAX,EAX
00490757  c7 46 18 0f 00 00 00     MOV dword ptr [ESI + 0x18],0xf
0049075e  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
00490761  88 46 04                 MOV byte ptr [ESI + 0x4],AL
00490764  5e                       POP ESI
00490765  c3                       RET
