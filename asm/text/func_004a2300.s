; __CxxThrowException@8 @ 0x004a2300, 58 bytes
004a2300  55                       PUSH EBP
004a2301  8b ec                    MOV EBP,ESP
004a2303  83 ec 20                 SUB ESP,0x20
004a2306  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a2309  56                       PUSH ESI
004a230a  57                       PUSH EDI
004a230b  6a 08                    PUSH 0x8
004a230d  59                       POP ECX
004a230e  be 84 05 4c 00           MOV ESI,0x4c0584
004a2313  8d 7d e0                 LEA EDI,[EBP + -0x20]
004a2316  f3 a5                    MOVSD.REP ES:EDI,ESI
004a2318  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004a231b  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a231e  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a2321  8d 45 f4                 LEA EAX,[EBP + -0xc]
004a2324  50                       PUSH EAX
004a2325  ff 75 f0                 PUSH dword ptr [EBP + -0x10]
004a2328  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
004a232b  ff 75 e0                 PUSH dword ptr [EBP + -0x20]
004a232e  ff 15 c0 21 4b 00        CALL dword ptr [0x004b21c0]
004a2334  5f                       POP EDI
004a2335  5e                       POP ESI
004a2336  c9                       LEAVE
004a2337  c2 08 00                 RET 0x8
