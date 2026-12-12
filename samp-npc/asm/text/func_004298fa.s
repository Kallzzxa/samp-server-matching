; FUN_004298fa @ 0x004298fa, 239 bytes
004298fa  e8 c8 df ff ff           call 0x4278c7
004298ff  85 c0                    test eax, eax
00429901  75 08                    jne 0x42990b
00429903  e8 db fd ff ff           call 0x4296e3
00429908  33 c0                    xor eax, eax
0042990a  c3                       ret
0042990b  56                       push esi
0042990c  57                       push edi
0042990d  68 94 6d 43 00           push 0x436d94
00429912  ff 15 e4 50 43 00        call dword ptr [0x4350e4]
00429918  8b f8                    mov edi, eax
0042991a  85 ff                    test edi, edi
0042991c  74 6b                    je 0x429989
0042991e  8b 35 28 50 43 00        mov esi, dword ptr [0x435028]
00429924  68 88 6d 43 00           push 0x436d88
00429929  57                       push edi
0042992a  ff d6                    call esi
0042992c  68 7c 6d 43 00           push 0x436d7c
00429931  57                       push edi
00429932  a3 ac 6e 47 00           mov dword ptr [0x476eac], eax
00429937  ff d6                    call esi
00429939  68 70 6d 43 00           push 0x436d70
0042993e  57                       push edi
0042993f  a3 b0 6e 47 00           mov dword ptr [0x476eb0], eax
00429944  ff d6                    call esi
00429946  68 68 6d 43 00           push 0x436d68
0042994b  57                       push edi
0042994c  a3 b4 6e 47 00           mov dword ptr [0x476eb4], eax
00429951  ff d6                    call esi
00429953  83 3d b0 6e 47 00 00     cmp dword ptr [0x476eb0], 0
0042995a  a3 b8 6e 47 00           mov dword ptr [0x476eb8], eax
0042995f  75 28                    jne 0x429989
00429961  a1 24 51 43 00           mov eax, dword ptr [0x435124]
00429966  a3 b0 6e 47 00           mov dword ptr [0x476eb0], eax
0042996b  a1 20 51 43 00           mov eax, dword ptr [0x435120]
00429970  a3 b4 6e 47 00           mov dword ptr [0x476eb4], eax
00429975  a1 1c 51 43 00           mov eax, dword ptr [0x43511c]
0042997a  c7 05 ac 6e 47 00 da 96 42 00 mov dword ptr [0x476eac], 0x4296da
00429984  a3 b8 6e 47 00           mov dword ptr [0x476eb8], eax
00429989  68 84 97 42 00           push 0x429784
0042998e  ff 15 ac 6e 47 00        call dword ptr [0x476eac]
00429994  83 f8 ff                 cmp eax, -1
00429997  a3 a4 27 44 00           mov dword ptr [0x4427a4], eax
0042999c  74 41                    je 0x4299df
0042999e  33 ff                    xor edi, edi
004299a0  68 8c 00 00 00           push 0x8c
004299a5  47                       inc edi
004299a6  57                       push edi
004299a7  e8 09 c9 ff ff           call 0x4262b5
004299ac  8b f0                    mov esi, eax
004299ae  85 f6                    test esi, esi
004299b0  59                       pop ecx
004299b1  59                       pop ecx
004299b2  74 2b                    je 0x4299df
004299b4  56                       push esi
004299b5  ff 35 a4 27 44 00        push dword ptr [0x4427a4]
004299bb  ff 15 b4 6e 47 00        call dword ptr [0x476eb4]
004299c1  85 c0                    test eax, eax
004299c3  74 1a                    je 0x4299df
004299c5  c7 46 54 70 29 44 00     mov dword ptr [esi + 0x54], 0x442970
004299cc  89 7e 14                 mov dword ptr [esi + 0x14], edi
004299cf  ff 15 dc 50 43 00        call dword ptr [0x4350dc]
004299d5  83 4e 04 ff              or dword ptr [esi + 4], 0xffffffff
004299d9  89 06                    mov dword ptr [esi], eax
004299db  8b c7                    mov eax, edi
004299dd  eb 07                    jmp 0x4299e6
004299df  e8 ff fc ff ff           call 0x4296e3
004299e4  33 c0                    xor eax, eax
004299e6  5f                       pop edi
004299e7  5e                       pop esi
004299e8  c3                       ret
