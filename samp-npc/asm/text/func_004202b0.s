; FUN_004202b0 @ 0x004202b0, 160 bytes
004202b0  83 ec 18                 sub esp, 0x18
004202b3  53                       push ebx
004202b4  55                       push ebp
004202b5  56                       push esi
004202b6  57                       push edi
004202b7  6a f5                    push -0xb
004202b9  ff 15 38 50 43 00        call dword ptr [0x435038]
004202bf  68 58 22 44 00           push 0x442258
004202c4  8b f8                    mov edi, eax
004202c6  e8 7c 65 00 00           call 0x426847
004202cb  83 c4 04                 add esp, 4
004202ce  8d 44 24 10              lea eax, [esp + 0x10]
004202d2  50                       push eax
004202d3  57                       push edi
004202d4  ff 15 48 50 43 00        call dword ptr [0x435048]
004202da  0f b7 44 24 18           movzx eax, word ptr [esp + 0x18]
004202df  8b 5c 24 2c              mov ebx, dword ptr [esp + 0x2c]
004202e3  8b d0                    mov edx, eax
004202e5  8b c8                    mov ecx, eax
004202e7  c1 e8 03                 shr eax, 3
004202ea  83 e0 01                 and eax, 1
004202ed  c1 e9 04                 shr ecx, 4
004202f0  8b f0                    mov esi, eax
004202f2  c1 e6 07                 shl esi, 7
004202f5  83 e1 0f                 and ecx, 0xf
004202f8  0b f1                    or esi, ecx
004202fa  83 e2 07                 and edx, 7
004202fd  c1 e6 08                 shl esi, 8
00420300  0b f2                    or esi, edx
00420302  85 db                    test ebx, ebx
00420304  7c 0c                    jl 0x420312
00420306  83 fb 08                 cmp ebx, 8
00420309  7d 07                    jge 0x420312
0042030b  8b 14 9d d8 20 44 00     mov edx, dword ptr [ebx*4 + 0x4420d8]
00420312  8b 5c 24 30              mov ebx, dword ptr [esp + 0x30]
00420316  85 db                    test ebx, ebx
00420318  7c 0c                    jl 0x420326
0042031a  83 fb 08                 cmp ebx, 8
0042031d  7d 07                    jge 0x420326
0042031f  8b 0c 9d d8 20 44 00     mov ecx, dword ptr [ebx*4 + 0x4420d8]
00420326  8b 6c 24 34              mov ebp, dword ptr [esp + 0x34]
0042032a  85 ed                    test ebp, ebp
0042032c  7c 07                    jl 0x420335
0042032e  33 c0                    xor eax, eax
00420330  85 ed                    test ebp, ebp
00420332  0f 95 c0                 setne al
00420335  03 c9                    add ecx, ecx
00420337  0b c8                    or ecx, eax
00420339  c1 e1 03                 shl ecx, 3
0042033c  0b ca                    or ecx, edx
0042033e  51                       push ecx
0042033f  57                       push edi
00420340  ff 15 4c 50 43 00        call dword ptr [0x43504c]
00420346  5f                       pop edi
00420347  8b c6                    mov eax, esi
00420349  5e                       pop esi
0042034a  5d                       pop ebp
0042034b  5b                       pop ebx
0042034c  83 c4 18                 add esp, 0x18
0042034f  c3                       ret
