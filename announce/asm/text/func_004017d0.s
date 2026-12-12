; FUN_004017d0 @ 0x004017d0, 280 bytes
004017d0  b8 00 40 00 00           mov eax, 0x4000
004017d5  e8 a6 07 00 00           call 0x401f80
004017da  56                       push esi
004017db  8b f1                    mov esi, ecx
004017dd  8b 86 1e 45 01 00        mov eax, dword ptr [esi + 0x1451e]
004017e3  85 c0                    test eax, eax
004017e5  57                       push edi
004017e6  8d 7e 0a                 lea edi, [esi + 0xa]
004017e9  74 0e                    je 0x4017f9
004017eb  0f b7 4e 04              movzx ecx, word ptr [esi + 4]
004017ef  8d 86 1e 44 01 00        lea eax, [esi + 0x1441e]
004017f5  50                       push eax
004017f6  51                       push ecx
004017f7  eb 07                    jmp 0x401800
004017f9  0f b7 56 04              movzx edx, word ptr [esi + 4]
004017fd  6a 00                    push 0
004017ff  52                       push edx
00401800  8b ce                    mov ecx, esi
00401802  57                       push edi
00401803  e8 78 fe ff ff           call 0x401680
00401808  84 c0                    test al, al
0040180a  0f 84 cf 00 00 00        je 0x4018df
00401810  8b 46 06                 mov eax, dword ptr [esi + 6]
00401813  48                       dec eax
00401814  74 65                    je 0x40187b
00401816  48                       dec eax
00401817  74 22                    je 0x40183b
00401819  48                       dec eax
0040181a  0f 85 81 00 00 00        jne 0x4018a1
00401820  57                       push edi
00401821  8d 86 0a 45 00 00        lea eax, [esi + 0x450a]
00401827  50                       push eax
00401828  68 b0 72 40 00           push 0x4072b0
0040182d  8d 8e 0a 01 00 00        lea ecx, [esi + 0x10a]
00401833  51                       push ecx
00401834  68 60 72 40 00           push 0x407260
00401839  eb 59                    jmp 0x401894
0040183b  8d 96 0a 05 00 00        lea edx, [esi + 0x50a]
00401841  8b c2                    mov eax, edx
00401843  53                       push ebx
00401844  8d 58 01                 lea ebx, [eax + 1]
00401847  8a 08                    mov cl, byte ptr [eax]
00401849  40                       inc eax
0040184a  84 c9                    test cl, cl
0040184c  75 f9                    jne 0x401847
0040184e  52                       push edx
0040184f  2b c3                    sub eax, ebx
00401851  50                       push eax
00401852  57                       push edi
00401853  8d 86 0a 45 00 00        lea eax, [esi + 0x450a]
00401859  50                       push eax
0040185a  68 b0 72 40 00           push 0x4072b0
0040185f  8d 8e 0a 01 00 00        lea ecx, [esi + 0x10a]
00401865  51                       push ecx
00401866  8d 54 24 24              lea edx, [esp + 0x24]
0040186a  68 c8 71 40 00           push 0x4071c8
0040186f  52                       push edx
00401870  e8 a2 01 00 00           call 0x401a17
00401875  83 c4 20                 add esp, 0x20
00401878  5b                       pop ebx
00401879  eb 26                    jmp 0x4018a1
0040187b  57                       push edi
0040187c  8d 86 0a 45 00 00        lea eax, [esi + 0x450a]
00401882  50                       push eax
00401883  68 b0 72 40 00           push 0x4072b0
00401888  8d 8e 0a 01 00 00        lea ecx, [esi + 0x10a]
0040188e  51                       push ecx
0040188f  68 78 71 40 00           push 0x407178
00401894  8d 54 24 1c              lea edx, [esp + 0x1c]
00401898  52                       push edx
00401899  e8 79 01 00 00           call 0x401a17
0040189e  83 c4 18                 add esp, 0x18
004018a1  8d 44 24 08              lea eax, [esp + 8]
004018a5  8d 50 01                 lea edx, [eax + 1]
004018a8  8a 08                    mov cl, byte ptr [eax]
004018aa  40                       inc eax
004018ab  84 c9                    test cl, cl
004018ad  75 f9                    jne 0x4018a8
004018af  8b 0e                    mov ecx, dword ptr [esi]
004018b1  6a 00                    push 0
004018b3  2b c2                    sub eax, edx
004018b5  50                       push eax
004018b6  8d 44 24 10              lea eax, [esp + 0x10]
004018ba  50                       push eax
004018bb  51                       push ecx
004018bc  e8 27 01 00 00           call 0x4019e8
004018c1  85 c0                    test eax, eax
004018c3  7d 13                    jge 0x4018d8
004018c5  5f                       pop edi
004018c6  c7 86 1a 44 01 00 04 00 00 00 mov dword ptr [esi + 0x1441a], 4
004018d0  5e                       pop esi
004018d1  81 c4 00 40 00 00        add esp, 0x4000
004018d7  c3                       ret
004018d8  8b ce                    mov ecx, esi
004018da  e8 71 fa ff ff           call 0x401350
004018df  5f                       pop edi
004018e0  5e                       pop esi
004018e1  81 c4 00 40 00 00        add esp, 0x4000
004018e7  c3                       ret
