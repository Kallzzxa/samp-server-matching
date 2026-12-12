; FUN_004093a0 @ 0x004093a0, 49 bytes
004093a0  8b 54 24 04              mov edx, dword ptr [esp + 4]
004093a4  6a 00                    push 0
004093a6  6a 00                    push 0
004093a8  83 ec 08                 sub esp, 8
004093ab  8b c4                    mov eax, esp
004093ad  89 10                    mov dword ptr [eax], edx
004093af  66 8b 54 24 18           mov dx, word ptr [esp + 0x18]
004093b4  66 89 50 04              mov word ptr [eax + 4], dx
004093b8  e8 d3 e3 ff ff           call 0x407790
004093bd  85 c0                    test eax, eax
004093bf  75 06                    jne 0x4093c7
004093c1  83 c8 ff                 or eax, 0xffffffff
004093c4  c2 08 00                 ret 8
004093c7  0f b7 80 32 07 00 00     movzx eax, word ptr [eax + 0x732]
004093ce  c2 08 00                 ret 8
