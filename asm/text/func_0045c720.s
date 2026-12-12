; FUN_0045c720 @ 0x0045c720, 15 bytes
0045c720  8b 41 08                 MOV EAX,dword ptr [ECX + 0x8]
0045c723  56                       PUSH ESI
0045c724  8b 30                    MOV ESI,dword ptr [EAX]
0045c726  e8 95 f2 ff ff           CALL 0x0045b9c0
0045c72b  8b c6                    MOV EAX,ESI
0045c72d  5e                       POP ESI
0045c72e  c3                       RET
