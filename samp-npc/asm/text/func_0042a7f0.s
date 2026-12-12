; __filbuf @ 0x0042a7f0, 225 bytes
0042a7f0  56                       push esi
0042a7f1  8b 74 24 08              mov esi, dword ptr [esp + 8]
0042a7f5  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
0042a7f8  a8 83                    test al, 0x83
0042a7fa  0f 84 cc 00 00 00        je 0x42a8cc
0042a800  a8 40                    test al, 0x40
0042a802  0f 85 c4 00 00 00        jne 0x42a8cc
0042a808  a8 02                    test al, 2
0042a80a  74 0b                    je 0x42a817
0042a80c  83 c8 20                 or eax, 0x20
0042a80f  89 46 0c                 mov dword ptr [esi + 0xc], eax
0042a812  e9 b5 00 00 00           jmp 0x42a8cc
0042a817  83 c8 01                 or eax, 1
0042a81a  66 a9 0c 01              test ax, 0x10c
0042a81e  89 46 0c                 mov dword ptr [esi + 0xc], eax
0042a821  75 09                    jne 0x42a82c
0042a823  56                       push esi
0042a824  e8 3f 1b 00 00           call 0x42c368
0042a829  59                       pop ecx
0042a82a  eb 05                    jmp 0x42a831
0042a82c  8b 46 08                 mov eax, dword ptr [esi + 8]
0042a82f  89 06                    mov dword ptr [esi], eax
0042a831  ff 76 18                 push dword ptr [esi + 0x18]
0042a834  ff 76 08                 push dword ptr [esi + 8]
0042a837  ff 76 10                 push dword ptr [esi + 0x10]
0042a83a  e8 6d 02 00 00           call 0x42aaac
0042a83f  83 c4 0c                 add esp, 0xc
0042a842  85 c0                    test eax, eax
0042a844  89 46 04                 mov dword ptr [esi + 4], eax
0042a847  74 72                    je 0x42a8bb
0042a849  83 f8 ff                 cmp eax, -1
0042a84c  74 6d                    je 0x42a8bb
0042a84e  8b 56 0c                 mov edx, dword ptr [esi + 0xc]
0042a851  f6 c2 82                 test dl, 0x82
0042a854  75 3a                    jne 0x42a890
0042a856  8b 4e 10                 mov ecx, dword ptr [esi + 0x10]
0042a859  83 f9 ff                 cmp ecx, -1
0042a85c  57                       push edi
0042a85d  74 17                    je 0x42a876
0042a85f  8b f9                    mov edi, ecx
0042a861  c1 ff 05                 sar edi, 5
0042a864  8b 3c bd 20 74 47 00     mov edi, dword ptr [edi*4 + 0x477420]
0042a86b  83 e1 1f                 and ecx, 0x1f
0042a86e  8d 0c c9                 lea ecx, [ecx + ecx*8]
0042a871  8d 3c 8f                 lea edi, [edi + ecx*4]
0042a874  eb 05                    jmp 0x42a87b
0042a876  bf 30 29 44 00           mov edi, 0x442930
0042a87b  8a 4f 04                 mov cl, byte ptr [edi + 4]
0042a87e  80 e1 82                 and cl, 0x82
0042a881  80 f9 82                 cmp cl, 0x82
0042a884  5f                       pop edi
0042a885  75 09                    jne 0x42a890
0042a887  81 ca 00 20 00 00        or edx, 0x2000
0042a88d  89 56 0c                 mov dword ptr [esi + 0xc], edx
0042a890  81 7e 18 00 02 00 00     cmp dword ptr [esi + 0x18], 0x200
0042a897  75 14                    jne 0x42a8ad
0042a899  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
0042a89c  f6 c1 08                 test cl, 8
0042a89f  74 0c                    je 0x42a8ad
0042a8a1  f6 c5 04                 test ch, 4
0042a8a4  75 07                    jne 0x42a8ad
0042a8a6  c7 46 18 00 10 00 00     mov dword ptr [esi + 0x18], 0x1000
0042a8ad  8b 0e                    mov ecx, dword ptr [esi]
0042a8af  48                       dec eax
0042a8b0  89 46 04                 mov dword ptr [esi + 4], eax
0042a8b3  0f b6 01                 movzx eax, byte ptr [ecx]
0042a8b6  41                       inc ecx
0042a8b7  89 0e                    mov dword ptr [esi], ecx
0042a8b9  5e                       pop esi
0042a8ba  c3                       ret
0042a8bb  f7 d8                    neg eax
0042a8bd  1b c0                    sbb eax, eax
0042a8bf  83 e0 10                 and eax, 0x10
0042a8c2  83 c0 10                 add eax, 0x10
0042a8c5  09 46 0c                 or dword ptr [esi + 0xc], eax
0042a8c8  83 66 04 00              and dword ptr [esi + 4], 0
0042a8cc  83 c8 ff                 or eax, 0xffffffff
0042a8cf  5e                       pop esi
0042a8d0  c3                       ret
