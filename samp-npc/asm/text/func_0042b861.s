; FUN_0042b861 @ 0x0042b861, 106 bytes
0042b861  6a 10                    push 0x10
0042b863  68 b8 6e 43 00           push 0x436eb8
0042b868  e8 6f cd ff ff           call 0x4285dc
0042b86d  83 3d 40 75 47 00 03     cmp dword ptr [0x477540], 3
0042b874  75 3a                    jne 0x42b8b0
0042b876  6a 04                    push 4
0042b878  e8 9d c1 ff ff           call 0x427a1a
0042b87d  59                       pop ecx
0042b87e  83 65 fc 00              and dword ptr [ebp - 4], 0
0042b882  8b 75 08                 mov esi, dword ptr [ebp + 8]
0042b885  56                       push esi
0042b886  e8 73 c2 ff ff           call 0x427afe
0042b88b  59                       pop ecx
0042b88c  89 45 e0                 mov dword ptr [ebp - 0x20], eax
0042b88f  85 c0                    test eax, eax
0042b891  74 0b                    je 0x42b89e
0042b893  8b 76 fc                 mov esi, dword ptr [esi - 4]
0042b896  83 ee 09                 sub esi, 9
0042b899  89 75 e4                 mov dword ptr [ebp - 0x1c], esi
0042b89c  eb 03                    jmp 0x42b8a1
0042b89e  8b 75 e4                 mov esi, dword ptr [ebp - 0x1c]
0042b8a1  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042b8a5  e8 24 00 00 00           call 0x42b8ce
0042b8aa  83 7d e0 00              cmp dword ptr [ebp - 0x20], 0
0042b8ae  75 13                    jne 0x42b8c3
0042b8b0  ff 75 08                 push dword ptr [ebp + 8]
0042b8b3  6a 00                    push 0
0042b8b5  ff 35 3c 75 47 00        push dword ptr [0x47753c]
0042b8bb  ff 15 40 51 43 00        call dword ptr [0x435140]
0042b8c1  8b f0                    mov esi, eax
0042b8c3  8b c6                    mov eax, esi
0042b8c5  e8 4d cd ff ff           call 0x428617
0042b8ca  c3                       ret
