; _sscanf @ 0x004a220d, 52 bytes
004a220d  55                       PUSH EBP
004a220e  8b ec                    MOV EBP,ESP
004a2210  83 ec 20                 SUB ESP,0x20
004a2213  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a2216  50                       PUSH EAX
004a2217  c7 45 ec 49 00 00 00     MOV dword ptr [EBP + -0x14],0x49
004a221e  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
004a2221  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a2224  e8 67 40 00 00           CALL 0x004a6290
004a2229  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a222c  8d 45 10                 LEA EAX,[EBP + 0x10]
004a222f  50                       PUSH EAX
004a2230  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a2233  8d 45 e0                 LEA EAX,[EBP + -0x20]
004a2236  50                       PUSH EAX
004a2237  e8 ca 7f 00 00           CALL 0x004aa206
004a223c  83 c4 10                 ADD ESP,0x10
004a223f  c9                       LEAVE
004a2240  c3                       RET
