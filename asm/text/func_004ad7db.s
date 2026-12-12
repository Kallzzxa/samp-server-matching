; FID_conflict:__atodbl @ 0x004ad7db, 61 bytes
004ad7db  55                       PUSH EBP
004ad7dc  8b ec                    MOV EBP,ESP
004ad7de  83 ec 14                 SUB ESP,0x14
004ad7e1  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004ad7e6  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004ad7e9  33 c0                    XOR EAX,EAX
004ad7eb  50                       PUSH EAX
004ad7ec  50                       PUSH EAX
004ad7ed  50                       PUSH EAX
004ad7ee  50                       PUSH EAX
004ad7ef  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004ad7f2  8d 45 ec                 LEA EAX,[EBP + -0x14]
004ad7f5  50                       PUSH EAX
004ad7f6  8d 45 f0                 LEA EAX,[EBP + -0x10]
004ad7f9  50                       PUSH EAX
004ad7fa  e8 27 03 00 00           CALL 0x004adb26
004ad7ff  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad802  8d 45 f0                 LEA EAX,[EBP + -0x10]
004ad805  50                       PUSH EAX
004ad806  e8 7d ff ff ff           CALL 0x004ad788
004ad80b  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004ad80e  83 c4 24                 ADD ESP,0x24
004ad811  e8 27 c7 ff ff           CALL 0x004a9f3d
004ad816  c9                       LEAVE
004ad817  c3                       RET
