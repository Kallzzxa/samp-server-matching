; __cftof @ 0x004a7279, 98 bytes
004a7279  55                       PUSH EBP
004a727a  8b ec                    MOV EBP,ESP
004a727c  83 ec 2c                 SUB ESP,0x2c
004a727f  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004a7284  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a7287  56                       PUSH ESI
004a7288  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004a728b  50                       PUSH EAX
004a728c  8d 45 d4                 LEA EAX,[EBP + -0x2c]
004a728f  50                       PUSH EAX
004a7290  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a7293  ff 70 04                 PUSH dword ptr [EAX + 0x4]
004a7296  ff 30                    PUSH dword ptr [EAX]
004a7298  e8 ac 66 00 00           CALL 0x004ad949
004a729d  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004a72a0  8d 45 d4                 LEA EAX,[EBP + -0x2c]
004a72a3  50                       PUSH EAX
004a72a4  8b 45 d8                 MOV EAX,dword ptr [EBP + -0x28]
004a72a7  03 c6                    ADD EAX,ESI
004a72a9  50                       PUSH EAX
004a72aa  33 c0                    XOR EAX,EAX
004a72ac  83 7d d4 2d              CMP dword ptr [EBP + -0x2c],0x2d
004a72b0  0f 94 c0                 SETZ AL
004a72b3  03 45 0c                 ADD EAX,dword ptr [EBP + 0xc]
004a72b6  50                       PUSH EAX
004a72b7  e8 5c 65 00 00           CALL 0x004ad818
004a72bc  6a 00                    PUSH 0x0
004a72be  56                       PUSH ESI
004a72bf  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a72c2  8d 45 d4                 LEA EAX,[EBP + -0x2c]
004a72c5  e8 13 ff ff ff           CALL 0x004a71dd
004a72ca  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a72cd  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004a72d0  83 c4 28                 ADD ESP,0x28
004a72d3  5e                       POP ESI
004a72d4  e8 64 2c 00 00           CALL 0x004a9f3d
004a72d9  c9                       LEAVE
004a72da  c3                       RET
