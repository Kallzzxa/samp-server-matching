; __fassign @ 0x004a7068, 62 bytes
004a7068  55                       PUSH EBP
004a7069  8b ec                    MOV EBP,ESP
004a706b  51                       PUSH ECX
004a706c  51                       PUSH ECX
004a706d  83 7d 08 00              CMP dword ptr [EBP + 0x8],0x0
004a7071  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a7074  74 1b                    JZ 0x004a7091
004a7076  8d 45 f8                 LEA EAX,[EBP + -0x8]
004a7079  50                       PUSH EAX
004a707a  e8 1f 67 00 00           CALL 0x004ad79e
004a707f  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a7082  59                       POP ECX
004a7083  59                       POP ECX
004a7084  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004a7087  89 08                    MOV dword ptr [EAX],ECX
004a7089  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a708c  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
004a708f  c9                       LEAVE
004a7090  c3                       RET
004a7091  8d 45 08                 LEA EAX,[EBP + 0x8]
004a7094  50                       PUSH EAX
004a7095  e8 41 67 00 00           CALL 0x004ad7db
004a709a  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a709d  59                       POP ECX
004a709e  59                       POP ECX
004a709f  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a70a2  89 08                    MOV dword ptr [EAX],ECX
004a70a4  c9                       LEAVE
004a70a5  c3                       RET
