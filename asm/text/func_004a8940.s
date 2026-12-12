; FUN_004a8940 @ 0x004a8940, 23 bytes
004a8940  55                       PUSH EBP
004a8941  8b ec                    MOV EBP,ESP
004a8943  83 c4 e0                 ADD ESP,-0x20
004a8946  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a8949  8b 45 18                 MOV EAX,dword ptr [EBP + 0x18]
004a894c  89 45 f0                 MOV dword ptr [EBP + -0x10],EAX
004a894f  8b 45 1c                 MOV EAX,dword ptr [EBP + 0x1c]
004a8952  89 45 f4                 MOV dword ptr [EBP + -0xc],EAX
004a8955  eb 09                    JMP 0x004a8960
