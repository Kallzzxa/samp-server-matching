; FUN_0040ce30 @ 0x0040ce30, 46 bytes
0040ce30  56                       PUSH ESI
0040ce31  8b f0                    MOV ESI,EAX
0040ce33  80 7e 43 01              CMP byte ptr [ESI + 0x43],0x1
0040ce37  74 11                    JZ 0x0040ce4a
0040ce39  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
0040ce3f  c7 47 04 00 00 00 00     MOV dword ptr [EDI + 0x4],0x0
0040ce46  33 c0                    XOR EAX,EAX
0040ce48  5e                       POP ESI
0040ce49  c3                       RET
0040ce4a  e8 b1 ff ff ff           CALL 0x0040ce00
0040ce4f  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0040ce52  89 07                    MOV dword ptr [EDI],EAX
0040ce54  8b 4e 2c                 MOV ECX,dword ptr [ESI + 0x2c]
0040ce57  89 4f 04                 MOV dword ptr [EDI + 0x4],ECX
0040ce5a  33 c0                    XOR EAX,EAX
0040ce5c  5e                       POP ESI
0040ce5d  c3                       RET
