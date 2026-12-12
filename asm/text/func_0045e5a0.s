; FUN_0045e5a0 @ 0x0045e5a0, 31 bytes
0045e5a0  56                       PUSH ESI
0045e5a1  8b f1                    MOV ESI,ECX
0045e5a3  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0045e5a6  85 c0                    TEST EAX,EAX
0045e5a8  74 13                    JZ 0x0045e5bd
0045e5aa  e8 91 f2 ff ff           CALL 0x0045d840
0045e5af  c7 46 14 00 00 00 00     MOV dword ptr [ESI + 0x14],0x0
0045e5b6  c7 46 10 00 00 00 00     MOV dword ptr [ESI + 0x10],0x0
0045e5bd  5e                       POP ESI
0045e5be  c3                       RET
