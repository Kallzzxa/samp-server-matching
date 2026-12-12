; FUN_00402fba @ 0x00402fba, 193 bytes
00402fba  55                       push ebp
00402fbb  8b ec                    mov ebp, esp
00402fbd  56                       push esi
00402fbe  33 f6                    xor esi, esi
00402fc0  46                       inc esi
00402fc1  39 35 38 97 40 00        cmp dword ptr [0x409738], esi
00402fc7  57                       push edi
00402fc8  75 10                    jne 0x402fda
00402fca  ff 75 08                 push dword ptr [ebp + 8]
00402fcd  ff 15 50 70 40 00        call dword ptr [0x407050]
00402fd3  50                       push eax
00402fd4  ff 15 4c 70 40 00        call dword ptr [0x40704c]
00402fda  83 7d 0c 00              cmp dword ptr [ebp + 0xc], 0
00402fde  8a 45 10                 mov al, byte ptr [ebp + 0x10]
00402fe1  89 35 34 97 40 00        mov dword ptr [0x409734], esi
00402fe7  a2 30 97 40 00           mov byte ptr [0x409730], al
00402fec  75 52                    jne 0x403040
00402fee  8b 0d 88 ac 40 00        mov ecx, dword ptr [0x40ac88]
00402ff4  85 c9                    test ecx, ecx
00402ff6  74 29                    je 0x403021
00402ff8  a1 84 ac 40 00           mov eax, dword ptr [0x40ac84]
00402ffd  83 e8 04                 sub eax, 4
00403000  3b c1                    cmp eax, ecx
00403002  eb 16                    jmp 0x40301a
00403004  8b 00                    mov eax, dword ptr [eax]
00403006  85 c0                    test eax, eax
00403008  74 02                    je 0x40300c
0040300a  ff d0                    call eax
0040300c  a1 84 ac 40 00           mov eax, dword ptr [0x40ac84]
00403011  83 e8 04                 sub eax, 4
00403014  3b 05 88 ac 40 00        cmp eax, dword ptr [0x40ac88]
0040301a  a3 84 ac 40 00           mov dword ptr [0x40ac84], eax
0040301f  73 e3                    jae 0x403004
00403021  b8 20 90 40 00           mov eax, 0x409020
00403026  be 28 90 40 00           mov esi, 0x409028
0040302b  3b c6                    cmp eax, esi
0040302d  8b f8                    mov edi, eax
0040302f  73 0f                    jae 0x403040
00403031  8b 07                    mov eax, dword ptr [edi]
00403033  85 c0                    test eax, eax
00403035  74 02                    je 0x403039
00403037  ff d0                    call eax
00403039  83 c7 04                 add edi, 4
0040303c  3b fe                    cmp edi, esi
0040303e  72 f1                    jb 0x403031
00403040  b8 2c 90 40 00           mov eax, 0x40902c
00403045  be 30 90 40 00           mov esi, 0x409030
0040304a  3b c6                    cmp eax, esi
0040304c  8b f8                    mov edi, eax
0040304e  73 0f                    jae 0x40305f
00403050  8b 07                    mov eax, dword ptr [edi]
00403052  85 c0                    test eax, eax
00403054  74 02                    je 0x403058
00403056  ff d0                    call eax
00403058  83 c7 04                 add edi, 4
0040305b  3b fe                    cmp edi, esi
0040305d  72 f1                    jb 0x403050
0040305f  83 7d 10 00              cmp dword ptr [ebp + 0x10], 0
00403063  5f                       pop edi
00403064  5e                       pop esi
00403065  75 12                    jne 0x403079
00403067  ff 75 08                 push dword ptr [ebp + 8]
0040306a  c7 05 38 97 40 00 01 00 00 00 mov dword ptr [0x409738], 1
00403074  e8 a7 fe ff ff           call 0x402f20
00403079  5d                       pop ebp
0040307a  c3                       ret
