; Catch@00469b8b @ 0x00469b8b, 48 bytes
00469b8b  8b 75 ec                 MOV ESI,dword ptr [EBP + -0x14]
00469b8e  83 7e 18 10              CMP dword ptr [ESI + 0x18],0x10
00469b92  72 0c                    JC 0x00469ba0
00469b94  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
00469b97  52                       PUSH EDX
00469b98  e8 cb 77 03 00           CALL 0x004a1368
00469b9d  83 c4 04                 ADD ESP,0x4
00469ba0  6a 00                    PUSH 0x0
00469ba2  c7 46 18 0f 00 00 00     MOV dword ptr [ESI + 0x18],0xf
00469ba9  c7 46 14 00 00 00 00     MOV dword ptr [ESI + 0x14],0x0
00469bb0  6a 00                    PUSH 0x0
00469bb2  c6 46 04 00              MOV byte ptr [ESI + 0x4],0x0
00469bb6  e8 45 87 03 00           CALL 0x004a2300
