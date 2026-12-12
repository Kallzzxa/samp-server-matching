; _CreateFrameInfo @ 0x004a165a, 40 bytes
004a165a  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004a165e  56                       PUSH ESI
004a165f  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004a1663  89 06                    MOV dword ptr [ESI],EAX
004a1665  e8 13 41 00 00           CALL 0x004a577d
004a166a  8b 80 88 00 00 00        MOV EAX,dword ptr [EAX + 0x88]
004a1670  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004a1673  e8 05 41 00 00           CALL 0x004a577d
004a1678  89 b0 88 00 00 00        MOV dword ptr [EAX + 0x88],ESI
004a167e  8b c6                    MOV EAX,ESI
004a1680  5e                       POP ESI
004a1681  c3                       RET
