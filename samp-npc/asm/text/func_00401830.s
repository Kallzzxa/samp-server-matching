; FUN_00401830 @ 0x00401830, 163 bytes
00401830  53                       push ebx
00401831  8a 5c 24 10              mov bl, byte ptr [esp + 0x10]
00401835  55                       push ebp
00401836  8b 6c 24 0c              mov ebp, dword ptr [esp + 0xc]
0040183a  56                       push esi
0040183b  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
0040183f  c1 fe 03                 sar esi, 3
00401842  4e                       dec esi
00401843  84 db                    test bl, bl
00401845  0f 95 c3                 setne bl
00401848  fe cb                    dec bl
0040184a  57                       push edi
0040184b  8b f9                    mov edi, ecx
0040184d  81 e3 ff 00 00 00        and ebx, 0xff
00401853  85 f6                    test esi, esi
00401855  7e 11                    jle 0x401868
00401857  38 1c 2e                 cmp byte ptr [esi + ebp], bl
0040185a  8b cf                    mov ecx, edi
0040185c  75 33                    jne 0x401891
0040185e  e8 dd fd ff ff           call 0x401640
00401863  4e                       dec esi
00401864  85 f6                    test esi, esi
00401866  7f ef                    jg 0x401857
00401868  8a 44 24 1c              mov al, byte ptr [esp + 0x1c]
0040186c  03 f5                    add esi, ebp
0040186e  84 c0                    test al, al
00401870  74 3d                    je 0x4018af
00401872  f6 06 f0                 test byte ptr [esi], 0xf0
00401875  74 42                    je 0x4018b9
00401877  8b cf                    mov ecx, edi
00401879  e8 a2 fd ff ff           call 0x401620
0040187e  6a 01                    push 1
00401880  6a 08                    push 8
00401882  56                       push esi
00401883  8b cf                    mov ecx, edi
00401885  e8 66 fe ff ff           call 0x4016f0
0040188a  5f                       pop edi
0040188b  5e                       pop esi
0040188c  5d                       pop ebp
0040188d  5b                       pop ebx
0040188e  c2 0c 00                 ret 0xc
00401891  e8 8a fd ff ff           call 0x401620
00401896  6a 01                    push 1
00401898  8d 04 f5 08 00 00 00     lea eax, [esi*8 + 8]
0040189f  50                       push eax
004018a0  55                       push ebp
004018a1  8b cf                    mov ecx, edi
004018a3  e8 48 fe ff ff           call 0x4016f0
004018a8  5f                       pop edi
004018a9  5e                       pop esi
004018aa  5d                       pop ebp
004018ab  5b                       pop ebx
004018ac  c2 0c 00                 ret 0xc
004018af  8a 0e                    mov cl, byte ptr [esi]
004018b1  80 e1 f0                 and cl, 0xf0
004018b4  80 f9 f0                 cmp cl, 0xf0
004018b7  75 be                    jne 0x401877
004018b9  8b cf                    mov ecx, edi
004018bb  e8 80 fd ff ff           call 0x401640
004018c0  6a 01                    push 1
004018c2  6a 04                    push 4
004018c4  56                       push esi
004018c5  8b cf                    mov ecx, edi
004018c7  e8 24 fe ff ff           call 0x4016f0
004018cc  5f                       pop edi
004018cd  5e                       pop esi
004018ce  5d                       pop ebp
004018cf  5b                       pop ebx
004018d0  c2 0c 00                 ret 0xc
