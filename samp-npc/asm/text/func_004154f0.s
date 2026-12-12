; FUN_004154f0 @ 0x004154f0, 137 bytes
004154f0  83 ec 10                 sub esp, 0x10
004154f3  57                       push edi
004154f4  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
004154f8  83 ff ff                 cmp edi, -1
004154fb  75 09                    jne 0x415506
004154fd  0b c7                    or eax, edi
004154ff  5f                       pop edi
00415500  83 c4 10                 add esp, 0x10
00415503  c2 14 00                 ret 0x14
00415506  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0041550a  56                       push esi
0041550b  50                       push eax
0041550c  ff 15 c0 51 43 00        call dword ptr [0x4351c0]
00415512  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
00415516  8d 54 24 24              lea edx, [esp + 0x24]
0041551a  66 89 44 24 0a           mov word ptr [esp + 0xa], ax
0041551f  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00415523  52                       push edx
00415524  50                       push eax
00415525  68 c0 41 44 00           push 0x4441c0
0041552a  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
0041552e  66 c7 44 24 14 02 00     mov word ptr [esp + 0x14], 2
00415535  e8 06 88 00 00           call 0x41dd40
0041553a  8b 35 a0 51 43 00        mov esi, dword ptr [0x4351a0]
00415540  83 c4 0c                 add esp, 0xc
00415543  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00415547  6a 10                    push 0x10
00415549  8d 4c 24 0c              lea ecx, [esp + 0xc]
0041554d  51                       push ecx
0041554e  6a 00                    push 0
00415550  52                       push edx
00415551  68 c0 41 44 00           push 0x4441c0
00415556  57                       push edi
00415557  ff d6                    call esi
00415559  85 c0                    test eax, eax
0041555b  74 e6                    je 0x415543
0041555d  83 f8 ff                 cmp eax, -1
00415560  5e                       pop esi
00415561  74 09                    je 0x41556c
00415563  33 c0                    xor eax, eax
00415565  5f                       pop edi
00415566  83 c4 10                 add esp, 0x10
00415569  c2 14 00                 ret 0x14
0041556c  ff 15 a4 51 43 00        call dword ptr [0x4351a4]
00415572  5f                       pop edi
00415573  83 c4 10                 add esp, 0x10
00415576  c2 14 00                 ret 0x14
