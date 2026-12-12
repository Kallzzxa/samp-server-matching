; FUN_0044fd70 @ 0x0044fd70, 55 bytes
0044fd70  6a 15                    PUSH 0x15
0044fd72  e8 dd f8 04 00           CALL 0x0049f654
0044fd77  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0044fd7b  83 c4 04                 ADD ESP,0x4
0044fd7e  85 d2                    TEST EDX,EDX
0044fd80  c7 40 10 00 00 00 00     MOV dword ptr [EAX + 0x10],0x0
0044fd87  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
0044fd8e  c6 40 14 00              MOV byte ptr [EAX + 0x14],0x0
0044fd92  74 12                    JZ 0x0044fda6
0044fd94  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0044fd98  85 c9                    TEST ECX,ECX
0044fd9a  74 0a                    JZ 0x0044fda6
0044fd9c  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
0044fd9f  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
0044fda2  c6 40 14 01              MOV byte ptr [EAX + 0x14],0x1
0044fda6  c3                       RET
