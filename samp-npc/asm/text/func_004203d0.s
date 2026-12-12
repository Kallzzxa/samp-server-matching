; FUN_004203d0 @ 0x004203d0, 42 bytes
004203d0  33 d2                    xor edx, edx
004203d2  49                       dec ecx
004203d3  85 c9                    test ecx, ecx
004203d5  7e 20                    jle 0x4203f7
004203d7  53                       push ebx
004203d8  eb 06                    jmp 0x4203e0
004203da  8d 9b 00 00 00 00        lea ebx, [ebx]
004203e0  8a 04 32                 mov al, byte ptr [edx + esi]
004203e3  8a 1c 0e                 mov bl, byte ptr [esi + ecx]
004203e6  88 1c 32                 mov byte ptr [edx + esi], bl
004203e9  88 04 0e                 mov byte ptr [esi + ecx], al
004203ec  42                       inc edx
004203ed  49                       dec ecx
004203ee  8b c1                    mov eax, ecx
004203f0  2b c2                    sub eax, edx
004203f2  85 c0                    test eax, eax
004203f4  7f ea                    jg 0x4203e0
004203f6  5b                       pop ebx
004203f7  8b c6                    mov eax, esi
004203f9  c3                       ret
