; FUN_00463630 @ 0x00463630, 60 bytes
00463630  56                       PUSH ESI
00463631  8b f1                    MOV ESI,ECX
00463633  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00463636  85 c0                    TEST EAX,EAX
00463638  74 2e                    JZ 0x00463668
0046363a  3d 00 02 00 00           CMP EAX,0x200
0046363f  76 20                    JBE 0x00463661
00463641  8a 44 24 08              MOV AL,byte ptr [ESP + 0x8]
00463645  84 c0                    TEST AL,AL
00463647  75 18                    JNZ 0x00463661
00463649  8b 06                    MOV EAX,dword ptr [ESI]
0046364b  50                       PUSH EAX
0046364c  e8 17 dd 03 00           CALL 0x004a1368
00463651  83 c4 04                 ADD ESP,0x4
00463654  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
0046365b  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
00463661  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
00463668  5e                       POP ESI
00463669  c2 04 00                 RET 0x4
