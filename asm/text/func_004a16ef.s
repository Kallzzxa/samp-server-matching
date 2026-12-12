; _CallCatchBlock2 @ 0x004a16ef, 89 bytes
004a16ef  55                       PUSH EBP
004a16f0  8b ec                    MOV EBP,ESP
004a16f2  83 ec 18                 SUB ESP,0x18
004a16f5  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004a16fa  83 65 e8 00              AND dword ptr [EBP + -0x18],0x0
004a16fe  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a1701  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
004a1704  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a1707  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
004a170a  8b 45 14                 MOV EAX,dword ptr [EBP + 0x14]
004a170d  40                       INC EAX
004a170e  c7 45 ec 2c 14 4a 00     MOV dword ptr [EBP + -0x14],0x4a142c
004a1715  89 4d f8                 MOV dword ptr [EBP + -0x8],ECX
004a1718  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a171b  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
004a1721  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
004a1724  8d 45 e8                 LEA EAX,[EBP + -0x18]
004a1727  64 a3 00 00 00 00        MOV FS:[0x0],EAX
004a172d  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a1730  51                       PUSH ECX
004a1731  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a1734  e8 87 87 00 00           CALL 0x004a9ec0
004a1739  8b c8                    MOV ECX,EAX
004a173b  8b 45 e8                 MOV EAX,dword ptr [EBP + -0x18]
004a173e  64 a3 00 00 00 00        MOV FS:[0x0],EAX
004a1744  8b c1                    MOV EAX,ECX
004a1746  c9                       LEAVE
004a1747  c3                       RET
