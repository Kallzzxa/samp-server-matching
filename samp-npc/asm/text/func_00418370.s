; FUN_00418370 @ 0x00418370, 126 bytes
00418370  51                       push ecx
00418371  56                       push esi
00418372  8b f1                    mov esi, ecx
00418374  e8 a7 be 00 00           call 0x424220
00418379  d9 5c 24 04              fstp dword ptr [esp + 4]
0041837d  8b ce                    mov ecx, esi
0041837f  e8 fc fd ff ff           call 0x418180
00418384  83 7e 0c 02              cmp dword ptr [esi + 0xc], 2
00418388  75 61                    jne 0x4183eb
0041838a  8b 8e 86 03 00 00        mov ecx, dword ptr [esi + 0x386]
00418390  85 c9                    test ecx, ecx
00418392  74 0a                    je 0x41839e
00418394  8b 44 24 04              mov eax, dword ptr [esp + 4]
00418398  50                       push eax
00418399  e8 a2 26 00 00           call 0x41aa40
0041839e  57                       push edi
0041839f  8b be 8a 03 00 00        mov edi, dword ptr [esi + 0x38a]
004183a5  85 ff                    test edi, edi
004183a7  74 17                    je 0x4183c0
004183a9  d9 44 24 08              fld dword ptr [esp + 8]
004183ad  d8 0d 44 5a 43 00        fmul dword ptr [0x435a44]
004183b3  e8 70 d9 00 00           call 0x425d28
004183b8  50                       push eax
004183b9  8b cf                    mov ecx, edi
004183bb  e8 d0 50 00 00           call 0x41d490
004183c0  a0 c9 53 47 00           mov al, byte ptr [0x4753c9]
004183c5  84 c0                    test al, al
004183c7  5f                       pop edi
004183c8  74 21                    je 0x4183eb
004183ca  8b 86 de 01 00 00        mov eax, dword ptr [esi + 0x1de]
004183d0  85 c0                    test eax, eax
004183d2  8b ce                    mov ecx, esi
004183d4  74 09                    je 0x4183df
004183d6  5e                       pop esi
004183d7  83 c4 04                 add esp, 4
004183da  e9 11 ed ff ff           jmp 0x4170f0
004183df  e8 cc ea ff ff           call 0x416eb0
004183e4  c6 05 98 30 45 00 01     mov byte ptr [0x453098], 1
004183eb  5e                       pop esi
004183ec  59                       pop ecx
004183ed  c3                       ret
