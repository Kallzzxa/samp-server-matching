; FUN_00413230 @ 0x00413230, 246 bytes
00413230  6a ff                    push -1
00413232  68 ae 48 43 00           push 0x4348ae
00413237  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041323d  50                       push eax
0041323e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00413245  51                       push ecx
00413246  56                       push esi
00413247  8b f1                    mov esi, ecx
00413249  89 74 24 04              mov dword ptr [esp + 4], esi
0041324d  6a 01                    push 1
0041324f  c7 44 24 14 0b 00 00 00  mov dword ptr [esp + 0x14], 0xb
00413257  e8 a4 ff ff ff           call 0x413200
0041325c  8d 8e f2 06 00 00        lea ecx, [esi + 0x6f2]
00413262  c6 44 24 10 0a           mov byte ptr [esp + 0x10], 0xa
00413267  e8 14 f1 fe ff           call 0x402380
0041326c  8d 8e d6 06 00 00        lea ecx, [esi + 0x6d6]
00413272  c6 44 24 10 09           mov byte ptr [esp + 0x10], 9
00413277  e8 f4 b3 ff ff           call 0x40e670
0041327c  8d 8e 63 04 00 00        lea ecx, [esi + 0x463]
00413282  c6 44 24 10 08           mov byte ptr [esp + 0x10], 8
00413287  e8 a4 70 00 00           call 0x41a330
0041328c  8d 8e 07 04 00 00        lea ecx, [esi + 0x407]
00413292  c6 44 24 10 07           mov byte ptr [esp + 0x10], 7
00413297  e8 84 ef fe ff           call 0x402220
0041329c  8d 8e ba 00 00 00        lea ecx, [esi + 0xba]
004132a2  c6 44 24 10 06           mov byte ptr [esp + 0x10], 6
004132a7  e8 c4 de fe ff           call 0x401170
004132ac  8d 8e a4 00 00 00        lea ecx, [esi + 0xa4]
004132b2  c6 44 24 10 05           mov byte ptr [esp + 0x10], 5
004132b7  e8 14 cd ff ff           call 0x40ffd0
004132bc  68 20 22 40 00           push 0x402220
004132c1  6a 04                    push 4
004132c3  6a 10                    push 0x10
004132c5  8d 46 64                 lea eax, [esi + 0x64]
004132c8  50                       push eax
004132c9  c6 44 24 20 04           mov byte ptr [esp + 0x20], 4
004132ce  e8 55 1e 01 00           call 0x425128
004132d3  8d 4e 54                 lea ecx, [esi + 0x54]
004132d6  c6 44 24 10 03           mov byte ptr [esp + 0x10], 3
004132db  e8 40 ef fe ff           call 0x402220
004132e0  8d 4e 3c                 lea ecx, [esi + 0x3c]
004132e3  c6 44 24 10 02           mov byte ptr [esp + 0x10], 2
004132e8  e8 13 eb ff ff           call 0x411e00
004132ed  8d 4e 1c                 lea ecx, [esi + 0x1c]
004132f0  c6 44 24 10 01           mov byte ptr [esp + 0x10], 1
004132f5  e8 b6 ea ff ff           call 0x411db0
004132fa  8d 4e 0c                 lea ecx, [esi + 0xc]
004132fd  c6 44 24 10 00           mov byte ptr [esp + 0x10], 0
00413302  e8 19 ef fe ff           call 0x402220
00413307  8b ce                    mov ecx, esi
00413309  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
00413311  e8 5a b3 ff ff           call 0x40e670
00413316  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041331a  5e                       pop esi
0041331b  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00413322  83 c4 10                 add esp, 0x10
00413325  c3                       ret
