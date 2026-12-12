; FUN_00421600 @ 0x00421600, 126 bytes
00421600  a1 54 66 47 00           mov eax, dword ptr [0x476654]
00421605  83 ec 10                 sub esp, 0x10
00421608  85 c0                    test eax, eax
0042160a  55                       push ebp
0042160b  8b 6c 24 20              mov ebp, dword ptr [esp + 0x20]
0042160f  7c 5e                    jl 0x42166f
00421611  57                       push edi
00421612  b8 10 00 00 00           mov eax, 0x10
00421617  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0042161b  50                       push eax
0042161c  33 c9                    xor ecx, ecx
0042161e  8d 7c 24 0c              lea edi, [esp + 0xc]
00421622  66 c7 44 24 0c 02 00     mov word ptr [esp + 0xc], 2
00421629  e8 8e 2e 00 00           call 0x4244bc
0042162e  85 f6                    test esi, esi
00421630  66 89 44 24 0a           mov word ptr [esp + 0xa], ax
00421635  5f                       pop edi
00421636  75 09                    jne 0x421641
00421638  6a ff                    push -1
0042163a  e8 8f 2e 00 00           call 0x4244ce
0042163f  eb 0b                    jmp 0x42164c
00421641  53                       push ebx
00421642  33 db                    xor ebx, ebx
00421644  8b c6                    mov eax, esi
00421646  e8 65 ff ff ff           call 0x4215b0
0042164b  5b                       pop ebx
0042164c  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
00421650  6a 10                    push 0x10
00421652  8d 4c 24 08              lea ecx, [esp + 8]
00421656  51                       push ecx
00421657  6a 00                    push 0
00421659  55                       push ebp
0042165a  89 44 24 18              mov dword ptr [esp + 0x18], eax
0042165e  a1 54 66 47 00           mov eax, dword ptr [0x476654]
00421663  52                       push edx
00421664  50                       push eax
00421665  e8 5e 2e 00 00           call 0x4244c8
0042166a  83 f8 ff                 cmp eax, -1
0042166d  75 08                    jne 0x421677
0042166f  83 c8 ff                 or eax, 0xffffffff
00421672  5d                       pop ebp
00421673  83 c4 10                 add esp, 0x10
00421676  c3                       ret
00421677  8b c5                    mov eax, ebp
00421679  5d                       pop ebp
0042167a  83 c4 10                 add esp, 0x10
0042167d  c3                       ret
