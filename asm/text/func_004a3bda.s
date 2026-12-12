; FUN_004a3bda @ 0x004a3bda, 27 bytes
004a3bda  55                       PUSH EBP
004a3bdb  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004a3bdf  8b 29                    MOV EBP,dword ptr [ECX]
004a3be1  8b 41 1c                 MOV EAX,dword ptr [ECX + 0x1c]
004a3be4  50                       PUSH EAX
004a3be5  8b 41 18                 MOV EAX,dword ptr [ECX + 0x18]
004a3be8  50                       PUSH EAX
004a3be9  e8 9c db ff ff           CALL 0x004a178a
004a3bee  83 c4 08                 ADD ESP,0x8
004a3bf1  5d                       POP EBP
004a3bf2  c2 04 00                 RET 0x4
