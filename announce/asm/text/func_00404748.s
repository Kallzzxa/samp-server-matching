; FUN_00404748 @ 0x00404748, 140 bytes
00404748  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040474c  3b 05 68 ab 40 00        cmp eax, dword ptr [0x40ab68]
00404752  53                       push ebx
00404753  56                       push esi
00404754  57                       push edi
00404755  73 65                    jae 0x4047bc
00404757  8b c8                    mov ecx, eax
00404759  c1 f9 05                 sar ecx, 5
0040475c  8b f0                    mov esi, eax
0040475e  83 e6 1f                 and esi, 0x1f
00404761  8d 3c 8d 80 ab 40 00     lea edi, [ecx*4 + 0x40ab80]
00404768  8b 0f                    mov ecx, dword ptr [edi]
0040476a  c1 e6 03                 shl esi, 3
0040476d  f6 44 31 04 01           test byte ptr [ecx + esi + 4], 1
00404772  74 48                    je 0x4047bc
00404774  50                       push eax
00404775  e8 4f 0c 00 00           call 0x4053c9
0040477a  83 f8 ff                 cmp eax, -1
0040477d  59                       pop ecx
0040477e  74 43                    je 0x4047c3
00404780  ff 74 24 18              push dword ptr [esp + 0x18]
00404784  6a 00                    push 0
00404786  ff 74 24 1c              push dword ptr [esp + 0x1c]
0040478a  50                       push eax
0040478b  ff 15 94 70 40 00        call dword ptr [0x407094]
00404791  8b d8                    mov ebx, eax
00404793  83 fb ff                 cmp ebx, -1
00404796  75 08                    jne 0x4047a0
00404798  ff 15 40 70 40 00        call dword ptr [0x407040]
0040479e  eb 02                    jmp 0x4047a2
004047a0  33 c0                    xor eax, eax
004047a2  85 c0                    test eax, eax
004047a4  74 09                    je 0x4047af
004047a6  50                       push eax
004047a7  e8 44 0b 00 00           call 0x4052f0
004047ac  59                       pop ecx
004047ad  eb 1e                    jmp 0x4047cd
004047af  8b 07                    mov eax, dword ptr [edi]
004047b1  8d 44 30 04              lea eax, [eax + esi + 4]
004047b5  80 20 fd                 and byte ptr [eax], 0xfd
004047b8  8b c3                    mov eax, ebx
004047ba  eb 14                    jmp 0x4047d0
004047bc  83 25 f0 96 40 00 00     and dword ptr [0x4096f0], 0
004047c3  c7 05 ec 96 40 00 09 00 00 00 mov dword ptr [0x4096ec], 9
004047cd  83 c8 ff                 or eax, 0xffffffff
004047d0  5f                       pop edi
004047d1  5e                       pop esi
004047d2  5b                       pop ebx
004047d3  c3                       ret
