; FUN_004296e3 @ 0x004296e3, 29 bytes
004296e3  a1 a4 27 44 00           mov eax, dword ptr [0x4427a4]
004296e8  83 f8 ff                 cmp eax, -1
004296eb  74 0e                    je 0x4296fb
004296ed  50                       push eax
004296ee  ff 15 b8 6e 47 00        call dword ptr [0x476eb8]
004296f4  83 0d a4 27 44 00 ff     or dword ptr [0x4427a4], 0xffffffff
004296fb  e9 10 e2 ff ff           jmp 0x427910
