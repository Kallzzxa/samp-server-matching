; FUN_00469d10 @ 0x00469d10, 42 bytes
00469d10  56                       PUSH ESI
00469d11  8b f1                    MOV ESI,ECX
00469d13  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
00469d16  85 c0                    TEST EAX,EAX
00469d18  74 09                    JZ 0x00469d23
00469d1a  50                       PUSH EAX
00469d1b  e8 48 76 03 00           CALL 0x004a1368
00469d20  83 c4 04                 ADD ESP,0x4
00469d23  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
00469d2a  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
00469d31  c7 46 0c 00 00 00 00     MOV dword ptr [ESI + 0xc],0x0
00469d38  5e                       POP ESI
00469d39  c3                       RET
