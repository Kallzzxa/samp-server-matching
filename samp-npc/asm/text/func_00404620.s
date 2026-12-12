; FUN_00404620 @ 0x00404620, 120 bytes
00404620  56                       push esi
00404621  8b f1                    mov esi, ecx
00404623  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
00404629  85 c0                    test eax, eax
0040462b  74 45                    je 0x404672
0040462d  57                       push edi
0040462e  33 ff                    xor edi, edi
00404630  66 39 7e 07              cmp word ptr [esi + 7], di
00404634  76 3b                    jbe 0x404671
00404636  53                       push ebx
00404637  0f b7 5c 24 1c           movzx ebx, word ptr [esp + 0x1c]
0040463c  8d 64 24 00              lea esp, [esp]
00404640  0f b7 44 24 18           movzx eax, word ptr [esp + 0x18]
00404645  dd 44 24 10              fld qword ptr [esp + 0x10]
00404649  8b 8e 34 03 00 00        mov ecx, dword ptr [esi + 0x334]
0040464f  53                       push ebx
00404650  50                       push eax
00404651  0f b7 c7                 movzx eax, di
00404654  69 c0 69 0c 00 00        imul eax, eax, 0xc69
0040465a  83 ec 08                 sub esp, 8
0040465d  8d 4c 08 0d              lea ecx, [eax + ecx + 0xd]
00404661  dd 1c 24                 fstp qword ptr [esp]
00404664  e8 37 95 00 00           call 0x40dba0
00404669  47                       inc edi
0040466a  66 3b 7e 07              cmp di, word ptr [esi + 7]
0040466e  72 d0                    jb 0x404640
00404670  5b                       pop ebx
00404671  5f                       pop edi
00404672  dd 44 24 08              fld qword ptr [esp + 8]
00404676  66 8b 54 24 10           mov dx, word ptr [esp + 0x10]
0040467b  66 8b 44 24 14           mov ax, word ptr [esp + 0x14]
00404680  dd 9e 1e 0c 00 00        fstp qword ptr [esi + 0xc1e]
00404686  66 89 96 26 0c 00 00     mov word ptr [esi + 0xc26], dx
0040468d  66 89 86 28 0c 00 00     mov word ptr [esi + 0xc28], ax
00404694  5e                       pop esi
00404695  c2 10 00                 ret 0x10
