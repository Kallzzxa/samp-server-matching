; FID_conflict:__atodbl @ 0x004ad79e, 61 bytes
004ad79e  55                       PUSH EBP
004ad79f  8b ec                    MOV EBP,ESP
004ad7a1  83 ec 14                 SUB ESP,0x14
004ad7a4  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004ad7a9  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004ad7ac  33 c0                    XOR EAX,EAX
004ad7ae  50                       PUSH EAX
004ad7af  50                       PUSH EAX
004ad7b0  50                       PUSH EAX
004ad7b1  50                       PUSH EAX
004ad7b2  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004ad7b5  8d 45 ec                 LEA EAX,[EBP + -0x14]
004ad7b8  50                       PUSH EAX
004ad7b9  8d 45 f0                 LEA EAX,[EBP + -0x10]
004ad7bc  50                       PUSH EAX
004ad7bd  e8 64 03 00 00           CALL 0x004adb26
004ad7c2  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad7c5  8d 45 f0                 LEA EAX,[EBP + -0x10]
004ad7c8  50                       PUSH EAX
004ad7c9  e8 a4 ff ff ff           CALL 0x004ad772
004ad7ce  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004ad7d1  83 c4 24                 ADD ESP,0x24
004ad7d4  e8 64 c7 ff ff           CALL 0x004a9f3d
004ad7d9  c9                       LEAVE
004ad7da  c3                       RET
