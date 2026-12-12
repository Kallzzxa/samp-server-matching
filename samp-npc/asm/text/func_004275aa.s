; __copysign @ 0x004275aa, 33 bytes
004275aa  55                       push ebp
004275ab  8b ec                    mov ebp, esp
004275ad  51                       push ecx
004275ae  51                       push ecx
004275af  8b 45 08                 mov eax, dword ptr [ebp + 8]
004275b2  89 45 f8                 mov dword ptr [ebp - 8], eax
004275b5  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
004275b8  33 45 0c                 xor eax, dword ptr [ebp + 0xc]
004275bb  25 ff ff ff 7f           and eax, 0x7fffffff
004275c0  33 45 14                 xor eax, dword ptr [ebp + 0x14]
004275c3  89 45 fc                 mov dword ptr [ebp - 4], eax
004275c6  dd 45 f8                 fld qword ptr [ebp - 8]
004275c9  c9                       leave
004275ca  c3                       ret
