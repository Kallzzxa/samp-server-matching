; FUN_004033e0 @ 0x004033e0, 168 bytes
004033e0  6a ff                    push -1
004033e2  68 e4 43 43 00           push 0x4343e4
004033e7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004033ed  50                       push eax
004033ee  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004033f5  51                       push ecx
004033f6  56                       push esi
004033f7  8b f1                    mov esi, ecx
004033f9  89 74 24 04              mov dword ptr [esp + 4], esi
004033fd  e8 ee 59 00 00           call 0x408df0
00403402  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
0040340a  c7 86 de 0d 00 00 20 52 43 00 mov dword ptr [esi + 0xdde], 0x435220
00403414  8d 8e e2 0d 00 00        lea ecx, [esi + 0xde2]
0040341a  c6 44 24 10 01           mov byte ptr [esp + 0x10], 1
0040341f  c7 06 e0 53 43 00        mov dword ptr [esi], 0x4353e0
00403425  c7 86 de 0d 00 00 00 53 43 00 mov dword ptr [esi + 0xdde], 0x435300
0040342f  e8 2c dc ff ff           call 0x401060
00403434  68 d0 28 40 00           push 0x4028d0
00403439  68 c0 28 40 00           push 0x4028c0
0040343e  6a 20                    push 0x20
00403440  68 1a 01 00 00           push 0x11a
00403445  8d 86 f3 0e 00 00        lea eax, [esi + 0xef3]
0040344b  50                       push eax
0040344c  c6 44 24 24 02           mov byte ptr [esp + 0x24], 2
00403451  e8 32 1d 02 00           call 0x425188
00403456  8d 86 0c 10 00 00        lea eax, [esi + 0x100c]
0040345c  b9 20 00 00 00           mov ecx, 0x20
00403461  c6 00 00                 mov byte ptr [eax], 0
00403464  05 1a 01 00 00           add eax, 0x11a
00403469  49                       dec ecx
0040346a  75 f5                    jne 0x403461
0040346c  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00403470  c7 86 3b 32 00 00 00 00 00 00 mov dword ptr [esi + 0x323b], 0
0040347a  8b c6                    mov eax, esi
0040347c  5e                       pop esi
0040347d  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00403484  83 c4 10                 add esp, 0x10
00403487  c3                       ret
