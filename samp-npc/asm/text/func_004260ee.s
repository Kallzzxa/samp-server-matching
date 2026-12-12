; FUN_004260ee @ 0x004260ee, 48 bytes
004260ee  68 7c 69 43 00           push 0x43697c
004260f3  ff 15 e4 50 43 00        call dword ptr [0x4350e4]
004260f9  85 c0                    test eax, eax
004260fb  74 16                    je 0x426113
004260fd  68 6c 69 43 00           push 0x43696c
00426102  50                       push eax
00426103  ff 15 28 50 43 00        call dword ptr [0x435028]
00426109  85 c0                    test eax, eax
0042610b  74 06                    je 0x426113
0042610d  ff 74 24 04              push dword ptr [esp + 4]
00426111  ff d0                    call eax
00426113  ff 74 24 04              push dword ptr [esp + 4]
00426117  ff 15 e0 50 43 00        call dword ptr [0x4350e0]
0042611d  cc                       int3
