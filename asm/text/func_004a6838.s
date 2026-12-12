; __read @ 0x004a6838, 171 bytes
004a6838  6a 0c                    PUSH 0xc
004a683a  68 80 0a 4c 00           PUSH 0x4c0a80
004a683f  e8 5c d2 ff ff           CALL 0x004a3aa0
004a6844  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a6847  3b 1d 38 c9 51 00        CMP EBX,dword ptr [0x0051c938]
004a684d  73 78                    JNC 0x004a68c7
004a684f  8b c3                    MOV EAX,EBX
004a6851  c1 f8 05                 SAR EAX,0x5
004a6854  8d 3c 85 40 c9 51 00     LEA EDI,[EAX*0x4 + 0x51c940]
004a685b  8b c3                    MOV EAX,EBX
004a685d  83 e0 1f                 AND EAX,0x1f
004a6860  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004a6863  c1 e6 02                 SHL ESI,0x2
004a6866  8b 07                    MOV EAX,dword ptr [EDI]
004a6868  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004a686d  74 58                    JZ 0x004a68c7
004a686f  53                       PUSH EBX
004a6870  e8 2b 5a 00 00           CALL 0x004ac2a0
004a6875  59                       POP ECX
004a6876  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a687a  8b 07                    MOV EAX,dword ptr [EDI]
004a687c  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004a6881  74 14                    JZ 0x004a6897
004a6883  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a6886  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a6889  53                       PUSH EBX
004a688a  e8 ce fd ff ff           CALL 0x004a665d
004a688f  83 c4 0c                 ADD ESP,0xc
004a6892  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a6895  eb 17                    JMP 0x004a68ae
004a6897  e8 ff f6 ff ff           CALL 0x004a5f9b
004a689c  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a68a2  e8 fd f6 ff ff           CALL 0x004a5fa4
004a68a7  83 20 00                 AND dword ptr [EAX],0x0
004a68aa  83 4d e4 ff              OR dword ptr [EBP + -0x1c],0xffffffff
004a68ae  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a68b2  e8 08 00 00 00           CALL 0x004a68bf
004a68b7  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a68ba  eb 21                    JMP 0x004a68dd
004a68bc  8b 5d 08 53 e8 7b 5a 00 00 59 c3 ; alignment pad
004a68c7  e8 cf f6 ff ff           CALL 0x004a5f9b
004a68cc  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a68d2  e8 cd f6 ff ff           CALL 0x004a5fa4
004a68d7  83 20 00                 AND dword ptr [EAX],0x0
004a68da  83 c8 ff                 OR EAX,0xffffffff
004a68dd  e8 f9 d1 ff ff           CALL 0x004a3adb
004a68e2  c3                       RET
