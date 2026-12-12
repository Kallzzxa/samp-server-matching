; FUN_00421fc0 @ 0x00421fc0, 284 bytes
00421fc0  55                       push ebp
00421fc1  8b ec                    mov ebp, esp
00421fc3  81 ec 10 01 00 00        sub esp, 0x110
00421fc9  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00421fcc  8b 41 08                 mov eax, dword ptr [ecx + 8]
00421fcf  53                       push ebx
00421fd0  33 db                    xor ebx, ebx
00421fd2  25 ff 7f 00 00           and eax, 0x7fff
00421fd7  83 f8 03                 cmp eax, 3
00421fda  56                       push esi
00421fdb  57                       push edi
00421fdc  89 5d fc                 mov dword ptr [ebp - 4], ebx
00421fdf  0f 87 d6 00 00 00        ja 0x4220bb
00421fe5  ff 24 85 cc 20 42 00     jmp dword ptr [eax*4 + 0x4220cc]
00421fec  c7 45 0c 04 52 43 00     mov dword ptr [ebp + 0xc], 0x435204
00421ff3  eb 20                    jmp 0x422015
00421ff5  c7 45 0c 08 52 43 00     mov dword ptr [ebp + 0xc], 0x435208
00421ffc  eb 17                    jmp 0x422015
00421ffe  c7 45 0c 10 65 43 00     mov dword ptr [ebp + 0xc], 0x436510
00422005  c7 45 fc 0c 65 43 00     mov dword ptr [ebp - 4], 0x43650c
0042200c  eb 07                    jmp 0x422015
0042200e  c7 45 0c 08 65 43 00     mov dword ptr [ebp + 0xc], 0x436508
00422015  8b 49 04                 mov ecx, dword ptr [ecx + 4]
00422018  8b 55 08                 mov edx, dword ptr [ebp + 8]
0042201b  8d 45 f8                 lea eax, [ebp - 8]
0042201e  50                       push eax
0042201f  51                       push ecx
00422020  52                       push edx
00422021  e8 4a db ff ff           call 0x41fb70
00422026  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
00422029  8d 45 f4                 lea eax, [ebp - 0xc]
0042202c  50                       push eax
0042202d  51                       push ecx
0042202e  e8 0d dc ff ff           call 0x41fc40
00422033  8b 45 f4                 mov eax, dword ptr [ebp - 0xc]
00422036  83 c4 14                 add esp, 0x14
00422039  3b c3                    cmp eax, ebx
0042203b  7e 6f                    jle 0x4220ac
0042203d  8d 78 01                 lea edi, [eax + 1]
00422040  8b c7                    mov eax, edi
00422042  83 c0 03                 add eax, 3
00422045  83 e0 fc                 and eax, 0xfffffffc
00422048  e8 23 39 00 00           call 0x425970
0042204d  8b f4                    mov esi, esp
0042204f  85 f6                    test esi, esi
00422051  74 59                    je 0x4220ac
00422053  8b 55 f8                 mov edx, dword ptr [ebp - 8]
00422056  57                       push edi
00422057  6a 00                    push 0
00422059  52                       push edx
0042205a  56                       push esi
0042205b  e8 60 dd ff ff           call 0x41fdc0
00422060  8d 85 f0 fe ff ff        lea eax, [ebp - 0x110]
00422066  68 04 01 00 00           push 0x104
0042206b  50                       push eax
0042206c  8b c6                    mov eax, esi
0042206e  e8 7d fd ff ff           call 0x421df0
00422073  83 c4 18                 add esp, 0x18
00422076  85 c0                    test eax, eax
00422078  74 32                    je 0x4220ac
0042207a  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0042207d  51                       push ecx
0042207e  8d 95 f0 fe ff ff        lea edx, [ebp - 0x110]
00422084  52                       push edx
00422085  e8 54 36 00 00           call 0x4256de
0042208a  8b d8                    mov ebx, eax
0042208c  83 c4 08                 add esp, 8
0042208f  85 db                    test ebx, ebx
00422091  75 19                    jne 0x4220ac
00422093  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00422096  85 c0                    test eax, eax
00422098  74 12                    je 0x4220ac
0042209a  50                       push eax
0042209b  8d 85 f0 fe ff ff        lea eax, [ebp - 0x110]
004220a1  50                       push eax
004220a2  e8 37 36 00 00           call 0x4256de
004220a7  83 c4 08                 add esp, 8
004220aa  8b d8                    mov ebx, eax
004220ac  8b c3                    mov eax, ebx
004220ae  8d a5 e4 fe ff ff        lea esp, [ebp - 0x11c]
004220b4  5f                       pop edi
004220b5  5e                       pop esi
004220b6  5b                       pop ebx
004220b7  8b e5                    mov esp, ebp
004220b9  5d                       pop ebp
004220ba  c3                       ret
004220bb  33 c0                    xor eax, eax
004220bd  8d a5 e4 fe ff ff        lea esp, [ebp - 0x11c]
004220c3  5f                       pop edi
004220c4  5e                       pop esi
004220c5  5b                       pop ebx
004220c6  8b e5                    mov esp, ebp
004220c8  5d                       pop ebp
004220c9  c3                       ret
004220ca  8b ff                    mov edi, edi
004220cc  ec 1f 42 00              dd 0x00421fec
004220d0  f5 1f 42 00              dd 0x00421ff5
004220d4  fe 1f 42 00              dd 0x00421ffe
004220d8  0e 20 42 00              dd 0x0042200e
