; FUN_00417443 @ 0x00417443, 330 bytes
00417443  53                       push ebx
00417444  47                       inc edi
00417445  00 8b 14 b1 6b f6        add byte ptr [ebx - 0x9944eec], cl
0041744b  44                       inc esp
0041744c  89 95 ee 01 00 00        mov dword ptr [ebp + 0x1ee], edx
00417452  03 35 d0 53 47 00        add esi, dword ptr [0x4753d0]
00417458  b9 11 00 00 00           mov ecx, 0x11
0041745d  bf a0 30 45 00           mov edi, 0x4530a0
00417462  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
00417464  88 1d c2 30 45 00        mov byte ptr [0x4530c2], bl
0041746a  33 ff                    xor edi, edi
0041746c  ff 85 e6 01 00 00        inc dword ptr [ebp + 0x1e6]
00417472  c7 85 de 01 00 00 02 00 00 00 mov dword ptr [ebp + 0x1de], 2
0041747c  83 bd de 01 00 00 02     cmp dword ptr [ebp + 0x1de], 2
00417483  0f 85 d7 00 00 00        jne 0x417560
00417489  ff 15 24 50 43 00        call dword ptr [0x435024]
0041748f  8b 8d ee 01 00 00        mov ecx, dword ptr [ebp + 0x1ee]
00417495  03 8d ea 01 00 00        add ecx, dword ptr [ebp + 0x1ea]
0041749b  3b c1                    cmp eax, ecx
0041749d  0f 82 bd 00 00 00        jb 0x417560
004174a3  8b 85 da 01 00 00        mov eax, dword ptr [ebp + 0x1da]
004174a9  83 f8 01                 cmp eax, 1
004174ac  75 41                    jne 0x4174ef
004174ae  50                       push eax
004174af  6a 08                    push 8
004174b1  8d 54 24 18              lea edx, [esp + 0x18]
004174b5  52                       push edx
004174b6  8d 4c 24 24              lea ecx, [esp + 0x24]
004174ba  c6 44 24 1c c8           mov byte ptr [esp + 0x1c], 0xc8
004174bf  e8 2c a2 fe ff           call 0x4016f0
004174c4  6a 3f                    push 0x3f
004174c6  68 f8 c2 44 00           push 0x44c2f8
004174cb  8d 4c 24 20              lea ecx, [esp + 0x20]
004174cf  e8 cc a2 fe ff           call 0x4017a0
004174d4  8b 4d 00                 mov ecx, dword ptr [ebp]
004174d7  8b 01                    mov eax, dword ptr [ecx]
004174d9  57                       push edi
004174da  6a 07                    push 7
004174dc  6a 01                    push 1
004174de  8d 54 24 24              lea edx, [esp + 0x24]
004174e2  52                       push edx
004174e3  ff 50 18                 call dword ptr [eax + 0x18]
004174e6  c6 05 98 30 45 00 02     mov byte ptr [0x453098], 2
004174ed  eb 45                    jmp 0x417534
004174ef  83 f8 02                 cmp eax, 2
004174f2  75 40                    jne 0x417534
004174f4  6a 01                    push 1
004174f6  6a 08                    push 8
004174f8  8d 44 24 18              lea eax, [esp + 0x18]
004174fc  50                       push eax
004174fd  8d 4c 24 24              lea ecx, [esp + 0x24]
00417501  c6 44 24 1c cf           mov byte ptr [esp + 0x1c], 0xcf
00417506  e8 e5 a1 fe ff           call 0x4016f0
0041750b  6a 44                    push 0x44
0041750d  68 a0 30 45 00           push 0x4530a0
00417512  8d 4c 24 20              lea ecx, [esp + 0x20]
00417516  e8 85 a2 fe ff           call 0x4017a0
0041751b  8b 4d 00                 mov ecx, dword ptr [ebp]
0041751e  8b 11                    mov edx, dword ptr [ecx]
00417520  57                       push edi
00417521  6a 07                    push 7
00417523  6a 01                    push 1
00417525  8d 44 24 24              lea eax, [esp + 0x24]
00417529  50                       push eax
0041752a  ff 52 18                 call dword ptr [edx + 0x18]
0041752d  c6 05 98 30 45 00 01     mov byte ptr [0x453098], 1
00417534  8b 85 fa 01 00 00        mov eax, dword ptr [ebp + 0x1fa]
0041753a  3b c7                    cmp eax, edi
0041753c  c7 85 de 01 00 00 01 00 00 00 mov dword ptr [ebp + 0x1de], 1
00417546  7e 07                    jle 0x41754f
00417548  48                       dec eax
00417549  89 85 fa 01 00 00        mov dword ptr [ebp + 0x1fa], eax
0041754f  8b 85 fe 01 00 00        mov eax, dword ptr [ebp + 0x1fe]
00417555  3b c7                    cmp eax, edi
00417557  7e 07                    jle 0x417560
00417559  48                       dec eax
0041755a  89 85 fe 01 00 00        mov dword ptr [ebp + 0x1fe], eax
00417560  8d 4c 24 18              lea ecx, [esp + 0x18]
00417564  c7 84 24 34 01 00 00 ff ff ff ff mov dword ptr [esp + 0x134], 0xffffffff
0041756f  e8 fc 9b fe ff           call 0x401170
00417574  8b 8c 24 2c 01 00 00     mov ecx, dword ptr [esp + 0x12c]
0041757b  5e                       pop esi
0041757c  5b                       pop ebx
0041757d  5f                       pop edi
0041757e  5d                       pop ebp
0041757f  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00417586  81 c4 28 01 00 00        add esp, 0x128
0041758c  c3                       ret
