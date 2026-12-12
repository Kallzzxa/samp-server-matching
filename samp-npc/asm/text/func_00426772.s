; FUN_00426772 @ 0x00426772, 155 bytes
00426772  6a 14                    push 0x14
00426774  68 10 6a 43 00           push 0x436a10
00426779  e8 5e 1e 00 00           call 0x4285dc
0042677e  33 ff                    xor edi, edi
00426780  89 7d e4                 mov dword ptr [ebp - 0x1c], edi
00426783  89 7d dc                 mov dword ptr [ebp - 0x24], edi
00426786  6a 01                    push 1
00426788  e8 8d 12 00 00           call 0x427a1a
0042678d  59                       pop ecx
0042678e  89 7d fc                 mov dword ptr [ebp - 4], edi
00426791  33 f6                    xor esi, esi
00426793  89 75 e0                 mov dword ptr [ebp - 0x20], esi
00426796  3b 35 60 85 47 00        cmp esi, dword ptr [0x478560]
0042679c  0f 8d 81 00 00 00        jge 0x426823
004267a2  a1 48 75 47 00           mov eax, dword ptr [0x477548]
004267a7  8b 04 b0                 mov eax, dword ptr [eax + esi*4]
004267aa  3b c7                    cmp eax, edi
004267ac  74 5c                    je 0x42680a
004267ae  f6 40 0c 83              test byte ptr [eax + 0xc], 0x83
004267b2  74 56                    je 0x42680a
004267b4  50                       push eax
004267b5  56                       push esi
004267b6  e8 d1 01 00 00           call 0x42698c
004267bb  59                       pop ecx
004267bc  59                       pop ecx
004267bd  33 d2                    xor edx, edx
004267bf  42                       inc edx
004267c0  89 55 fc                 mov dword ptr [ebp - 4], edx
004267c3  a1 48 75 47 00           mov eax, dword ptr [0x477548]
004267c8  8b 04 b0                 mov eax, dword ptr [eax + esi*4]
004267cb  8b 48 0c                 mov ecx, dword ptr [eax + 0xc]
004267ce  f6 c1 83                 test cl, 0x83
004267d1  74 2f                    je 0x426802
004267d3  39 55 08                 cmp dword ptr [ebp + 8], edx
004267d6  75 11                    jne 0x4267e9
004267d8  50                       push eax
004267d9  e8 66 ff ff ff           call 0x426744
004267de  59                       pop ecx
004267df  83 f8 ff                 cmp eax, -1
004267e2  74 1e                    je 0x426802
004267e4  ff 45 e4                 inc dword ptr [ebp - 0x1c]
004267e7  eb 19                    jmp 0x426802
004267e9  39 7d 08                 cmp dword ptr [ebp + 8], edi
004267ec  75 14                    jne 0x426802
004267ee  f6 c1 02                 test cl, 2
004267f1  74 0f                    je 0x426802
004267f3  50                       push eax
004267f4  e8 4b ff ff ff           call 0x426744
004267f9  59                       pop ecx
004267fa  83 f8 ff                 cmp eax, -1
004267fd  75 03                    jne 0x426802
004267ff  09 45 dc                 or dword ptr [ebp - 0x24], eax
00426802  89 7d fc                 mov dword ptr [ebp - 4], edi
00426805  e8 08 00 00 00           call 0x426812
0042680a  46                       inc esi
0042680b  eb 86                    jmp 0x426793
