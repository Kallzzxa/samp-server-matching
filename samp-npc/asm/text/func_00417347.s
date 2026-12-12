; FUN_00417347 @ 0x00417347, 244 bytes
00417347  53                       push ebx
00417348  47                       inc edi
00417349  00 8b 14 b1 6b f6        add byte ptr [ebx - 0x9944eec], cl
0041734f  3f                       aas
00417350  89 95 ee 01 00 00        mov dword ptr [ebp + 0x1ee], edx
00417356  8b 15 d4 53 47 00        mov edx, dword ptr [0x4753d4]
0041735c  66 a1 a8 1c 44 00        mov ax, word ptr [0x441ca8]
00417362  03 f2                    add esi, edx
00417364  b9 0f 00 00 00           mov ecx, 0xf
00417369  bf f8 c2 44 00           mov edi, 0x44c2f8
0041736e  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00417370  66 a5                    movsw word ptr es:[edi], word ptr [esi]
00417372  a4                       movsb byte ptr es:[edi], byte ptr [esi]
00417373  66 a3 f8 c2 44 00        mov word ptr [0x44c2f8], ax
00417379  88 1d 2c c3 44 00        mov byte ptr [0x44c32c], bl
0041737f  8b 85 fa 01 00 00        mov eax, dword ptr [ebp + 0x1fa]
00417385  85 c0                    test eax, eax
00417387  89 44 24 14              mov dword ptr [esp + 0x14], eax
0041738b  7c 5d                    jl 0x4173ea
0041738d  db 44 24 14              fild dword ptr [esp + 0x14]
00417391  d8 0d 1c c3 44 00        fmul dword ptr [0x44c31c]
00417397  d8 0d 38 5a 43 00        fmul dword ptr [0x435a38]
0041739d  d9 1d 1c c3 44 00        fstp dword ptr [0x44c31c]
004173a3  db 85 fa 01 00 00        fild dword ptr [ebp + 0x1fa]
004173a9  d8 0d 20 c3 44 00        fmul dword ptr [0x44c320]
004173af  d8 0d 38 5a 43 00        fmul dword ptr [0x435a38]
004173b5  d9 1d 20 c3 44 00        fstp dword ptr [0x44c320]
004173bb  db 85 fa 01 00 00        fild dword ptr [ebp + 0x1fa]
004173c1  d8 0d 24 c3 44 00        fmul dword ptr [0x44c324]
004173c7  d8 0d 38 5a 43 00        fmul dword ptr [0x435a38]
004173cd  d9 1d 24 c3 44 00        fstp dword ptr [0x44c324]
004173d3  8b 85 ee 01 00 00        mov eax, dword ptr [ebp + 0x1ee]
004173d9  03 c3                    add eax, ebx
004173db  89 85 ee 01 00 00        mov dword ptr [ebp + 0x1ee], eax
004173e1  66 c7 05 fe c2 44 00 20 00 mov word ptr [0x44c2fe], 0x20
004173ea  8b 85 fe 01 00 00        mov eax, dword ptr [ebp + 0x1fe]
004173f0  85 c0                    test eax, eax
004173f2  7e 76                    jle 0x41746a
004173f4  d9 05 1c c3 44 00        fld dword ptr [0x44c31c]
004173fa  d8 0d 34 5a 43 00        fmul dword ptr [0x435a34]
00417400  d9 1d 1c c3 44 00        fstp dword ptr [0x44c31c]
00417406  d9 05 20 c3 44 00        fld dword ptr [0x44c320]
0041740c  d8 0d 34 5a 43 00        fmul dword ptr [0x435a34]
00417412  d9 1d 20 c3 44 00        fstp dword ptr [0x44c320]
00417418  d9 05 24 c3 44 00        fld dword ptr [0x44c324]
0041741e  d8 0d 34 5a 43 00        fmul dword ptr [0x435a34]
00417424  d9 1d 24 c3 44 00        fstp dword ptr [0x44c324]
0041742a  8b 85 ee 01 00 00        mov eax, dword ptr [ebp + 0x1ee]
00417430  83 c0 1e                 add eax, 0x1e
00417433  89 85 ee 01 00 00        mov dword ptr [ebp + 0x1ee], eax
00417439  eb 2f                    jmp 0x41746a
