; _strcspn @ 0x004acce0, 70 bytes
004acce0  55                       PUSH EBP
004acce1  8b ec                    MOV EBP,ESP
004acce3  56                       PUSH ESI
004acce4  33 c0                    XOR EAX,EAX
004acce6  50                       PUSH EAX
004acce7  50                       PUSH EAX
004acce8  50                       PUSH EAX
004acce9  50                       PUSH EAX
004accea  50                       PUSH EAX
004acceb  50                       PUSH EAX
004accec  50                       PUSH EAX
004acced  50                       PUSH EAX
004accee  8b 55 0c                 MOV EDX,dword ptr [EBP + 0xc]
004accf1  8d 49 00                 LEA ECX,[ECX]
004accf4  8a 02                    MOV AL,byte ptr [EDX]
004accf6  0a c0                    OR AL,AL
004accf8  74 09                    JZ 0x004acd03
004accfa  83 c2 01                 ADD EDX,0x1
004accfd  0f ab 04 24              BTS [ESP],EAX
004acd01  eb f1                    JMP 0x004accf4
004acd03  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004acd06  83 c9 ff                 OR ECX,0xffffffff
004acd09  8d 49 00                 LEA ECX,[ECX]
004acd0c  83 c1 01                 ADD ECX,0x1
004acd0f  8a 06                    MOV AL,byte ptr [ESI]
004acd11  0a c0                    OR AL,AL
004acd13  74 09                    JZ 0x004acd1e
004acd15  83 c6 01                 ADD ESI,0x1
004acd18  0f a3 04 24              BT [ESP],EAX
004acd1c  73 ee                    JNC 0x004acd0c
004acd1e  8b c1                    MOV EAX,ECX
004acd20  83 c4 20                 ADD ESP,0x20
004acd23  5e                       POP ESI
004acd24  c9                       LEAVE
004acd25  c3                       RET
