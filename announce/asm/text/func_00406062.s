; FUN_00406062 @ 0x00406062, 102 bytes
00406062  55                       push ebp
00406063  8b ec                    mov ebp, esp
00406065  83 ec 10                 sub esp, 0x10
00406068  a1 30 94 40 00           mov eax, dword ptr [0x409430]
0040606d  85 c0                    test eax, eax
0040606f  74 07                    je 0x406078
00406071  3d 4e e6 40 bb           cmp eax, 0xbb40e64e
00406076  75 4e                    jne 0x4060c6
00406078  56                       push esi
00406079  8d 45 f8                 lea eax, [ebp - 8]
0040607c  50                       push eax
0040607d  ff 15 18 70 40 00        call dword ptr [0x407018]
00406083  8b 75 fc                 mov esi, dword ptr [ebp - 4]
00406086  33 75 f8                 xor esi, dword ptr [ebp - 8]
00406089  ff 15 1c 70 40 00        call dword ptr [0x40701c]
0040608f  33 f0                    xor esi, eax
00406091  ff 15 20 70 40 00        call dword ptr [0x407020]
00406097  33 f0                    xor esi, eax
00406099  ff 15 cc 70 40 00        call dword ptr [0x4070cc]
0040609f  33 f0                    xor esi, eax
004060a1  8d 45 f0                 lea eax, [ebp - 0x10]
004060a4  50                       push eax
004060a5  ff 15 c8 70 40 00        call dword ptr [0x4070c8]
004060ab  8b 45 f4                 mov eax, dword ptr [ebp - 0xc]
004060ae  33 45 f0                 xor eax, dword ptr [ebp - 0x10]
004060b1  33 f0                    xor esi, eax
004060b3  89 35 30 94 40 00        mov dword ptr [0x409430], esi
004060b9  75 0a                    jne 0x4060c5
004060bb  c7 05 30 94 40 00 4e e6 40 bb mov dword ptr [0x409430], 0xbb40e64e
004060c5  5e                       pop esi
004060c6  c9                       leave
004060c7  c3                       ret
