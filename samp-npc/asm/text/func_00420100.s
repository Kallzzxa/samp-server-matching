; FUN_00420100 @ 0x00420100, 120 bytes
00420100  83 ec 20                 sub esp, 0x20
00420103  53                       push ebx
00420104  56                       push esi
00420105  57                       push edi
00420106  33 c0                    xor eax, eax
00420108  6a f5                    push -0xb
0042010a  66 89 44 24 10           mov word ptr [esp + 0x10], ax
0042010f  66 89 44 24 12           mov word ptr [esp + 0x12], ax
00420114  ff 15 38 50 43 00        call dword ptr [0x435038]
0042011a  68 58 22 44 00           push 0x442258
0042011f  8b f0                    mov esi, eax
00420121  e8 21 67 00 00           call 0x426847
00420126  83 c4 04                 add esp, 4
00420129  8d 44 24 14              lea eax, [esp + 0x14]
0042012d  50                       push eax
0042012e  56                       push esi
0042012f  ff 15 48 50 43 00        call dword ptr [0x435048]
00420135  0f bf 7c 24 16           movsx edi, word ptr [esp + 0x16]
0042013a  0f bf 4c 24 14           movsx ecx, word ptr [esp + 0x14]
0042013f  8b 5c 24 0c              mov ebx, dword ptr [esp + 0xc]
00420143  0f af f9                 imul edi, ecx
00420146  8d 54 24 10              lea edx, [esp + 0x10]
0042014a  52                       push edx
0042014b  53                       push ebx
0042014c  57                       push edi
0042014d  6a 20                    push 0x20
0042014f  56                       push esi
00420150  ff 15 44 50 43 00        call dword ptr [0x435044]
00420156  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0042015a  8d 44 24 10              lea eax, [esp + 0x10]
0042015e  50                       push eax
0042015f  53                       push ebx
00420160  57                       push edi
00420161  51                       push ecx
00420162  56                       push esi
00420163  ff 15 40 50 43 00        call dword ptr [0x435040]
00420169  53                       push ebx
0042016a  56                       push esi
0042016b  ff 15 3c 50 43 00        call dword ptr [0x43503c]
00420171  5f                       pop edi
00420172  5e                       pop esi
00420173  5b                       pop ebx
00420174  83 c4 20                 add esp, 0x20
00420177  c3                       ret
