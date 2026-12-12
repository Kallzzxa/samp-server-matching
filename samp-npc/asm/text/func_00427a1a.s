; FUN_00427a1a @ 0x00427a1a, 49 bytes
00427a1a  55                       push ebp
00427a1b  8b ec                    mov ebp, esp
00427a1d  8b 45 08                 mov eax, dword ptr [ebp + 8]
00427a20  56                       push esi
00427a21  8d 34 c5 d8 24 44 00     lea esi, [eax*8 + 0x4424d8]
00427a28  83 3e 00                 cmp dword ptr [esi], 0
00427a2b  75 13                    jne 0x427a40
00427a2d  50                       push eax
00427a2e  e8 47 ff ff ff           call 0x42797a
00427a33  85 c0                    test eax, eax
00427a35  59                       pop ecx
00427a36  75 08                    jne 0x427a40
00427a38  6a 11                    push 0x11
00427a3a  e8 7f fc ff ff           call 0x4276be
00427a3f  59                       pop ecx
00427a40  ff 36                    push dword ptr [esi]
00427a42  ff 15 1c 50 43 00        call dword ptr [0x43501c]
00427a48  5e                       pop esi
00427a49  5d                       pop ebp
00427a4a  c3                       ret
