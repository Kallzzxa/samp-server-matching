; FUN_004030bb @ 0x004030bb, 375 bytes
004030bb  55                       push ebp
004030bc  8d ac 24 74 ff ff ff     lea ebp, [esp - 0x8c]
004030c3  81 ec 0c 01 00 00        sub esp, 0x10c
004030c9  a1 30 94 40 00           mov eax, dword ptr [0x409430]
004030ce  8b 8d 94 00 00 00        mov ecx, dword ptr [ebp + 0x94]
004030d4  53                       push ebx
004030d5  56                       push esi
004030d6  89 85 88 00 00 00        mov dword ptr [ebp + 0x88], eax
004030dc  33 d2                    xor edx, edx
004030de  57                       push edi
004030df  33 c0                    xor eax, eax
004030e1  3b 0c c5 60 90 40 00     cmp ecx, dword ptr [eax*8 + 0x409060]
004030e8  74 06                    je 0x4030f0
004030ea  40                       inc eax
004030eb  83 f8 13                 cmp eax, 0x13
004030ee  72 f1                    jb 0x4030e1
004030f0  8b f0                    mov esi, eax
004030f2  c1 e6 03                 shl esi, 3
004030f5  3b 8e 60 90 40 00        cmp ecx, dword ptr [esi + 0x409060]
004030fb  0f 85 15 01 00 00        jne 0x403216
00403101  a1 e8 96 40 00           mov eax, dword ptr [0x4096e8]
00403106  83 f8 01                 cmp eax, 1
00403109  0f 84 df 00 00 00        je 0x4031ee
0040310f  3b c2                    cmp eax, edx
00403111  75 0d                    jne 0x403120
00403113  83 3d 54 90 40 00 01     cmp dword ptr [0x409054], 1
0040311a  0f 84 ce 00 00 00        je 0x4031ee
00403120  81 f9 fc 00 00 00        cmp ecx, 0xfc
00403126  0f 84 ea 00 00 00        je 0x403216
0040312c  68 04 01 00 00           push 0x104
00403131  8d 45 80                 lea eax, [ebp - 0x80]
00403134  50                       push eax
00403135  52                       push edx
00403136  88 95 84 00 00 00        mov byte ptr [ebp + 0x84], dl
0040313c  ff 15 5c 70 40 00        call dword ptr [0x40705c]
00403142  85 c0                    test eax, eax
00403144  75 10                    jne 0x403156
00403146  8d 45 80                 lea eax, [ebp - 0x80]
00403149  68 98 77 40 00           push 0x407798
0040314e  50                       push eax
0040314f  e8 cc 24 00 00           call 0x405620
00403154  59                       pop ecx
00403155  59                       pop ecx
00403156  8d 7d 80                 lea edi, [ebp - 0x80]
00403159  8b c7                    mov eax, edi
0040315b  50                       push eax
0040315c  e8 8f 19 00 00           call 0x404af0
00403161  40                       inc eax
00403162  83 f8 3c                 cmp eax, 0x3c
00403165  59                       pop ecx
00403166  76 22                    jbe 0x40318a
00403168  8b c7                    mov eax, edi
0040316a  50                       push eax
0040316b  e8 80 19 00 00           call 0x404af0
00403170  8b f8                    mov edi, eax
00403172  8d 45 80                 lea eax, [ebp - 0x80]
00403175  83 e8 3b                 sub eax, 0x3b
00403178  6a 03                    push 3
0040317a  03 f8                    add edi, eax
0040317c  68 94 77 40 00           push 0x407794
00403181  57                       push edi
00403182  e8 99 25 00 00           call 0x405720
00403187  83 c4 10                 add esp, 0x10
0040318a  57                       push edi
0040318b  e8 60 19 00 00           call 0x404af0
00403190  ff b6 64 90 40 00        push dword ptr [esi + 0x409064]
00403196  8b d8                    mov ebx, eax
00403198  e8 53 19 00 00           call 0x404af0
0040319d  8d 44 03 1c              lea eax, [ebx + eax + 0x1c]
004031a1  59                       pop ecx
004031a2  83 c0 03                 add eax, 3
004031a5  59                       pop ecx
004031a6  83 e0 fc                 and eax, 0xfffffffc
004031a9  e8 d2 ed ff ff           call 0x401f80
004031ae  8b dc                    mov ebx, esp
004031b0  68 78 77 40 00           push 0x407778
004031b5  53                       push ebx
004031b6  e8 65 24 00 00           call 0x405620
004031bb  57                       push edi
004031bc  53                       push ebx
004031bd  e8 6e 24 00 00           call 0x405630
004031c2  68 68 71 40 00           push 0x407168
004031c7  53                       push ebx
004031c8  e8 63 24 00 00           call 0x405630
004031cd  ff b6 64 90 40 00        push dword ptr [esi + 0x409064]
004031d3  53                       push ebx
004031d4  e8 57 24 00 00           call 0x405630
004031d9  68 10 20 01 00           push 0x12010
004031de  68 50 77 40 00           push 0x407750
004031e3  53                       push ebx
004031e4  e8 2f 23 00 00           call 0x405518
004031e9  83 c4 2c                 add esp, 0x2c
004031ec  eb 28                    jmp 0x403216
004031ee  52                       push edx
004031ef  8d 85 94 00 00 00        lea eax, [ebp + 0x94]
004031f5  50                       push eax
004031f6  8d b6 64 90 40 00        lea esi, [esi + 0x409064]
004031fc  ff 36                    push dword ptr [esi]
004031fe  e8 ed 18 00 00           call 0x404af0
00403203  59                       pop ecx
00403204  50                       push eax
00403205  ff 36                    push dword ptr [esi]
00403207  6a f4                    push -0xc
00403209  ff 15 58 70 40 00        call dword ptr [0x407058]
0040320f  50                       push eax
00403210  ff 15 54 70 40 00        call dword ptr [0x407054]
00403216  8d a5 74 ff ff ff        lea esp, [ebp - 0x8c]
0040321c  8b 8d 88 00 00 00        mov ecx, dword ptr [ebp + 0x88]
00403222  e8 eb 19 00 00           call 0x404c12
00403227  5f                       pop edi
00403228  5e                       pop esi
00403229  5b                       pop ebx
0040322a  81 c5 8c 00 00 00        add ebp, 0x8c
00403230  c9                       leave
00403231  c3                       ret
