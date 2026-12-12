; FUN_00410a30 @ 0x00410a30, 320 bytes
00410a30  51                       push ecx
00410a31  56                       push esi
00410a32  8b f1                    mov esi, ecx
00410a34  8b 4e 6c                 mov ecx, dword ptr [esi + 0x6c]
00410a37  8b 56 68                 mov edx, dword ptr [esi + 0x68]
00410a3a  3b d1                    cmp edx, ecx
00410a3c  77 06                    ja 0x410a44
00410a3e  2b ca                    sub ecx, edx
00410a40  8b c1                    mov eax, ecx
00410a42  eb 07                    jmp 0x410a4b
00410a44  8b 46 70                 mov eax, dword ptr [esi + 0x70]
00410a47  2b c2                    sub eax, edx
00410a49  03 c1                    add eax, ecx
00410a4b  8d 8e db 02 00 00        lea ecx, [esi + 0x2db]
00410a51  89 01                    mov dword ptr [ecx], eax
00410a53  8b 56 78                 mov edx, dword ptr [esi + 0x78]
00410a56  89 4c 24 04              mov dword ptr [esp + 4], ecx
00410a5a  8b 4e 7c                 mov ecx, dword ptr [esi + 0x7c]
00410a5d  3b d1                    cmp edx, ecx
00410a5f  77 06                    ja 0x410a67
00410a61  2b ca                    sub ecx, edx
00410a63  8b c1                    mov eax, ecx
00410a65  eb 0a                    jmp 0x410a71
00410a67  8b 86 80 00 00 00        mov eax, dword ptr [esi + 0x80]
00410a6d  2b c2                    sub eax, edx
00410a6f  03 c1                    add eax, ecx
00410a71  89 86 df 02 00 00        mov dword ptr [esi + 0x2df], eax
00410a77  8b 8e 8c 00 00 00        mov ecx, dword ptr [esi + 0x8c]
00410a7d  8b 96 88 00 00 00        mov edx, dword ptr [esi + 0x88]
00410a83  3b d1                    cmp edx, ecx
00410a85  77 06                    ja 0x410a8d
00410a87  2b ca                    sub ecx, edx
00410a89  8b c1                    mov eax, ecx
00410a8b  eb 0a                    jmp 0x410a97
00410a8d  8b 86 90 00 00 00        mov eax, dword ptr [esi + 0x90]
00410a93  2b c2                    sub eax, edx
00410a95  03 c1                    add eax, ecx
00410a97  89 86 e3 02 00 00        mov dword ptr [esi + 0x2e3], eax
00410a9d  8b 8e 9c 00 00 00        mov ecx, dword ptr [esi + 0x9c]
00410aa3  8b 96 98 00 00 00        mov edx, dword ptr [esi + 0x98]
00410aa9  3b d1                    cmp edx, ecx
00410aab  77 06                    ja 0x410ab3
00410aad  2b ca                    sub ecx, edx
00410aaf  8b c1                    mov eax, ecx
00410ab1  eb 0a                    jmp 0x410abd
00410ab3  8b 86 a0 00 00 00        mov eax, dword ptr [esi + 0xa0]
00410ab9  2b c2                    sub eax, edx
00410abb  03 c1                    add eax, ecx
00410abd  55                       push ebp
00410abe  57                       push edi
00410abf  8d 4e 1c                 lea ecx, [esi + 0x1c]
00410ac2  89 86 e7 02 00 00        mov dword ptr [esi + 0x2e7], eax
00410ac8  e8 a3 4e 00 00           call 0x415970
00410acd  8d ae a4 00 00 00        lea ebp, [esi + 0xa4]
00410ad3  8b cd                    mov ecx, ebp
00410ad5  89 86 53 03 00 00        mov dword ptr [esi + 0x353], eax
00410adb  c7 86 d7 03 00 00 00 00 00 00 mov dword ptr [esi + 0x3d7], 0
00410ae5  33 ff                    xor edi, edi
00410ae7  e8 44 52 00 00           call 0x415d30
00410aec  85 c0                    test eax, eax
00410aee  76 24                    jbe 0x410b14
00410af0  57                       push edi
00410af1  8b cd                    mov ecx, ebp
00410af3  e8 b8 e5 ff ff           call 0x40f0b0
00410af8  8b 08                    mov ecx, dword ptr [eax]
00410afa  83 c1 08                 add ecx, 8
00410afd  e8 2e 52 00 00           call 0x415d30
00410b02  01 86 d7 03 00 00        add dword ptr [esi + 0x3d7], eax
00410b08  8b cd                    mov ecx, ebp
00410b0a  47                       inc edi
00410b0b  e8 20 52 00 00           call 0x415d30
00410b10  3b f8                    cmp edi, eax
00410b12  72 dc                    jb 0x410af0
00410b14  8b 4e 14                 mov ecx, dword ptr [esi + 0x14]
00410b17  8b 56 10                 mov edx, dword ptr [esi + 0x10]
00410b1a  3b d1                    cmp edx, ecx
00410b1c  5f                       pop edi
00410b1d  5d                       pop ebp
00410b1e  77 06                    ja 0x410b26
00410b20  2b ca                    sub ecx, edx
00410b22  8b c1                    mov eax, ecx
00410b24  eb 07                    jmp 0x410b2d
00410b26  8b 46 18                 mov eax, dword ptr [esi + 0x18]
00410b29  2b c2                    sub eax, edx
00410b2b  03 c1                    add eax, ecx
00410b2d  dd 86 52 04 00 00        fld qword ptr [esi + 0x452]
00410b33  89 86 db 03 00 00        mov dword ptr [esi + 0x3db], eax
00410b39  8a 44 24 0c              mov al, byte ptr [esp + 0xc]
00410b3d  dd 9e df 03 00 00        fstp qword ptr [esi + 0x3df]
00410b43  84 c0                    test al, al
00410b45  75 16                    jne 0x410b5d
00410b47  8b ce                    mov ecx, esi
00410b49  e8 72 f4 ff ff           call 0x40ffc0
00410b4e  89 86 77 03 00 00        mov dword ptr [esi + 0x377], eax
00410b54  8b 44 24 04              mov eax, dword ptr [esp + 4]
00410b58  5e                       pop esi
00410b59  59                       pop ecx
00410b5a  c2 04 00                 ret 4
00410b5d  8b 44 24 04              mov eax, dword ptr [esp + 4]
00410b61  c7 86 77 03 00 00 00 00 00 00 mov dword ptr [esi + 0x377], 0
00410b6b  5e                       pop esi
00410b6c  59                       pop ecx
00410b6d  c2 04 00                 ret 4
