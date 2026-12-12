; ___InternalCxxFrameHandler @ 0x0042a1f1, 162 bytes
0042a1f1  55                       push ebp
0042a1f2  8b ec                    mov ebp, esp
0042a1f4  56                       push esi
0042a1f5  8b 75 18                 mov esi, dword ptr [ebp + 0x18]
0042a1f8  8b 06                    mov eax, dword ptr [esi]
0042a1fa  57                       push edi
0042a1fb  25 ff ff ff 1f           and eax, 0x1fffffff
0042a200  bf 20 05 93 19           mov edi, 0x19930520
0042a205  3b c7                    cmp eax, edi
0042a207  74 05                    je 0x42a20e
0042a209  e8 ba 00 00 00           call 0x42a2c8
0042a20e  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042a211  f6 40 04 66              test byte ptr [eax + 4], 0x66
0042a215  74 1f                    je 0x42a236
0042a217  83 7e 04 00              cmp dword ptr [esi + 4], 0
0042a21b  74 6f                    je 0x42a28c
0042a21d  83 7d 1c 00              cmp dword ptr [ebp + 0x1c], 0
0042a221  75 69                    jne 0x42a28c
0042a223  6a ff                    push -1
0042a225  56                       push esi
0042a226  ff 75 14                 push dword ptr [ebp + 0x14]
0042a229  ff 75 0c                 push dword ptr [ebp + 0xc]
0042a22c  e8 25 f8 ff ff           call 0x429a56
0042a231  83 c4 10                 add esp, 0x10
0042a234  eb 56                    jmp 0x42a28c
0042a236  83 7e 0c 00              cmp dword ptr [esi + 0xc], 0
0042a23a  74 50                    je 0x42a28c
0042a23c  81 38 63 73 6d e0        cmp dword ptr [eax], 0xe06d7363
0042a242  75 2c                    jne 0x42a270
0042a244  39 78 14                 cmp dword ptr [eax + 0x14], edi
0042a247  76 27                    jbe 0x42a270
0042a249  8b 48 1c                 mov ecx, dword ptr [eax + 0x1c]
0042a24c  8b 49 08                 mov ecx, dword ptr [ecx + 8]
0042a24f  85 c9                    test ecx, ecx
0042a251  74 1d                    je 0x42a270
0042a253  0f b6 55 24              movzx edx, byte ptr [ebp + 0x24]
0042a257  52                       push edx
0042a258  ff 75 20                 push dword ptr [ebp + 0x20]
0042a25b  ff 75 1c                 push dword ptr [ebp + 0x1c]
0042a25e  56                       push esi
0042a25f  ff 75 14                 push dword ptr [ebp + 0x14]
0042a262  ff 75 10                 push dword ptr [ebp + 0x10]
0042a265  ff 75 0c                 push dword ptr [ebp + 0xc]
0042a268  50                       push eax
0042a269  ff d1                    call ecx
0042a26b  83 c4 20                 add esp, 0x20
0042a26e  eb 1f                    jmp 0x42a28f
0042a270  ff 75 20                 push dword ptr [ebp + 0x20]
0042a273  ff 75 1c                 push dword ptr [ebp + 0x1c]
0042a276  ff 75 24                 push dword ptr [ebp + 0x24]
0042a279  56                       push esi
0042a27a  ff 75 14                 push dword ptr [ebp + 0x14]
0042a27d  ff 75 10                 push dword ptr [ebp + 0x10]
0042a280  ff 75 0c                 push dword ptr [ebp + 0xc]
0042a283  50                       push eax
0042a284  e8 64 fd ff ff           call 0x429fed
0042a289  83 c4 20                 add esp, 0x20
0042a28c  33 c0                    xor eax, eax
0042a28e  40                       inc eax
0042a28f  5f                       pop edi
0042a290  5e                       pop esi
0042a291  5d                       pop ebp
0042a292  c3                       ret
