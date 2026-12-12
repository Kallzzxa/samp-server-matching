; _GetRangeOfTrysToCheck @ 0x00424e60, 122 bytes
00424e60  55                       push ebp
00424e61  8b ec                    mov ebp, esp
00424e63  51                       push ecx
00424e64  83 7d 0c 00              cmp dword ptr [ebp + 0xc], 0
00424e68  53                       push ebx
00424e69  56                       push esi
00424e6a  57                       push edi
00424e6b  8b 7d 08                 mov edi, dword ptr [ebp + 8]
00424e6e  8b 77 0c                 mov esi, dword ptr [edi + 0xc]
00424e71  8b 5f 10                 mov ebx, dword ptr [edi + 0x10]
00424e74  8b c6                    mov eax, esi
00424e76  89 45 fc                 mov dword ptr [ebp - 4], eax
00424e79  89 75 08                 mov dword ptr [ebp + 8], esi
00424e7c  7c 38                    jl 0x424eb6
00424e7e  83 fe ff                 cmp esi, -1
00424e81  75 05                    jne 0x424e88
00424e83  e8 40 54 00 00           call 0x42a2c8
00424e88  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
00424e8b  4e                       dec esi
00424e8c  8d 04 b6                 lea eax, [esi + esi*4]
00424e8f  8d 04 83                 lea eax, [ebx + eax*4]
00424e92  39 48 04                 cmp dword ptr [eax + 4], ecx
00424e95  7d 05                    jge 0x424e9c
00424e97  3b 48 08                 cmp ecx, dword ptr [eax + 8]
00424e9a  7e 05                    jle 0x424ea1
00424e9c  83 fe ff                 cmp esi, -1
00424e9f  75 0c                    jne 0x424ead
00424ea1  8b 45 08                 mov eax, dword ptr [ebp + 8]
00424ea4  ff 4d 0c                 dec dword ptr [ebp + 0xc]
00424ea7  89 45 fc                 mov dword ptr [ebp - 4], eax
00424eaa  89 75 08                 mov dword ptr [ebp + 8], esi
00424ead  83 7d 0c 00              cmp dword ptr [ebp + 0xc], 0
00424eb1  7d cb                    jge 0x424e7e
00424eb3  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00424eb6  8b 4d 14                 mov ecx, dword ptr [ebp + 0x14]
00424eb9  46                       inc esi
00424eba  89 31                    mov dword ptr [ecx], esi
00424ebc  8b 4d 18                 mov ecx, dword ptr [ebp + 0x18]
00424ebf  89 01                    mov dword ptr [ecx], eax
00424ec1  3b 47 0c                 cmp eax, dword ptr [edi + 0xc]
00424ec4  77 04                    ja 0x424eca
00424ec6  3b f0                    cmp esi, eax
00424ec8  76 05                    jbe 0x424ecf
00424eca  e8 f9 53 00 00           call 0x42a2c8
00424ecf  5f                       pop edi
00424ed0  8d 04 b6                 lea eax, [esi + esi*4]
00424ed3  5e                       pop esi
00424ed4  8d 04 83                 lea eax, [ebx + eax*4]
00424ed7  5b                       pop ebx
00424ed8  c9                       leave
00424ed9  c3                       ret
