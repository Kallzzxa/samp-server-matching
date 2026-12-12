; FUN_00401000 @ 0x00401000, 89 bytes
00401000  8b c1                    mov eax, ecx
00401002  8b 48 08                 mov ecx, dword ptr [eax + 8]
00401005  8b 10                    mov edx, dword ptr [eax]
00401007  56                       push esi
00401008  8d 71 01                 lea esi, [ecx + 1]
0040100b  3b f2                    cmp esi, edx
0040100d  7e 06                    jle 0x401015
0040100f  32 c0                    xor al, al
00401011  5e                       pop esi
00401012  c2 04 00                 ret 4
00401015  8b d1                    mov edx, ecx
00401017  53                       push ebx
00401018  c1 fa 03                 sar edx, 3
0040101b  81 e1 07 00 00 80        and ecx, 0x80000007
00401021  57                       push edi
00401022  8b 78 0c                 mov edi, dword ptr [eax + 0xc]
00401025  79 05                    jns 0x40102c
00401027  49                       dec ecx
00401028  83 c9 f8                 or ecx, 0xfffffff8
0040102b  41                       inc ecx
0040102c  bb 80 00 00 00           mov ebx, 0x80
00401031  d3 fb                    sar ebx, cl
00401033  8a 0c 3a                 mov cl, byte ptr [edx + edi]
00401036  5f                       pop edi
00401037  89 70 08                 mov dword ptr [eax + 8], esi
0040103a  84 cb                    test bl, cl
0040103c  5b                       pop ebx
0040103d  74 0d                    je 0x40104c
0040103f  8b 44 24 08              mov eax, dword ptr [esp + 8]
00401043  c6 00 01                 mov byte ptr [eax], 1
00401046  b0 01                    mov al, 1
00401048  5e                       pop esi
00401049  c2 04 00                 ret 4
0040104c  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00401050  c6 01 00                 mov byte ptr [ecx], 0
00401053  b0 01                    mov al, 1
00401055  5e                       pop esi
00401056  c2 04 00                 ret 4
