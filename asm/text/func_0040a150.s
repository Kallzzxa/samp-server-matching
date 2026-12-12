; FUN_0040a150 @ 0x0040a150, 35 bytes
0040a150  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0040a153  85 c0                    TEST EAX,EAX
0040a155  74 18                    JZ 0x0040a16f
0040a157  50                       PUSH EAX
0040a158  ff 15 ac a1 4c 00        CALL dword ptr [0x004ca1ac]
0040a15e  83 c4 04                 ADD ESP,0x4
0040a161  c7 46 28 00 00 00 00     MOV dword ptr [ESI + 0x28],0x0
0040a168  c7 46 2c 00 00 00 00     MOV dword ptr [ESI + 0x2c],0x0
0040a16f  89 7e 14                 MOV dword ptr [ESI + 0x14],EDI
0040a172  c3                       RET
