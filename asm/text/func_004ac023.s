; __lseeki64_lk @ 0x004ac023, 131 bytes
004ac023  55                       PUSH EBP
004ac024  8b ec                    MOV EBP,ESP
004ac026  51                       PUSH ECX
004ac027  51                       PUSH ECX
004ac028  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
004ac02b  56                       PUSH ESI
004ac02c  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004ac02f  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004ac032  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004ac035  57                       PUSH EDI
004ac036  56                       PUSH ESI
004ac037  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004ac03a  e8 20 02 00 00           CALL 0x004ac25f
004ac03f  83 cf ff                 OR EDI,0xffffffff
004ac042  3b c7                    CMP EAX,EDI
004ac044  59                       POP ECX
004ac045  75 0d                    JNZ 0x004ac054
004ac047  e8 4f 9f ff ff           CALL 0x004a5f9b
004ac04c  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004ac052  eb 29                    JMP 0x004ac07d
004ac054  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004ac057  8d 4d fc                 LEA ECX,[EBP + -0x4]
004ac05a  51                       PUSH ECX
004ac05b  ff 75 f8                 PUSH dword ptr [EBP + -0x8]
004ac05e  50                       PUSH EAX
004ac05f  ff 15 6c 20 4b 00        CALL dword ptr [0x004b206c]
004ac065  3b c7                    CMP EAX,EDI
004ac067  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004ac06a  75 17                    JNZ 0x004ac083
004ac06c  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004ac072  85 c0                    TEST EAX,EAX
004ac074  74 0d                    JZ 0x004ac083
004ac076  50                       PUSH EAX
004ac077  e8 31 9f ff ff           CALL 0x004a5fad
004ac07c  59                       POP ECX
004ac07d  8b c7                    MOV EAX,EDI
004ac07f  8b d7                    MOV EDX,EDI
004ac081  eb 1f                    JMP 0x004ac0a2
004ac083  8b c6                    MOV EAX,ESI
004ac085  c1 f8 05                 SAR EAX,0x5
004ac088  8b 04 85 40 c9 51 00     MOV EAX,dword ptr [EAX*0x4 + 0x51c940]
004ac08f  83 e6 1f                 AND ESI,0x1f
004ac092  8d 0c f6                 LEA ECX,[ESI + ESI*0x8]
004ac095  8d 44 88 04              LEA EAX,[EAX + ECX*0x4 + 0x4]
004ac099  80 20 fd                 AND byte ptr [EAX],0xfd
004ac09c  8b 45 f8                 MOV EAX,dword ptr [EBP + -0x8]
004ac09f  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004ac0a2  5f                       POP EDI
004ac0a3  5e                       POP ESI
004ac0a4  c9                       LEAVE
004ac0a5  c3                       RET
