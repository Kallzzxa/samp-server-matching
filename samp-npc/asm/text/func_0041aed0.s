; FUN_0041aed0 @ 0x0041aed0, 65 bytes
0041aed0  83 ec 08                 sub esp, 8
0041aed3  56                       push esi
0041aed4  8d 44 24 08              lea eax, [esp + 8]
0041aed8  50                       push eax
0041aed9  8b f1                    mov esi, ecx
0041aedb  68 98 5c 43 00           push 0x435c98
0041aee0  56                       push esi
0041aee1  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
0041aee9  e8 82 35 00 00           call 0x41e470
0041aeee  83 c4 0c                 add esp, 0xc
0041aef1  85 c0                    test eax, eax
0041aef3  75 13                    jne 0x41af08
0041aef5  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041aef9  51                       push ecx
0041aefa  8d 54 24 08              lea edx, [esp + 8]
0041aefe  52                       push edx
0041aeff  56                       push esi
0041af00  e8 1b 38 00 00           call 0x41e720
0041af05  83 c4 0c                 add esp, 0xc
0041af08  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041af0c  5e                       pop esi
0041af0d  83 c4 08                 add esp, 8
0041af10  c3                       ret
