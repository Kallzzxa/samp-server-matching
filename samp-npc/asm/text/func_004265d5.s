; FUN_004265d5 @ 0x004265d5, 17 bytes
004265d5  8b c1                    mov eax, ecx
004265d7  83 60 04 00              and dword ptr [eax + 4], 0
004265db  83 60 08 00              and dword ptr [eax + 8], 0
004265df  c7 00 d8 69 43 00        mov dword ptr [eax], 0x4369d8
004265e5  c3                       ret
