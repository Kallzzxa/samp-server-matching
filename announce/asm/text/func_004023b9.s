; write_string @ 0x004023b9, 55 bytes
004023b9  f6 47 0c 40              test byte ptr [edi + 0xc], 0x40
004023bd  53                       push ebx
004023be  56                       push esi
004023bf  8b f0                    mov esi, eax
004023c1  8b d9                    mov ebx, ecx
004023c3  74 21                    je 0x4023e6
004023c5  83 7f 08 00              cmp dword ptr [edi + 8], 0
004023c9  75 1b                    jne 0x4023e6
004023cb  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
004023cf  01 06                    add dword ptr [esi], eax
004023d1  eb 1a                    jmp 0x4023ed
004023d3  8a 03                    mov al, byte ptr [ebx]
004023d5  ff 4c 24 0c              dec dword ptr [esp + 0xc]
004023d9  8b cf                    mov ecx, edi
004023db  e8 82 ff ff ff           call 0x402362
004023e0  43                       inc ebx
004023e1  83 3e ff                 cmp dword ptr [esi], -1
004023e4  74 07                    je 0x4023ed
004023e6  83 7c 24 0c 00           cmp dword ptr [esp + 0xc], 0
004023eb  7f e6                    jg 0x4023d3
004023ed  5e                       pop esi
004023ee  5b                       pop ebx
004023ef  c3                       ret
