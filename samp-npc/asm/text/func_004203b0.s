; FUN_004203b0 @ 0x004203b0, 26 bytes
004203b0  a1 3c 66 47 00           mov eax, dword ptr [0x47663c]
004203b5  85 c0                    test eax, eax
004203b7  75 10                    jne 0x4203c9
004203b9  ff 15 58 50 43 00        call dword ptr [0x435058]
004203bf  c7 05 3c 66 47 00 01 00 00 00 mov dword ptr [0x47663c], 1
004203c9  c3                       ret
