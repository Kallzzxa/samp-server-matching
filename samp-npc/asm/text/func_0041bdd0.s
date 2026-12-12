; FUN_0041bdd0 @ 0x0041bdd0, 121 bytes
0041bdd0  55                       push ebp
0041bdd1  8b ec                    mov ebp, esp
0041bdd3  51                       push ecx
0041bdd4  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
0041bdd7  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041bdda  56                       push esi
0041bddb  57                       push edi
0041bddc  8d 45 0c                 lea eax, [ebp + 0xc]
0041bddf  50                       push eax
0041bde0  8b 45 08                 mov eax, dword ptr [ebp + 8]
0041bde3  52                       push edx
0041bde4  50                       push eax
0041bde5  e8 86 3d 00 00           call 0x41fb70
0041bdea  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
0041bded  8d 4d fc                 lea ecx, [ebp - 4]
0041bdf0  51                       push ecx
0041bdf1  52                       push edx
0041bdf2  e8 49 3e 00 00           call 0x41fc40
0041bdf7  8b 45 fc                 mov eax, dword ptr [ebp - 4]
0041bdfa  83 c4 14                 add esp, 0x14
0041bdfd  85 c0                    test eax, eax
0041bdff  7e 28                    jle 0x41be29
0041be01  8d 78 01                 lea edi, [eax + 1]
0041be04  8b c7                    mov eax, edi
0041be06  83 c0 03                 add eax, 3
0041be09  83 e0 fc                 and eax, 0xfffffffc
0041be0c  e8 5f 9b 00 00           call 0x425970
0041be11  8b f4                    mov esi, esp
0041be13  85 f6                    test esi, esi
0041be15  74 12                    je 0x41be29
0041be17  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0041be1a  57                       push edi
0041be1b  6a 00                    push 0
0041be1d  50                       push eax
0041be1e  56                       push esi
0041be1f  e8 9c 3f 00 00           call 0x41fdc0
0041be24  83 c4 10                 add esp, 0x10
0041be27  eb 02                    jmp 0x41be2b
0041be29  33 f6                    xor esi, esi
0041be2b  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041be31  85 c9                    test ecx, ecx
0041be33  74 06                    je 0x41be3b
0041be35  56                       push esi
0041be36  e8 35 b1 ff ff           call 0x416f70
0041be3b  b8 01 00 00 00           mov eax, 1
0041be40  8d 65 f4                 lea esp, [ebp - 0xc]
0041be43  5f                       pop edi
0041be44  5e                       pop esi
0041be45  8b e5                    mov esp, ebp
0041be47  5d                       pop ebp
0041be48  c3                       ret
