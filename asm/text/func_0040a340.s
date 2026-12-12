; FUN_0040a340 @ 0x0040a340, 47 bytes
0040a340  f6 40 14 02              TEST byte ptr [EAX + 0x14],0x2
0040a344  74 05                    JZ 0x0040a34b
0040a346  e8 f5 fc ff ff           CALL 0x0040a040
0040a34b  8b 48 18                 MOV ECX,dword ptr [EAX + 0x18]
0040a34e  ff 49 0c                 DEC dword ptr [ECX + 0xc]
0040a351  83 78 0c 01              CMP dword ptr [EAX + 0xc],0x1
0040a355  75 07                    JNZ 0x0040a35e
0040a357  c7 41 2c 00 00 00 00     MOV dword ptr [ECX + 0x2c],0x0
0040a35e  6a 01                    PUSH 0x1
0040a360  50                       PUSH EAX
0040a361  8b 41 28                 MOV EAX,dword ptr [ECX + 0x28]
0040a364  50                       PUSH EAX
0040a365  ff 15 a0 a1 4c 00        CALL dword ptr [0x004ca1a0]
0040a36b  83 c4 0c                 ADD ESP,0xc
0040a36e  c3                       RET
