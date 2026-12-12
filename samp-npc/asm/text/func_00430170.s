; FUN_00430170 @ 0x00430170, 184 bytes
00430170  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00430174  85 c0                    test eax, eax
00430176  74 4a                    je 0x4301c2
00430178  8b 54 24 04              mov edx, dword ptr [esp + 4]
0043017c  56                       push esi
0043017d  57                       push edi
0043017e  8b f2                    mov esi, edx
00430180  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00430184  0b d7                    or edx, edi
00430186  83 e2 03                 and edx, 3
00430189  74 38                    je 0x4301c3
0043018b  a9 01 00 00 00           test eax, 1
00430190  74 11                    je 0x4301a3
00430192  8a 0e                    mov cl, byte ptr [esi]
00430194  3a 0f                    cmp cl, byte ptr [edi]
00430196  75 58                    jne 0x4301f0
00430198  83 c6 01                 add esi, 1
0043019b  83 c7 01                 add edi, 1
0043019e  83 e8 01                 sub eax, 1
004301a1  74 1d                    je 0x4301c0
004301a3  8a 0e                    mov cl, byte ptr [esi]
004301a5  8a 17                    mov dl, byte ptr [edi]
004301a7  38 d1                    cmp cl, dl
004301a9  75 45                    jne 0x4301f0
004301ab  8a 4e 01                 mov cl, byte ptr [esi + 1]
004301ae  8a 57 01                 mov dl, byte ptr [edi + 1]
004301b1  38 d1                    cmp cl, dl
004301b3  75 3b                    jne 0x4301f0
004301b5  83 c7 02                 add edi, 2
004301b8  83 c6 02                 add esi, 2
004301bb  83 e8 02                 sub eax, 2
004301be  75 e3                    jne 0x4301a3
004301c0  5f                       pop edi
004301c1  5e                       pop esi
004301c2  c3                       ret
004301c3  8b c8                    mov ecx, eax
004301c5  83 e0 03                 and eax, 3
004301c8  c1 e9 02                 shr ecx, 2
004301cb  74 2b                    je 0x4301f8
004301cd  f3 a7                    repe cmpsd dword ptr [esi], dword ptr es:[edi]
004301cf  74 27                    je 0x4301f8
004301d1  8b 4e fc                 mov ecx, dword ptr [esi - 4]
004301d4  8b 57 fc                 mov edx, dword ptr [edi - 4]
004301d7  38 d1                    cmp cl, dl
004301d9  75 10                    jne 0x4301eb
004301db  38 f5                    cmp ch, dh
004301dd  75 0c                    jne 0x4301eb
004301df  c1 e9 10                 shr ecx, 0x10
004301e2  c1 ea 10                 shr edx, 0x10
004301e5  38 d1                    cmp cl, dl
004301e7  75 02                    jne 0x4301eb
004301e9  38 f5                    cmp ch, dh
004301eb  b8 00 00 00 00           mov eax, 0
004301f0  1b c0                    sbb eax, eax
004301f2  5f                       pop edi
004301f3  83 d8 ff                 sbb eax, -1
004301f6  5e                       pop esi
004301f7  c3                       ret
004301f8  85 c0                    test eax, eax
004301fa  74 c4                    je 0x4301c0
004301fc  8b 16                    mov edx, dword ptr [esi]
004301fe  8b 0f                    mov ecx, dword ptr [edi]
00430200  38 ca                    cmp dl, cl
00430202  75 e7                    jne 0x4301eb
00430204  83 e8 01                 sub eax, 1
00430207  74 1c                    je 0x430225
00430209  38 ee                    cmp dh, ch
0043020b  75 de                    jne 0x4301eb
0043020d  83 e8 01                 sub eax, 1
00430210  74 13                    je 0x430225
00430212  81 e1 00 00 ff 00        and ecx, 0xff0000
00430218  81 e2 00 00 ff 00        and edx, 0xff0000
0043021e  3b d1                    cmp edx, ecx
00430220  75 c9                    jne 0x4301eb
00430222  83 e8 01                 sub eax, 1
00430225  5f                       pop edi
00430226  5e                       pop esi
00430227  c3                       ret
