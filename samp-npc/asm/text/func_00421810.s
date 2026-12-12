; FUN_00421810 @ 0x00421810, 216 bytes
00421810  55                       push ebp
00421811  8b ec                    mov ebp, esp
00421813  83 ec 10                 sub esp, 0x10
00421816  53                       push ebx
00421817  56                       push esi
00421818  8b 75 08                 mov esi, dword ptr [ebp + 8]
0042181b  57                       push edi
0042181c  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
0042181f  8b 4f 04                 mov ecx, dword ptr [edi + 4]
00421822  8d 45 f0                 lea eax, [ebp - 0x10]
00421825  50                       push eax
00421826  51                       push ecx
00421827  56                       push esi
00421828  c7 45 f8 ca 26 00 00     mov dword ptr [ebp - 8], 0x26ca
0042182f  e8 3c e3 ff ff           call 0x41fb70
00421834  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
00421837  8d 55 fc                 lea edx, [ebp - 4]
0042183a  52                       push edx
0042183b  50                       push eax
0042183c  56                       push esi
0042183d  e8 2e e3 ff ff           call 0x41fb70
00421842  8b 55 fc                 mov edx, dword ptr [ebp - 4]
00421845  8d 4d f4                 lea ecx, [ebp - 0xc]
00421848  51                       push ecx
00421849  52                       push edx
0042184a  e8 f1 e3 ff ff           call 0x41fc40
0042184f  8b 45 f4                 mov eax, dword ptr [ebp - 0xc]
00421852  83 c4 20                 add esp, 0x20
00421855  85 c0                    test eax, eax
00421857  0f 8e 87 00 00 00        jle 0x4218e4
0042185d  8d 78 01                 lea edi, [eax + 1]
00421860  8b c7                    mov eax, edi
00421862  83 c0 03                 add eax, 3
00421865  83 e0 fc                 and eax, 0xfffffffc
00421868  e8 03 41 00 00           call 0x425970
0042186d  8b f4                    mov esi, esp
0042186f  85 f6                    test esi, esi
00421871  74 71                    je 0x4218e4
00421873  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00421876  57                       push edi
00421877  6a 00                    push 0
00421879  50                       push eax
0042187a  56                       push esi
0042187b  e8 40 e5 ff ff           call 0x41fdc0
00421880  83 c4 10                 add esp, 0x10
00421883  6a 3a                    push 0x3a
00421885  56                       push esi
00421886  e8 35 52 00 00           call 0x426ac0
0042188b  8b f8                    mov edi, eax
0042188d  83 c4 08                 add esp, 8
00421890  85 ff                    test edi, edi
00421892  74 23                    je 0x4218b7
00421894  0f be 4f 01              movsx ecx, byte ptr [edi + 1]
00421898  8d 5f 01                 lea ebx, [edi + 1]
0042189b  51                       push ecx
0042189c  e8 99 51 00 00           call 0x426a3a
004218a1  83 c4 04                 add esp, 4
004218a4  85 c0                    test eax, eax
004218a6  74 0f                    je 0x4218b7
004218a8  53                       push ebx
004218a9  c6 07 00                 mov byte ptr [edi], 0
004218ac  e8 c1 39 00 00           call 0x425272
004218b1  83 c4 04                 add esp, 4
004218b4  89 45 f8                 mov dword ptr [ebp - 8], eax
004218b7  8b 55 0c                 mov edx, dword ptr [ebp + 0xc]
004218ba  8b 42 08                 mov eax, dword ptr [edx + 8]
004218bd  8b 4d f0                 mov ecx, dword ptr [ebp - 0x10]
004218c0  8b 55 f8                 mov edx, dword ptr [ebp - 8]
004218c3  c1 e0 02                 shl eax, 2
004218c6  50                       push eax
004218c7  51                       push ecx
004218c8  52                       push edx
004218c9  e8 32 fd ff ff           call 0x421600
004218ce  33 c9                    xor ecx, ecx
004218d0  83 c4 0c                 add esp, 0xc
004218d3  85 c0                    test eax, eax
004218d5  0f 9f c1                 setg cl
004218d8  8b c1                    mov eax, ecx
004218da  8d 65 e4                 lea esp, [ebp - 0x1c]
004218dd  5f                       pop edi
004218de  5e                       pop esi
004218df  5b                       pop ebx
004218e0  8b e5                    mov esp, ebp
004218e2  5d                       pop ebp
004218e3  c3                       ret
004218e4  33 f6                    xor esi, esi
004218e6  eb cf                    jmp 0x4218b7
