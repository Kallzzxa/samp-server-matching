; _JumpToContinuation @ 0x004a136d, 43 bytes
004a136d  55                       PUSH EBP
004a136e  8b ec                    MOV EBP,ESP
004a1370  51                       PUSH ECX
004a1371  53                       PUSH EBX
004a1372  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a1375  83 c0 0c                 ADD EAX,0xc
004a1378  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a137b  64 8b 1d 00 00 00 00     MOV EBX,dword ptr FS:[0x0]
004a1382  8b 03                    MOV EAX,dword ptr [EBX]
004a1384  64 a3 00 00 00 00        MOV FS:[0x0],EAX
004a138a  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a138d  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004a1390  8b 63 fc                 MOV ESP,dword ptr [EBX + -0x4]
004a1393  8b 6d fc                 MOV EBP,dword ptr [EBP + -0x4]
004a1396  ff e0                    JMP EAX
