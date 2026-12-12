; _CRTStartup @ 0x00402038, 418 bytes
00402038  6a 60                    push 0x60
0040203a  68 08 73 40 00           push 0x407308
0040203f  e8 8c 1a 00 00           call 0x403ad0
00402044  bf 94 00 00 00           mov edi, 0x94
00402049  8b c7                    mov eax, edi
0040204b  e8 30 ff ff ff           call 0x401f80
00402050  89 65 e8                 mov dword ptr [ebp - 0x18], esp
00402053  8b f4                    mov esi, esp
00402055  89 3e                    mov dword ptr [esi], edi
00402057  56                       push esi
00402058  ff 15 34 70 40 00        call dword ptr [0x407034]
0040205e  8b 4e 10                 mov ecx, dword ptr [esi + 0x10]
00402061  89 0d f8 96 40 00        mov dword ptr [0x4096f8], ecx
00402067  8b 46 04                 mov eax, dword ptr [esi + 4]
0040206a  a3 04 97 40 00           mov dword ptr [0x409704], eax
0040206f  8b 56 08                 mov edx, dword ptr [esi + 8]
00402072  89 15 08 97 40 00        mov dword ptr [0x409708], edx
00402078  8b 76 0c                 mov esi, dword ptr [esi + 0xc]
0040207b  81 e6 ff 7f 00 00        and esi, 0x7fff
00402081  89 35 fc 96 40 00        mov dword ptr [0x4096fc], esi
00402087  83 f9 02                 cmp ecx, 2
0040208a  74 0c                    je 0x402098
0040208c  81 ce 00 80 00 00        or esi, 0x8000
00402092  89 35 fc 96 40 00        mov dword ptr [0x4096fc], esi
00402098  c1 e0 08                 shl eax, 8
0040209b  03 c2                    add eax, edx
0040209d  a3 00 97 40 00           mov dword ptr [0x409700], eax
004020a2  33 f6                    xor esi, esi
004020a4  56                       push esi
004020a5  8b 3d 28 70 40 00        mov edi, dword ptr [0x407028]
004020ab  ff d7                    call edi
004020ad  66 81 38 4d 5a           cmp word ptr [eax], 0x5a4d
004020b2  75 1f                    jne 0x4020d3
004020b4  8b 48 3c                 mov ecx, dword ptr [eax + 0x3c]
004020b7  03 c8                    add ecx, eax
004020b9  81 39 50 45 00 00        cmp dword ptr [ecx], 0x4550
004020bf  75 12                    jne 0x4020d3
004020c1  0f b7 41 18              movzx eax, word ptr [ecx + 0x18]
004020c5  3d 0b 01 00 00           cmp eax, 0x10b
004020ca  74 1f                    je 0x4020eb
004020cc  3d 0b 02 00 00           cmp eax, 0x20b
004020d1  74 05                    je 0x4020d8
004020d3  89 75 e4                 mov dword ptr [ebp - 0x1c], esi
004020d6  eb 27                    jmp 0x4020ff
004020d8  83 b9 84 00 00 00 0e     cmp dword ptr [ecx + 0x84], 0xe
004020df  76 f2                    jbe 0x4020d3
004020e1  33 c0                    xor eax, eax
004020e3  39 b1 f8 00 00 00        cmp dword ptr [ecx + 0xf8], esi
004020e9  eb 0e                    jmp 0x4020f9
004020eb  83 79 74 0e              cmp dword ptr [ecx + 0x74], 0xe
004020ef  76 e2                    jbe 0x4020d3
004020f1  33 c0                    xor eax, eax
004020f3  39 b1 e8 00 00 00        cmp dword ptr [ecx + 0xe8], esi
004020f9  0f 95 c0                 setne al
004020fc  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
004020ff  56                       push esi
00402100  e8 78 19 00 00           call 0x403a7d
00402105  59                       pop ecx
00402106  85 c0                    test eax, eax
00402108  75 21                    jne 0x40212b
0040210a  83 3d e8 96 40 00 01     cmp dword ptr [0x4096e8], 1
00402111  75 05                    jne 0x402118
00402113  e8 1a 11 00 00           call 0x403232
00402118  6a 1c                    push 0x1c
0040211a  e8 9c 0f 00 00           call 0x4030bb
0040211f  68 ff 00 00 00           push 0xff
00402124  e8 f7 0d 00 00           call 0x402f20
00402129  59                       pop ecx
0040212a  59                       pop ecx
0040212b  e8 ab 18 00 00           call 0x4039db
00402130  89 75 fc                 mov dword ptr [ebp - 4], esi
00402133  e8 f8 16 00 00           call 0x403830
00402138  85 c0                    test eax, eax
0040213a  7d 08                    jge 0x402144
0040213c  6a 1b                    push 0x1b
0040213e  e8 d0 fe ff ff           call 0x402013
00402143  59                       pop ecx
00402144  ff 15 30 70 40 00        call dword ptr [0x407030]
0040214a  a3 94 ac 40 00           mov dword ptr [0x40ac94], eax
0040214f  e8 ba 15 00 00           call 0x40370e
00402154  a3 e0 96 40 00           mov dword ptr [0x4096e0], eax
00402159  e8 0e 15 00 00           call 0x40366c
0040215e  85 c0                    test eax, eax
00402160  7d 08                    jge 0x40216a
00402162  6a 08                    push 8
00402164  e8 aa fe ff ff           call 0x402013
00402169  59                       pop ecx
0040216a  e8 ca 12 00 00           call 0x403439
0040216f  85 c0                    test eax, eax
00402171  7d 08                    jge 0x40217b
00402173  6a 09                    push 9
00402175  e8 99 fe ff ff           call 0x402013
0040217a  59                       pop ecx
0040217b  6a 01                    push 1
0040217d  e8 ce 0d 00 00           call 0x402f50
00402182  59                       pop ecx
00402183  89 45 d8                 mov dword ptr [ebp - 0x28], eax
00402186  3b c6                    cmp eax, esi
00402188  74 07                    je 0x402191
0040218a  50                       push eax
0040218b  e8 83 fe ff ff           call 0x402013
00402190  59                       pop ecx
00402191  89 75 bc                 mov dword ptr [ebp - 0x44], esi
00402194  8d 45 90                 lea eax, [ebp - 0x70]
00402197  50                       push eax
00402198  ff 15 2c 70 40 00        call dword ptr [0x40702c]
0040219e  e8 39 12 00 00           call 0x4033dc
004021a3  89 45 e0                 mov dword ptr [ebp - 0x20], eax
004021a6  f6 45 bc 01              test byte ptr [ebp - 0x44], 1
004021aa  74 06                    je 0x4021b2
004021ac  0f b7 45 c0              movzx eax, word ptr [ebp - 0x40]
004021b0  eb 03                    jmp 0x4021b5
004021b2  6a 0a                    push 0xa
004021b4  58                       pop eax
004021b5  50                       push eax
004021b6  ff 75 e0                 push dword ptr [ebp - 0x20]
004021b9  56                       push esi
004021ba  56                       push esi
004021bb  ff d7                    call edi
004021bd  50                       push eax
004021be  e8 3d ee ff ff           call 0x401000
004021c3  8b f8                    mov edi, eax
004021c5  89 7d d4                 mov dword ptr [ebp - 0x2c], edi
004021c8  39 75 e4                 cmp dword ptr [ebp - 0x1c], esi
004021cb  75 06                    jne 0x4021d3
004021cd  57                       push edi
004021ce  e8 a8 0e 00 00           call 0x40307b
004021d3  e8 c5 0e 00 00           call 0x40309d
004021d8  eb 2b                    jmp 0x402205
