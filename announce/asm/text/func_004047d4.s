; FUN_004047d4 @ 0x004047d4, 496 bytes
004047d4  55                       push ebp
004047d5  8d ac 24 64 fc ff ff     lea ebp, [esp - 0x39c]
004047dc  81 ec 1c 04 00 00        sub esp, 0x41c
004047e2  8b 8d a4 03 00 00        mov ecx, dword ptr [ebp + 0x3a4]
004047e8  3b 0d 68 ab 40 00        cmp ecx, dword ptr [0x40ab68]
004047ee  a1 30 94 40 00           mov eax, dword ptr [0x409430]
004047f3  53                       push ebx
004047f4  56                       push esi
004047f5  89 85 98 03 00 00        mov dword ptr [ebp + 0x398], eax
004047fb  57                       push edi
004047fc  0f 83 98 01 00 00        jae 0x40499a
00404802  8b c1                    mov eax, ecx
00404804  c1 f8 05                 sar eax, 5
00404807  8d 1c 85 80 ab 40 00     lea ebx, [eax*4 + 0x40ab80]
0040480e  8b 03                    mov eax, dword ptr [ebx]
00404810  8b f1                    mov esi, ecx
00404812  83 e6 1f                 and esi, 0x1f
00404815  c1 e6 03                 shl esi, 3
00404818  8a 44 30 04              mov al, byte ptr [eax + esi + 4]
0040481c  a8 01                    test al, 1
0040481e  89 5d 80                 mov dword ptr [ebp - 0x80], ebx
00404821  0f 84 73 01 00 00        je 0x40499a
00404827  33 ff                    xor edi, edi
00404829  39 bd ac 03 00 00        cmp dword ptr [ebp + 0x3ac], edi
0040482f  89 7d 8c                 mov dword ptr [ebp - 0x74], edi
00404832  89 7d 84                 mov dword ptr [ebp - 0x7c], edi
00404835  75 07                    jne 0x40483e
00404837  33 c0                    xor eax, eax
00404839  e9 70 01 00 00           jmp 0x4049ae
0040483e  a8 20                    test al, 0x20
00404840  74 0d                    je 0x40484f
00404842  6a 02                    push 2
00404844  57                       push edi
00404845  57                       push edi
00404846  51                       push ecx
00404847  e8 9b 16 00 00           call 0x405ee7
0040484c  83 c4 10                 add esp, 0x10
0040484f  8b 03                    mov eax, dword ptr [ebx]
00404851  03 c6                    add eax, esi
00404853  f6 40 04 80              test byte ptr [eax + 4], 0x80
00404857  0f 84 c7 00 00 00        je 0x404924
0040485d  39 bd ac 03 00 00        cmp dword ptr [ebp + 0x3ac], edi
00404863  8b 85 a8 03 00 00        mov eax, dword ptr [ebp + 0x3a8]
00404869  89 45 90                 mov dword ptr [ebp - 0x70], eax
0040486c  89 bd a4 03 00 00        mov dword ptr [ebp + 0x3a4], edi
00404872  0f 86 f3 00 00 00        jbe 0x40496b
00404878  8b 4d 90                 mov ecx, dword ptr [ebp - 0x70]
0040487b  2b 8d a8 03 00 00        sub ecx, dword ptr [ebp + 0x3a8]
00404881  8d 45 94                 lea eax, [ebp - 0x6c]
00404884  3b 8d ac 03 00 00        cmp ecx, dword ptr [ebp + 0x3ac]
0040488a  73 25                    jae 0x4048b1
0040488c  8b 55 90                 mov edx, dword ptr [ebp - 0x70]
0040488f  ff 45 90                 inc dword ptr [ebp - 0x70]
00404892  8a 12                    mov dl, byte ptr [edx]
00404894  41                       inc ecx
00404895  80 fa 0a                 cmp dl, 0xa
00404898  75 08                    jne 0x4048a2
0040489a  ff 45 84                 inc dword ptr [ebp - 0x7c]
0040489d  c6 00 0d                 mov byte ptr [eax], 0xd
004048a0  40                       inc eax
004048a1  47                       inc edi
004048a2  8b 5d 80                 mov ebx, dword ptr [ebp - 0x80]
004048a5  88 10                    mov byte ptr [eax], dl
004048a7  40                       inc eax
004048a8  47                       inc edi
004048a9  81 ff 00 04 00 00        cmp edi, 0x400
004048af  7c d3                    jl 0x404884
004048b1  8b f8                    mov edi, eax
004048b3  8d 45 94                 lea eax, [ebp - 0x6c]
004048b6  2b f8                    sub edi, eax
004048b8  6a 00                    push 0
004048ba  8d 45 88                 lea eax, [ebp - 0x78]
004048bd  50                       push eax
004048be  57                       push edi
004048bf  8d 45 94                 lea eax, [ebp - 0x6c]
004048c2  50                       push eax
004048c3  8b 03                    mov eax, dword ptr [ebx]
004048c5  ff 34 30                 push dword ptr [eax + esi]
004048c8  ff 15 54 70 40 00        call dword ptr [0x407054]
004048ce  85 c0                    test eax, eax
004048d0  74 1f                    je 0x4048f1
004048d2  8b 45 88                 mov eax, dword ptr [ebp - 0x78]
004048d5  01 45 8c                 add dword ptr [ebp - 0x74], eax
004048d8  3b c7                    cmp eax, edi
004048da  7c 21                    jl 0x4048fd
004048dc  8b 45 90                 mov eax, dword ptr [ebp - 0x70]
004048df  2b 85 a8 03 00 00        sub eax, dword ptr [ebp + 0x3a8]
004048e5  33 ff                    xor edi, edi
004048e7  3b 85 ac 03 00 00        cmp eax, dword ptr [ebp + 0x3ac]
004048ed  72 89                    jb 0x404878
004048ef  eb 0e                    jmp 0x4048ff
004048f1  ff 15 40 70 40 00        call dword ptr [0x407040]
004048f7  89 85 a4 03 00 00        mov dword ptr [ebp + 0x3a4], eax
004048fd  33 ff                    xor edi, edi
004048ff  8b 45 8c                 mov eax, dword ptr [ebp - 0x74]
00404902  3b c7                    cmp eax, edi
00404904  0f 85 8b 00 00 00        jne 0x404995
0040490a  39 bd a4 03 00 00        cmp dword ptr [ebp + 0x3a4], edi
00404910  74 59                    je 0x40496b
00404912  6a 05                    push 5
00404914  58                       pop eax
00404915  39 85 a4 03 00 00        cmp dword ptr [ebp + 0x3a4], eax
0040491b  75 40                    jne 0x40495d
0040491d  a3 f0 96 40 00           mov dword ptr [0x4096f0], eax
00404922  eb 7d                    jmp 0x4049a1
00404924  57                       push edi
00404925  8d 4d 88                 lea ecx, [ebp - 0x78]
00404928  51                       push ecx
00404929  ff b5 ac 03 00 00        push dword ptr [ebp + 0x3ac]
0040492f  ff b5 a8 03 00 00        push dword ptr [ebp + 0x3a8]
00404935  ff 30                    push dword ptr [eax]
00404937  ff 15 54 70 40 00        call dword ptr [0x407054]
0040493d  85 c0                    test eax, eax
0040493f  74 0e                    je 0x40494f
00404941  8b 45 88                 mov eax, dword ptr [ebp - 0x78]
00404944  89 bd a4 03 00 00        mov dword ptr [ebp + 0x3a4], edi
0040494a  89 45 8c                 mov dword ptr [ebp - 0x74], eax
0040494d  eb b0                    jmp 0x4048ff
0040494f  ff 15 40 70 40 00        call dword ptr [0x407040]
00404955  89 85 a4 03 00 00        mov dword ptr [ebp + 0x3a4], eax
0040495b  eb a2                    jmp 0x4048ff
0040495d  ff b5 a4 03 00 00        push dword ptr [ebp + 0x3a4]
00404963  e8 88 09 00 00           call 0x4052f0
00404968  59                       pop ecx
00404969  eb 40                    jmp 0x4049ab
0040496b  8b 03                    mov eax, dword ptr [ebx]
0040496d  f6 44 30 04 40           test byte ptr [eax + esi + 4], 0x40
00404972  74 0f                    je 0x404983
00404974  8b 85 a8 03 00 00        mov eax, dword ptr [ebp + 0x3a8]
0040497a  80 38 1a                 cmp byte ptr [eax], 0x1a
0040497d  0f 84 b4 fe ff ff        je 0x404837
00404983  c7 05 ec 96 40 00 1c 00 00 00 mov dword ptr [0x4096ec], 0x1c
0040498d  89 3d f0 96 40 00        mov dword ptr [0x4096f0], edi
00404993  eb 16                    jmp 0x4049ab
00404995  2b 45 84                 sub eax, dword ptr [ebp - 0x7c]
00404998  eb 14                    jmp 0x4049ae
0040499a  83 25 f0 96 40 00 00     and dword ptr [0x4096f0], 0
004049a1  c7 05 ec 96 40 00 09 00 00 00 mov dword ptr [0x4096ec], 9
004049ab  83 c8 ff                 or eax, 0xffffffff
004049ae  8b 8d 98 03 00 00        mov ecx, dword ptr [ebp + 0x398]
004049b4  5f                       pop edi
004049b5  5e                       pop esi
004049b6  5b                       pop ebx
004049b7  e8 56 02 00 00           call 0x404c12
004049bc  81 c5 9c 03 00 00        add ebp, 0x39c
004049c2  c9                       leave
004049c3  c3                       ret
