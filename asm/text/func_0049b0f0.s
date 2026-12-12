; FUN_0049b0f0 @ 0x0049b0f0, 50 bytes
0049b0f0  56                       PUSH ESI
0049b0f1  8b f1                    MOV ESI,ECX
0049b0f3  c7 06 14 02 4c 00        MOV dword ptr [ESI],0x4c0214
0049b0f9  83 7e 24 10              CMP dword ptr [ESI + 0x24],0x10
0049b0fd  72 0c                    JC 0x0049b10b
0049b0ff  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0049b102  50                       PUSH EAX
0049b103  e8 60 62 00 00           CALL 0x004a1368
0049b108  83 c4 04                 ADD ESP,0x4
0049b10b  33 c0                    XOR EAX,EAX
0049b10d  c7 46 24 0f 00 00 00     MOV dword ptr [ESI + 0x24],0xf
0049b114  89 46 20                 MOV dword ptr [ESI + 0x20],EAX
0049b117  88 46 10                 MOV byte ptr [ESI + 0x10],AL
0049b11a  8b ce                    MOV ECX,ESI
0049b11c  5e                       POP ESI
0049b11d  e9 f9 72 00 00           JMP 0x004a241b
