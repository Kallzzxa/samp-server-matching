; FUN_0041ab00 @ 0x0041ab00, 65 bytes
0041ab00  83 ec 08                 sub esp, 8
0041ab03  56                       push esi
0041ab04  8d 44 24 08              lea eax, [esp + 8]
0041ab08  50                       push eax
0041ab09  8b f1                    mov esi, ecx
0041ab0b  68 e4 5b 43 00           push 0x435be4
0041ab10  56                       push esi
0041ab11  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
0041ab19  e8 52 39 00 00           call 0x41e470
0041ab1e  83 c4 0c                 add esp, 0xc
0041ab21  85 c0                    test eax, eax
0041ab23  75 13                    jne 0x41ab38
0041ab25  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041ab29  51                       push ecx
0041ab2a  8d 54 24 08              lea edx, [esp + 8]
0041ab2e  52                       push edx
0041ab2f  56                       push esi
0041ab30  e8 eb 3b 00 00           call 0x41e720
0041ab35  83 c4 0c                 add esp, 0xc
0041ab38  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041ab3c  5e                       pop esi
0041ab3d  83 c4 08                 add esp, 8
0041ab40  c3                       ret
