; __cfltcvt @ 0x004a7375, 81 bytes
004a7375  55                       PUSH EBP
004a7376  8b ec                    MOV EBP,ESP
004a7378  83 7d 10 65              CMP dword ptr [EBP + 0x10],0x65
004a737c  74 32                    JZ 0x004a73b0
004a737e  83 7d 10 45              CMP dword ptr [EBP + 0x10],0x45
004a7382  74 2c                    JZ 0x004a73b0
004a7384  83 7d 10 66              CMP dword ptr [EBP + 0x10],0x66
004a7388  75 13                    JNZ 0x004a739d
004a738a  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a738d  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a7390  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a7393  e8 e1 fe ff ff           CALL 0x004a7279
004a7398  83 c4 0c                 ADD ESP,0xc
004a739b  5d                       POP EBP
004a739c  c3                       RET
004a739d  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a73a0  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a73a3  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a73a6  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a73a9  e8 2d ff ff ff           CALL 0x004a72db
004a73ae  eb 11                    JMP 0x004a73c1
004a73b0  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a73b3  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a73b6  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a73b9  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a73bc  e8 b0 fd ff ff           CALL 0x004a7171
004a73c1  83 c4 10                 ADD ESP,0x10
004a73c4  5d                       POP EBP
004a73c5  c3                       RET
