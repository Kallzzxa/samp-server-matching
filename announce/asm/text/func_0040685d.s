; FUN_0040685d @ 0x0040685d, 191 bytes
0040685d  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
00406860  e8 b7 fb ff ff           call 0x40641c
00406865  33 db                    xor ebx, ebx
00406867  33 ff                    xor edi, edi
00406869  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0040686d  3b fb                    cmp edi, ebx
0040686f  75 23                    jne 0x406894
00406871  ff 75 dc                 push dword ptr [ebp - 0x24]
00406874  e8 e3 c3 ff ff           call 0x402c5c
00406879  59                       pop ecx
0040687a  8b f8                    mov edi, eax
0040687c  3b fb                    cmp edi, ebx
0040687e  74 31                    je 0x4068b1
00406880  ff 75 dc                 push dword ptr [ebp - 0x24]
00406883  53                       push ebx
00406884  57                       push edi
00406885  e8 76 fc ff ff           call 0x406500
0040688a  83 c4 0c                 add esp, 0xc
0040688d  c7 45 c4 01 00 00 00     mov dword ptr [ebp - 0x3c], 1
00406894  ff 75 dc                 push dword ptr [ebp - 0x24]
00406897  57                       push edi
00406898  ff 75 14                 push dword ptr [ebp + 0x14]
0040689b  ff 75 d8                 push dword ptr [ebp - 0x28]
0040689e  ff 75 0c                 push dword ptr [ebp + 0xc]
004068a1  ff 75 08                 push dword ptr [ebp + 8]
004068a4  ff 15 08 70 40 00        call dword ptr [0x407008]
004068aa  89 45 dc                 mov dword ptr [ebp - 0x24], eax
004068ad  3b c3                    cmp eax, ebx
004068af  75 04                    jne 0x4068b5
004068b1  33 f6                    xor esi, esi
004068b3  eb 26                    jmp 0x4068db
004068b5  ff 75 1c                 push dword ptr [ebp + 0x1c]
004068b8  ff 75 18                 push dword ptr [ebp + 0x18]
004068bb  8d 45 dc                 lea eax, [ebp - 0x24]
004068be  50                       push eax
004068bf  57                       push edi
004068c0  ff 75 20                 push dword ptr [ebp + 0x20]
004068c3  ff 75 c0                 push dword ptr [ebp - 0x40]
004068c6  e8 88 f9 ff ff           call 0x406253
004068cb  83 c4 18                 add esp, 0x18
004068ce  8b f0                    mov esi, eax
004068d0  f7 de                    neg esi
004068d2  1b f6                    sbb esi, esi
004068d4  f7 de                    neg esi
004068d6  eb 03                    jmp 0x4068db
004068d8  8b 75 b8                 mov esi, dword ptr [ebp - 0x48]
004068db  39 5d c4                 cmp dword ptr [ebp - 0x3c], ebx
004068de  74 23                    je 0x406903
004068e0  57                       push edi
004068e1  e8 2e b9 ff ff           call 0x402214
004068e6  59                       pop ecx
004068e7  eb 1a                    jmp 0x406903
004068e9  ff 75 1c                 push dword ptr [ebp + 0x1c]
004068ec  ff 75 18                 push dword ptr [ebp + 0x18]
004068ef  ff 75 14                 push dword ptr [ebp + 0x14]
004068f2  ff 75 10                 push dword ptr [ebp + 0x10]
004068f5  ff 75 0c                 push dword ptr [ebp + 0xc]
004068f8  ff 75 08                 push dword ptr [ebp + 8]
004068fb  ff 15 08 70 40 00        call dword ptr [0x407008]
00406901  8b f0                    mov esi, eax
00406903  39 5d d8                 cmp dword ptr [ebp - 0x28], ebx
00406906  74 09                    je 0x406911
00406908  ff 75 d8                 push dword ptr [ebp - 0x28]
0040690b  e8 04 b9 ff ff           call 0x402214
00406910  59                       pop ecx
00406911  8b c6                    mov eax, esi
00406913  8d 65 ac                 lea esp, [ebp - 0x54]
00406916  e8 f0 d1 ff ff           call 0x403b0b
0040691b  c3                       ret
