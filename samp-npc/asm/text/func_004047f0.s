; FUN_004047f0 @ 0x004047f0, 85 bytes
004047f0  53                       push ebx
004047f1  8b d9                    mov ebx, ecx
004047f3  56                       push esi
004047f4  57                       push edi
004047f5  8d bb 85 0d 00 00        lea edi, [ebx + 0xd85]
004047fb  8b cf                    mov ecx, edi
004047fd  8b 11                    mov edx, dword ptr [ecx]
004047ff  8d 83 99 0d 00 00        lea eax, [ebx + 0xd99]
00404805  89 10                    mov dword ptr [eax], edx
00404807  8b 51 04                 mov edx, dword ptr [ecx + 4]
0040480a  89 50 04                 mov dword ptr [eax + 4], edx
0040480d  8b 51 08                 mov edx, dword ptr [ecx + 8]
00404810  89 50 08                 mov dword ptr [eax + 8], edx
00404813  8b 51 0c                 mov edx, dword ptr [ecx + 0xc]
00404816  8b 49 10                 mov ecx, dword ptr [ecx + 0x10]
00404819  89 50 0c                 mov dword ptr [eax + 0xc], edx
0040481c  89 48 10                 mov dword ptr [eax + 0x10], ecx
0040481f  33 f6                    xor esi, esi
00404821  e8 8a 91 00 00           call 0x40d9b0
00404826  89 04 37                 mov dword ptr [edi + esi], eax
00404829  83 c6 04                 add esi, 4
0040482c  83 fe 14                 cmp esi, 0x14
0040482f  7c f0                    jl 0x404821
00404831  e8 ba d8 ff ff           call 0x4020f0
00404836  5f                       pop edi
00404837  05 88 13 00 00           add eax, 0x1388
0040483c  5e                       pop esi
0040483d  89 83 81 0d 00 00        mov dword ptr [ebx + 0xd81], eax
00404843  5b                       pop ebx
00404844  c3                       ret
