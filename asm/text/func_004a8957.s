; __startOneArgErrorHandling @ 0x004a8957, 60 bytes
004a8957  55                       PUSH EBP
004a8958  8b ec                    MOV EBP,ESP
004a895a  83 c4 e0                 ADD ESP,-0x20
004a895d  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a8960  dd 5d f8                 FSTP double ptr [EBP + -0x8]
004a8963  89 4d e4                 MOV dword ptr [EBP + -0x1c],ECX
004a8966  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004a8969  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
004a896c  89 45 e8                 MOV dword ptr [EBP + -0x18],EAX
004a896f  89 4d ec                 MOV dword ptr [EBP + -0x14],ECX
004a8972  8d 45 08                 LEA EAX,[EBP + 0x8]
004a8975  8d 4d e0                 LEA ECX,[EBP + -0x20]
004a8978  50                       PUSH EAX
004a8979  51                       PUSH ECX
004a897a  52                       PUSH EDX
004a897b  e8 7b 63 00 00           CALL 0x004aecfb
004a8980  83 c4 0c                 ADD ESP,0xc
004a8983  dd 45 f8                 FLD double ptr [EBP + -0x8]
004a8986  66 81 7d 08 7f 02        CMP word ptr [EBP + 0x8],0x27f
004a898c  74 03                    JZ 0x004a8991
004a898e  d9 6d 08                 FLDCW word ptr [EBP + 0x8]
004a8991  c9                       LEAVE
004a8992  c3                       RET
