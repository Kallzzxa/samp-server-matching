; FUN_00490990 @ 0x00490990, 38 bytes
00490990  56                       PUSH ESI
00490991  8b f1                    MOV ESI,ECX
00490993  83 7e 24 10              CMP dword ptr [ESI + 0x24],0x10
00490997  72 0c                    JC 0x004909a5
00490999  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0049099c  50                       PUSH EAX
0049099d  e8 c6 09 01 00           CALL 0x004a1368
004909a2  83 c4 04                 ADD ESP,0x4
004909a5  33 c0                    XOR EAX,EAX
004909a7  c7 46 24 0f 00 00 00     MOV dword ptr [ESI + 0x24],0xf
004909ae  89 46 20                 MOV dword ptr [ESI + 0x20],EAX
004909b1  88 46 10                 MOV byte ptr [ESI + 0x10],AL
004909b4  5e                       POP ESI
004909b5  c3                       RET
