; FUN_0042c1a8 @ 0x0042c1a8, 157 bytes
0042c1a8  6a 0c                    push 0xc
0042c1aa  68 38 6f 43 00           push 0x436f38
0042c1af  e8 28 c4 ff ff           call 0x4285dc
0042c1b4  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0042c1b7  3b 1d 14 74 47 00        cmp ebx, dword ptr [0x477414]
0042c1bd  0f 83 8d 00 00 00        jae 0x42c250
0042c1c3  8b c3                    mov eax, ebx
0042c1c5  c1 f8 05                 sar eax, 5
0042c1c8  8d 3c 85 20 74 47 00     lea edi, [eax*4 + 0x477420]
0042c1cf  8b c3                    mov eax, ebx
0042c1d1  83 e0 1f                 and eax, 0x1f
0042c1d4  8d 34 c0                 lea esi, [eax + eax*8]
0042c1d7  c1 e6 02                 shl esi, 2
0042c1da  8b 07                    mov eax, dword ptr [edi]
0042c1dc  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
0042c1e1  74 6d                    je 0x42c250
0042c1e3  53                       push ebx
0042c1e4  e8 e3 4a 00 00           call 0x430ccc
0042c1e9  59                       pop ecx
0042c1ea  83 65 fc 00              and dword ptr [ebp - 4], 0
0042c1ee  8b 07                    mov eax, dword ptr [edi]
0042c1f0  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
0042c1f5  74 31                    je 0x42c228
0042c1f7  53                       push ebx
0042c1f8  e8 8e 4a 00 00           call 0x430c8b
0042c1fd  59                       pop ecx
0042c1fe  50                       push eax
0042c1ff  ff 15 4c 51 43 00        call dword ptr [0x43514c]
0042c205  85 c0                    test eax, eax
0042c207  75 0b                    jne 0x42c214
0042c209  ff 15 d0 50 43 00        call dword ptr [0x4350d0]
0042c20f  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042c212  eb 04                    jmp 0x42c218
0042c214  83 65 e4 00              and dword ptr [ebp - 0x1c], 0
0042c218  83 7d e4 00              cmp dword ptr [ebp - 0x1c], 0
0042c21c  74 19                    je 0x42c237
0042c21e  e8 c2 e2 ff ff           call 0x42a4e5
0042c223  8b 4d e4                 mov ecx, dword ptr [ebp - 0x1c]
0042c226  89 08                    mov dword ptr [eax], ecx
0042c228  e8 af e2 ff ff           call 0x42a4dc
0042c22d  c7 00 09 00 00 00        mov dword ptr [eax], 9
0042c233  83 4d e4 ff              or dword ptr [ebp - 0x1c], 0xffffffff
0042c237  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042c23b  e8 08 00 00 00           call 0x42c248
0042c240  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
0042c243  eb 19                    jmp 0x42c25e
