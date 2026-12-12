; FUN_0040224c @ 0x0040224c, 278 bytes
0040224c  55                       push ebp
0040224d  8b ec                    mov ebp, esp
0040224f  53                       push ebx
00402250  56                       push esi
00402251  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00402254  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00402257  a8 82                    test al, 0x82
00402259  8b 5e 10                 mov ebx, dword ptr [esi + 0x10]
0040225c  0f 84 f3 00 00 00        je 0x402355
00402262  a8 40                    test al, 0x40
00402264  0f 85 eb 00 00 00        jne 0x402355
0040226a  a8 01                    test al, 1
0040226c  74 17                    je 0x402285
0040226e  83 66 04 00              and dword ptr [esi + 4], 0
00402272  a8 10                    test al, 0x10
00402274  0f 84 db 00 00 00        je 0x402355
0040227a  8b 4e 08                 mov ecx, dword ptr [esi + 8]
0040227d  83 e0 fe                 and eax, 0xfffffffe
00402280  89 0e                    mov dword ptr [esi], ecx
00402282  89 46 0c                 mov dword ptr [esi + 0xc], eax
00402285  8b 46 0c                 mov eax, dword ptr [esi + 0xc]
00402288  83 66 04 00              and dword ptr [esi + 4], 0
0040228c  83 65 0c 00              and dword ptr [ebp + 0xc], 0
00402290  83 e0 ef                 and eax, 0xffffffef
00402293  83 c8 02                 or eax, 2
00402296  66 a9 0c 01              test ax, 0x10c
0040229a  89 46 0c                 mov dword ptr [esi + 0xc], eax
0040229d  75 22                    jne 0x4022c1
0040229f  81 fe b0 91 40 00        cmp esi, 0x4091b0
004022a5  74 08                    je 0x4022af
004022a7  81 fe d0 91 40 00        cmp esi, 0x4091d0
004022ad  75 0b                    jne 0x4022ba
004022af  53                       push ebx
004022b0  e8 53 27 00 00           call 0x404a08
004022b5  85 c0                    test eax, eax
004022b7  59                       pop ecx
004022b8  75 07                    jne 0x4022c1
004022ba  56                       push esi
004022bb  e8 04 27 00 00           call 0x4049c4
004022c0  59                       pop ecx
004022c1  66 f7 46 0c 08 01        test word ptr [esi + 0xc], 0x108
004022c7  57                       push edi
004022c8  74 61                    je 0x40232b
004022ca  8b 46 08                 mov eax, dword ptr [esi + 8]
004022cd  8b 3e                    mov edi, dword ptr [esi]
004022cf  8d 48 01                 lea ecx, [eax + 1]
004022d2  89 0e                    mov dword ptr [esi], ecx
004022d4  8b 4e 18                 mov ecx, dword ptr [esi + 0x18]
004022d7  2b f8                    sub edi, eax
004022d9  49                       dec ecx
004022da  85 ff                    test edi, edi
004022dc  89 4e 04                 mov dword ptr [esi + 4], ecx
004022df  7e 0d                    jle 0x4022ee
004022e1  57                       push edi
004022e2  50                       push eax
004022e3  53                       push ebx
004022e4  e8 eb 24 00 00           call 0x4047d4
004022e9  89 45 0c                 mov dword ptr [ebp + 0xc], eax
004022ec  eb 30                    jmp 0x40231e
004022ee  83 fb ff                 cmp ebx, -1
004022f1  74 16                    je 0x402309
004022f3  8b c3                    mov eax, ebx
004022f5  c1 f8 05                 sar eax, 5
004022f8  8b 04 85 80 ab 40 00     mov eax, dword ptr [eax*4 + 0x40ab80]
004022ff  8b cb                    mov ecx, ebx
00402301  83 e1 1f                 and ecx, 0x1f
00402304  8d 04 c8                 lea eax, [eax + ecx*8]
00402307  eb 05                    jmp 0x40230e
00402309  b8 80 91 40 00           mov eax, 0x409180
0040230e  f6 40 04 20              test byte ptr [eax + 4], 0x20
00402312  74 0d                    je 0x402321
00402314  6a 02                    push 2
00402316  6a 00                    push 0
00402318  53                       push ebx
00402319  e8 2a 24 00 00           call 0x404748
0040231e  83 c4 0c                 add esp, 0xc
00402321  8b 46 08                 mov eax, dword ptr [esi + 8]
00402324  8a 4d 08                 mov cl, byte ptr [ebp + 8]
00402327  88 08                    mov byte ptr [eax], cl
00402329  eb 14                    jmp 0x40233f
0040232b  33 ff                    xor edi, edi
0040232d  47                       inc edi
0040232e  57                       push edi
0040232f  8d 45 08                 lea eax, [ebp + 8]
00402332  50                       push eax
00402333  53                       push ebx
00402334  e8 9b 24 00 00           call 0x4047d4
00402339  83 c4 0c                 add esp, 0xc
0040233c  89 45 0c                 mov dword ptr [ebp + 0xc], eax
0040233f  39 7d 0c                 cmp dword ptr [ebp + 0xc], edi
00402342  5f                       pop edi
00402343  74 06                    je 0x40234b
00402345  83 4e 0c 20              or dword ptr [esi + 0xc], 0x20
00402349  eb 10                    jmp 0x40235b
0040234b  8b 45 08                 mov eax, dword ptr [ebp + 8]
0040234e  25 ff 00 00 00           and eax, 0xff
00402353  eb 09                    jmp 0x40235e
00402355  83 c8 20                 or eax, 0x20
00402358  89 46 0c                 mov dword ptr [esi + 0xc], eax
0040235b  83 c8 ff                 or eax, 0xffffffff
0040235e  5e                       pop esi
0040235f  5b                       pop ebx
00402360  5d                       pop ebp
00402361  c3                       ret
