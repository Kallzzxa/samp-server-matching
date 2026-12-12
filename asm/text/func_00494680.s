; FUN_00494680 @ 0x00494680, 46 bytes
00494680  56                       PUSH ESI
00494681  8b f1                    MOV ESI,ECX
00494683  e8 18 ed ff ff           CALL 0x004933a0
00494688  2b 46 44                 SUB EAX,dword ptr [ESI + 0x44]
0049468b  3d e8 03 00 00           CMP EAX,0x3e8
00494690  7c 17                    JL 0x004946a9
00494692  8b ce                    MOV ECX,ESI
00494694  e8 07 ed ff ff           CALL 0x004933a0
00494699  89 46 44                 MOV dword ptr [ESI + 0x44],EAX
0049469c  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
0049469f  89 46 4c                 MOV dword ptr [ESI + 0x4c],EAX
004946a2  c7 46 48 00 00 00 00     MOV dword ptr [ESI + 0x48],0x0
004946a9  ff 46 48                 INC dword ptr [ESI + 0x48]
004946ac  5e                       POP ESI
004946ad  c3                       RET
