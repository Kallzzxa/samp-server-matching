; TypeMatch @ 0x004299e9, 79 bytes
004299e9  8b 46 04                 mov eax, dword ptr [esi + 4]
004299ec  85 c0                    test eax, eax
004299ee  74 44                    je 0x429a34
004299f0  8d 50 08                 lea edx, [eax + 8]
004299f3  80 3a 00                 cmp byte ptr [edx], 0
004299f6  74 3c                    je 0x429a34
004299f8  8b 4f 04                 mov ecx, dword ptr [edi + 4]
004299fb  3b c1                    cmp eax, ecx
004299fd  74 10                    je 0x429a0f
004299ff  83 c1 08                 add ecx, 8
00429a02  51                       push ecx
00429a03  52                       push edx
00429a04  e8 17 27 00 00           call 0x42c120
00429a09  85 c0                    test eax, eax
00429a0b  59                       pop ecx
00429a0c  59                       pop ecx
00429a0d  75 22                    jne 0x429a31
00429a0f  f6 07 02                 test byte ptr [edi], 2
00429a12  74 05                    je 0x429a19
00429a14  f6 06 08                 test byte ptr [esi], 8
00429a17  74 18                    je 0x429a31
00429a19  8b 44 24 04              mov eax, dword ptr [esp + 4]
00429a1d  8b 00                    mov eax, dword ptr [eax]
00429a1f  a8 01                    test al, 1
00429a21  74 05                    je 0x429a28
00429a23  f6 06 01                 test byte ptr [esi], 1
00429a26  74 09                    je 0x429a31
00429a28  a8 02                    test al, 2
00429a2a  74 08                    je 0x429a34
00429a2c  f6 06 02                 test byte ptr [esi], 2
00429a2f  75 03                    jne 0x429a34
00429a31  33 c0                    xor eax, eax
00429a33  c3                       ret
00429a34  33 c0                    xor eax, eax
00429a36  40                       inc eax
00429a37  c3                       ret
