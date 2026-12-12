; FUN_004251d2 @ 0x004251d2, 24 bytes
004251d2  83 7d e0 00              cmp dword ptr [ebp - 0x20], 0
004251d6  75 11                    jne 0x4251e9
004251d8  ff 75 18                 push dword ptr [ebp + 0x18]
004251db  ff 75 e4                 push dword ptr [ebp - 0x1c]
004251de  ff 75 0c                 push dword ptr [ebp + 0xc]
004251e1  ff 75 08                 push dword ptr [ebp + 8]
004251e4  e8 e1 fe ff ff           call 0x4250ca
004251e9  c3                       ret
