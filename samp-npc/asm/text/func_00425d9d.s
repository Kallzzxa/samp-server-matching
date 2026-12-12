; FUN_00425d9d @ 0x00425d9d, 128 bytes
00425d9d  56                       push esi
00425d9e  ff 35 6c 85 47 00        push dword ptr [0x47856c]
00425da4  e8 b8 5a 00 00           call 0x42b861
00425da9  59                       pop ecx
00425daa  8b 0d 68 85 47 00        mov ecx, dword ptr [0x478568]
00425db0  8b f0                    mov esi, eax
00425db2  a1 6c 85 47 00           mov eax, dword ptr [0x47856c]
00425db7  8b d1                    mov edx, ecx
00425db9  2b d0                    sub edx, eax
00425dbb  83 c2 04                 add edx, 4
00425dbe  3b f2                    cmp esi, edx
00425dc0  73 4e                    jae 0x425e10
00425dc2  b9 00 08 00 00           mov ecx, 0x800
00425dc7  3b f1                    cmp esi, ecx
00425dc9  73 02                    jae 0x425dcd
00425dcb  8b ce                    mov ecx, esi
00425dcd  03 ce                    add ecx, esi
00425dcf  51                       push ecx
00425dd0  50                       push eax
00425dd1  e8 28 e8 ff ff           call 0x4245fe
00425dd6  85 c0                    test eax, eax
00425dd8  59                       pop ecx
00425dd9  59                       pop ecx
00425dda  75 17                    jne 0x425df3
00425ddc  83 c6 10                 add esi, 0x10
00425ddf  56                       push esi
00425de0  ff 35 6c 85 47 00        push dword ptr [0x47856c]
00425de6  e8 13 e8 ff ff           call 0x4245fe
00425deb  85 c0                    test eax, eax
00425ded  59                       pop ecx
00425dee  59                       pop ecx
00425def  75 02                    jne 0x425df3
00425df1  5e                       pop esi
00425df2  c3                       ret
00425df3  8b 0d 68 85 47 00        mov ecx, dword ptr [0x478568]
00425df9  2b 0d 6c 85 47 00        sub ecx, dword ptr [0x47856c]
00425dff  a3 6c 85 47 00           mov dword ptr [0x47856c], eax
00425e04  c1 f9 02                 sar ecx, 2
00425e07  8d 0c 88                 lea ecx, [eax + ecx*4]
00425e0a  89 0d 68 85 47 00        mov dword ptr [0x478568], ecx
00425e10  89 39                    mov dword ptr [ecx], edi
00425e12  83 05 68 85 47 00 04     add dword ptr [0x478568], 4
00425e19  8b c7                    mov eax, edi
00425e1b  5e                       pop esi
00425e1c  c3                       ret
