; FUN_0040ce60 @ 0x0040ce60, 21 bytes
0040ce60  56                       PUSH ESI
0040ce61  8b f0                    MOV ESI,EAX
0040ce63  e8 98 ff ff ff           CALL 0x0040ce00
0040ce68  8b 46 30                 MOV EAX,dword ptr [ESI + 0x30]
0040ce6b  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0040ce6f  89 01                    MOV dword ptr [ECX],EAX
0040ce71  33 c0                    XOR EAX,EAX
0040ce73  5e                       POP ESI
0040ce74  c3                       RET
