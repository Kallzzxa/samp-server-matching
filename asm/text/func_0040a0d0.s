; FUN_0040a0d0 @ 0x0040a0d0, 40 bytes
0040a0d0  8b 41 18                 MOV EAX,dword ptr [ECX + 0x18]
0040a0d3  8b 50 1c                 MOV EDX,dword ptr [EAX + 0x1c]
0040a0d6  85 d2                    TEST EDX,EDX
0040a0d8  74 1d                    JZ 0x0040a0f7
0040a0da  83 79 0c 01              CMP dword ptr [ECX + 0xc],0x1
0040a0de  75 07                    JNZ 0x0040a0e7
0040a0e0  c7 40 2c 00 00 00 00     MOV dword ptr [EAX + 0x2c],0x0
0040a0e7  8b 40 28                 MOV EAX,dword ptr [EAX + 0x28]
0040a0ea  6a 00                    PUSH 0x0
0040a0ec  51                       PUSH ECX
0040a0ed  50                       PUSH EAX
0040a0ee  ff 15 a0 a1 4c 00        CALL dword ptr [0x004ca1a0]
0040a0f4  83 c4 0c                 ADD ESP,0xc
0040a0f7  c3                       RET
