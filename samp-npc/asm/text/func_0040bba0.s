; FUN_0040bba0 @ 0x0040bba0, 317 bytes
0040bba0  6a ff                    push -1
0040bba2  68 e3 45 43 00           push 0x4345e3
0040bba7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040bbad  50                       push eax
0040bbae  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
0040bbb5  51                       push ecx
0040bbb6  56                       push esi
0040bbb7  8b f1                    mov esi, ecx
0040bbb9  89 74 24 04              mov dword ptr [esp + 4], esi
0040bbbd  c7 06 40 58 43 00        mov dword ptr [esi], 0x435840
0040bbc3  c7 44 24 10 0e 00 00 00  mov dword ptr [esp + 0x10], 0xe
0040bbcb  e8 c0 9d ff ff           call 0x405990
0040bbd0  6a 00                    push 0
0040bbd2  6a 00                    push 0
0040bbd4  8b ce                    mov ecx, esi
0040bbd6  e8 b5 f7 ff ff           call 0x40b390
0040bbdb  e8 00 a1 00 00           call 0x415ce0
0040bbe0  e8 7b a2 00 00           call 0x415e60
0040bbe5  8d 8e ce 0d 00 00        lea ecx, [esi + 0xdce]
0040bbeb  c6 44 24 10 0d           mov byte ptr [esp + 0x10], 0xd
0040bbf0  e8 2b 66 ff ff           call 0x402220
0040bbf5  8d 8e b6 0d 00 00        lea ecx, [esi + 0xdb6]
0040bbfb  c6 44 24 10 0c           mov byte ptr [esp + 0x10], 0xc
0040bc00  e8 db 90 ff ff           call 0x404ce0
0040bc05  8d 8e 2a 0c 00 00        lea ecx, [esi + 0xc2a]
0040bc0b  e8 d0 a4 ff ff           call 0x4060e0
0040bc10  8d 8e 01 08 00 00        lea ecx, [esi + 0x801]
0040bc16  c6 44 24 10 0a           mov byte ptr [esp + 0x10], 0xa
0040bc1b  e8 d0 77 00 00           call 0x4133f0
0040bc20  8d 8e e9 07 00 00        lea ecx, [esi + 0x7e9]
0040bc26  c6 44 24 10 09           mov byte ptr [esp + 0x10], 9
0040bc2b  e8 f0 8e ff ff           call 0x404b20
0040bc30  8d 8e b9 03 00 00        lea ecx, [esi + 0x3b9]
0040bc36  c6 44 24 10 08           mov byte ptr [esp + 0x10], 8
0040bc3b  e8 e0 8c ff ff           call 0x404920
0040bc40  8d 8e ad 03 00 00        lea ecx, [esi + 0x3ad]
0040bc46  c6 44 24 10 07           mov byte ptr [esp + 0x10], 7
0040bc4b  e8 20 2a 00 00           call 0x40e670
0040bc50  8d 8e a1 03 00 00        lea ecx, [esi + 0x3a1]
0040bc56  c6 44 24 10 06           mov byte ptr [esp + 0x10], 6
0040bc5b  e8 10 2a 00 00           call 0x40e670
0040bc60  8d 8e 89 03 00 00        lea ecx, [esi + 0x389]
0040bc66  c6 44 24 10 05           mov byte ptr [esp + 0x10], 5
0040bc6b  e8 10 96 00 00           call 0x415280
0040bc70  8d 8e 71 03 00 00        lea ecx, [esi + 0x371]
0040bc76  c6 44 24 10 04           mov byte ptr [esp + 0x10], 4
0040bc7b  e8 00 96 00 00           call 0x415280
0040bc80  68 80 52 41 00           push 0x415280
0040bc85  6a 01                    push 1
0040bc87  6a 18                    push 0x18
0040bc89  8d 86 44 03 00 00        lea eax, [esi + 0x344]
0040bc8f  50                       push eax
0040bc90  c6 44 24 20 03           mov byte ptr [esp + 0x20], 3
0040bc95  e8 8e 94 01 00           call 0x425128
0040bc9a  8d 8e 38 03 00 00        lea ecx, [esi + 0x338]
0040bca0  c6 44 24 10 02           mov byte ptr [esp + 0x10], 2
0040bca5  e8 76 bf ff ff           call 0x407c20
0040bcaa  8d 8e 1c 01 00 00        lea ecx, [esi + 0x11c]
0040bcb0  c6 44 24 10 01           mov byte ptr [esp + 0x10], 1
0040bcb5  e8 b6 54 ff ff           call 0x401170
0040bcba  8d 4e 0b                 lea ecx, [esi + 0xb]
0040bcbd  c6 44 24 10 00           mov byte ptr [esp + 0x10], 0
0040bcc2  e8 a9 54 ff ff           call 0x401170
0040bcc7  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0040bccb  c7 06 10 57 43 00        mov dword ptr [esi], 0x435710
0040bcd1  5e                       pop esi
0040bcd2  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
0040bcd9  83 c4 10                 add esp, 0x10
0040bcdc  c3                       ret
