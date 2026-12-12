; __fltout2 @ 0x004ad949, 108 bytes
004ad949  55                       PUSH EBP
004ad94a  8b ec                    MOV EBP,ESP
004ad94c  83 ec 2c                 SUB ESP,0x2c
004ad94f  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004ad954  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004ad957  56                       PUSH ESI
004ad958  57                       PUSH EDI
004ad959  8d 45 08                 LEA EAX,[EBP + 0x8]
004ad95c  50                       PUSH EAX
004ad95d  8d 45 f0                 LEA EAX,[EBP + -0x10]
004ad960  50                       PUSH EAX
004ad961  e8 29 ff ff ff           CALL 0x004ad88f
004ad966  59                       POP ECX
004ad967  59                       POP ECX
004ad968  8d 45 d4                 LEA EAX,[EBP + -0x2c]
004ad96b  50                       PUSH EAX
004ad96c  6a 00                    PUSH 0x0
004ad96e  6a 11                    PUSH 0x11
004ad970  83 ec 0c                 SUB ESP,0xc
004ad973  8d 75 f0                 LEA ESI,[EBP + -0x10]
004ad976  8b fc                    MOV EDI,ESP
004ad978  a5                       MOVSD ES:EDI,ESI
004ad979  a5                       MOVSD ES:EDI,ESI
004ad97a  66 a5                    MOVSW ES:EDI,ESI
004ad97c  e8 d9 20 00 00           CALL 0x004afa5a
004ad981  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004ad984  8b 7d 14                 MOV EDI,dword ptr [EBP + 0x14]
004ad987  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
004ad98a  0f be 45 d6              MOVSX EAX,byte ptr [EBP + -0x2a]
004ad98e  89 06                    MOV dword ptr [ESI],EAX
004ad990  0f bf 45 d4              MOVSX EAX,word ptr [EBP + -0x2c]
004ad994  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004ad997  8d 45 d8                 LEA EAX,[EBP + -0x28]
004ad99a  50                       PUSH EAX
004ad99b  57                       PUSH EDI
004ad99c  e8 4f 8f ff ff           CALL 0x004a68f0
004ad9a1  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004ad9a4  83 c4 20                 ADD ESP,0x20
004ad9a7  89 7e 0c                 MOV dword ptr [ESI + 0xc],EDI
004ad9aa  8b c6                    MOV EAX,ESI
004ad9ac  e8 8c c5 ff ff           CALL 0x004a9f3d
004ad9b1  5f                       POP EDI
004ad9b2  5e                       POP ESI
004ad9b3  c9                       LEAVE
004ad9b4  c3                       RET
