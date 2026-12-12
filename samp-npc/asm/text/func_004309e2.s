; FUN_004309e2 @ 0x004309e2, 102 bytes
004309e2  55                       push ebp
004309e3  8b ec                    mov ebp, esp
004309e5  83 ec 10                 sub esp, 0x10
004309e8  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
004309ed  85 c0                    test eax, eax
004309ef  74 07                    je 0x4309f8
004309f1  3d 4e e6 40 bb           cmp eax, 0xbb40e64e
004309f6  75 4e                    jne 0x430a46
004309f8  56                       push esi
004309f9  8d 45 f8                 lea eax, [ebp - 8]
004309fc  50                       push eax
004309fd  ff 15 f4 50 43 00        call dword ptr [0x4350f4]
00430a03  8b 75 fc                 mov esi, dword ptr [ebp - 4]
00430a06  33 75 f8                 xor esi, dword ptr [ebp - 8]
00430a09  ff 15 50 51 43 00        call dword ptr [0x435150]
00430a0f  33 f0                    xor esi, eax
00430a11  ff 15 dc 50 43 00        call dword ptr [0x4350dc]
00430a17  33 f0                    xor esi, eax
00430a19  ff 15 24 50 43 00        call dword ptr [0x435024]
00430a1f  33 f0                    xor esi, eax
00430a21  8d 45 f0                 lea eax, [ebp - 0x10]
00430a24  50                       push eax
00430a25  ff 15 04 50 43 00        call dword ptr [0x435004]
00430a2b  8b 45 f4                 mov eax, dword ptr [ebp - 0xc]
00430a2e  33 45 f0                 xor eax, dword ptr [ebp - 0x10]
00430a31  33 f0                    xor esi, eax
00430a33  89 35 ac 27 44 00        mov dword ptr [0x4427ac], esi
00430a39  75 0a                    jne 0x430a45
00430a3b  c7 05 ac 27 44 00 4e e6 40 bb mov dword ptr [0x4427ac], 0xbb40e64e
00430a45  5e                       pop esi
00430a46  c9                       leave
00430a47  c3                       ret
