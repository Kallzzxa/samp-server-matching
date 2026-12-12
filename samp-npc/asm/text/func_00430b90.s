; FUN_00430b90 @ 0x00430b90, 124 bytes
00430b90  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00430b94  3b 0d 14 74 47 00        cmp ecx, dword ptr [0x477414]
00430b9a  56                       push esi
00430b9b  57                       push edi
00430b9c  73 55                    jae 0x430bf3
00430b9e  8b c1                    mov eax, ecx
00430ba0  c1 f8 05                 sar eax, 5
00430ba3  8d 3c 85 20 74 47 00     lea edi, [eax*4 + 0x477420]
00430baa  8b c1                    mov eax, ecx
00430bac  83 e0 1f                 and eax, 0x1f
00430baf  8d 34 c0                 lea esi, [eax + eax*8]
00430bb2  8b 07                    mov eax, dword ptr [edi]
00430bb4  c1 e6 02                 shl esi, 2
00430bb7  83 3c 06 ff              cmp dword ptr [esi + eax], -1
00430bbb  75 36                    jne 0x430bf3
00430bbd  83 3d d0 24 44 00 01     cmp dword ptr [0x4424d0], 1
00430bc4  53                       push ebx
00430bc5  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
00430bc9  75 1e                    jne 0x430be9
00430bcb  83 e9 00                 sub ecx, 0
00430bce  74 10                    je 0x430be0
00430bd0  49                       dec ecx
00430bd1  74 08                    je 0x430bdb
00430bd3  49                       dec ecx
00430bd4  75 13                    jne 0x430be9
00430bd6  53                       push ebx
00430bd7  6a f4                    push -0xc
00430bd9  eb 08                    jmp 0x430be3
00430bdb  53                       push ebx
00430bdc  6a f5                    push -0xb
00430bde  eb 03                    jmp 0x430be3
00430be0  53                       push ebx
00430be1  6a f6                    push -0xa
00430be3  ff 15 8c 50 43 00        call dword ptr [0x43508c]
00430be9  8b 07                    mov eax, dword ptr [edi]
00430beb  89 1c 06                 mov dword ptr [esi + eax], ebx
00430bee  33 c0                    xor eax, eax
00430bf0  5b                       pop ebx
00430bf1  eb 16                    jmp 0x430c09
00430bf3  e8 e4 98 ff ff           call 0x42a4dc
00430bf8  c7 00 09 00 00 00        mov dword ptr [eax], 9
00430bfe  e8 e2 98 ff ff           call 0x42a4e5
00430c03  83 20 00                 and dword ptr [eax], 0
00430c06  83 c8 ff                 or eax, 0xffffffff
00430c09  5f                       pop edi
00430c0a  5e                       pop esi
00430c0b  c3                       ret
