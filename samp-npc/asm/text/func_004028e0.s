; FUN_004028e0 @ 0x004028e0, 136 bytes
004028e0  6a ff                    push -1
004028e2  68 af 43 43 00           push 0x4343af
004028e7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004028ed  50                       push eax
004028ee  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004028f5  83 ec 08                 sub esp, 8
004028f8  56                       push esi
004028f9  8b f1                    mov esi, ecx
004028fb  89 74 24 08              mov dword ptr [esp + 8], esi
004028ff  c7 06 e0 53 43 00        mov dword ptr [esi], 0x4353e0
00402905  c7 86 de 0d 00 00 00 53 43 00 mov dword ptr [esi + 0xdde], 0x435300
0040290f  68 d0 28 40 00           push 0x4028d0
00402914  6a 20                    push 0x20
00402916  68 1a 01 00 00           push 0x11a
0040291b  8d 86 f3 0e 00 00        lea eax, [esi + 0xef3]
00402921  50                       push eax
00402922  c7 44 24 24 02 00 00 00  mov dword ptr [esp + 0x24], 2
0040292a  e8 f9 27 02 00           call 0x425128
0040292f  8d 8e e2 0d 00 00        lea ecx, [esi + 0xde2]
00402935  c6 44 24 14 01           mov byte ptr [esp + 0x14], 1
0040293a  e8 31 e8 ff ff           call 0x401170
0040293f  8b ce                    mov ecx, esi
00402941  c7 86 de 0d 00 00 20 52 43 00 mov dword ptr [esi + 0xdde], 0x435220
0040294b  c7 44 24 14 ff ff ff ff  mov dword ptr [esp + 0x14], 0xffffffff
00402953  e8 48 92 00 00           call 0x40bba0
00402958  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0040295c  5e                       pop esi
0040295d  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00402964  83 c4 14                 add esp, 0x14
00402967  c3                       ret
