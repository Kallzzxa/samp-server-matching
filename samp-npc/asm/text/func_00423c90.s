; FUN_00423c90 @ 0x00423c90, 122 bytes
00423c90  a1 7c 67 47 00           mov eax, dword ptr [0x47677c]
00423c95  56                       push esi
00423c96  8b 74 24 08              mov esi, dword ptr [esp + 8]
00423c9a  57                       push edi
00423c9b  33 ff                    xor edi, edi
00423c9d  3b c7                    cmp eax, edi
00423c9f  74 06                    je 0x423ca7
00423ca1  56                       push esi
00423ca2  ff d0                    call eax
00423ca4  83 c4 04                 add esp, 4
00423ca7  39 3d 74 67 47 00        cmp dword ptr [0x476774], edi
00423cad  76 56                    jbe 0x423d05
00423caf  e8 6c fd ff ff           call 0x423a20
00423cb4  8b c8                    mov ecx, eax
00423cb6  2b 0d 6c 67 47 00        sub ecx, dword ptr [0x47676c]
00423cbc  a1 74 67 47 00           mov eax, dword ptr [0x476774]
00423cc1  3b c8                    cmp ecx, eax
00423cc3  72 40                    jb 0x423d05
00423cc5  39 3d 70 67 47 00        cmp dword ptr [0x476770], edi
00423ccb  74 08                    je 0x423cd5
00423ccd  01 05 6c 67 47 00        add dword ptr [0x47676c], eax
00423cd3  eb 06                    jmp 0x423cdb
00423cd5  89 3d 74 67 47 00        mov dword ptr [0x476774], edi
00423cdb  8b 15 98 21 44 00        mov edx, dword ptr [0x442198]
00423ce1  52                       push edx
00423ce2  57                       push edi
00423ce3  56                       push esi
00423ce4  e8 37 aa ff ff           call 0x41e720
00423ce9  83 c4 0c                 add esp, 0xc
00423cec  83 f8 0c                 cmp eax, 0xc
00423cef  75 16                    jne 0x423d07
00423cf1  6a fe                    push -2
00423cf3  57                       push edi
00423cf4  56                       push esi
00423cf5  e8 26 aa ff ff           call 0x41e720
00423cfa  83 c4 0c                 add esp, 0xc
00423cfd  83 f8 0c                 cmp eax, 0xc
00423d00  74 ef                    je 0x423cf1
00423d02  5f                       pop edi
00423d03  5e                       pop esi
00423d04  c3                       ret
00423d05  8b c7                    mov eax, edi
00423d07  5f                       pop edi
00423d08  5e                       pop esi
00423d09  c3                       ret
