; FUN_004827b0 @ 0x004827b0, 55 bytes
004827b0  6a 18                    PUSH 0x18
004827b2  e8 3a eb 01 00           CALL 0x004a12f1
004827b7  83 c4 04                 ADD ESP,0x4
004827ba  85 c0                    TEST EAX,EAX
004827bc  74 06                    JZ 0x004827c4
004827be  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
004827c4  8d 48 04                 LEA ECX,[EAX + 0x4]
004827c7  85 c9                    TEST ECX,ECX
004827c9  74 06                    JZ 0x004827d1
004827cb  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
004827d1  8d 48 08                 LEA ECX,[EAX + 0x8]
004827d4  85 c9                    TEST ECX,ECX
004827d6  74 06                    JZ 0x004827de
004827d8  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
004827de  c6 40 14 01              MOV byte ptr [EAX + 0x14],0x1
004827e2  c6 40 15 00              MOV byte ptr [EAX + 0x15],0x0
004827e6  c3                       RET
