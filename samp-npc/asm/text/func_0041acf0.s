; FUN_0041acf0 @ 0x0041acf0, 154 bytes
0041acf0  83 ec 0c                 sub esp, 0xc
0041acf3  53                       push ebx
0041acf4  8b 5c 24 18              mov ebx, dword ptr [esp + 0x18]
0041acf8  56                       push esi
0041acf9  8b c3                    mov eax, ebx
0041acfb  57                       push edi
0041acfc  8b f1                    mov esi, ecx
0041acfe  c7 44 24 0c 01 00 00 00  mov dword ptr [esp + 0xc], 1
0041ad06  8d 50 01                 lea edx, [eax + 1]
0041ad09  8d a4 24 00 00 00 00     lea esp, [esp]
0041ad10  8a 08                    mov cl, byte ptr [eax]
0041ad12  40                       inc eax
0041ad13  84 c9                    test cl, cl
0041ad15  75 f9                    jne 0x41ad10
0041ad17  2b c2                    sub eax, edx
0041ad19  8b f8                    mov edi, eax
0041ad1b  8d 44 24 20              lea eax, [esp + 0x20]
0041ad1f  50                       push eax
0041ad20  68 38 5c 43 00           push 0x435c38
0041ad25  56                       push esi
0041ad26  e8 45 37 00 00           call 0x41e470
0041ad2b  83 c4 0c                 add esp, 0xc
0041ad2e  85 c0                    test eax, eax
0041ad30  75 4b                    jne 0x41ad7d
0041ad32  50                       push eax
0041ad33  50                       push eax
0041ad34  53                       push ebx
0041ad35  8d 4c 24 1c              lea ecx, [esp + 0x1c]
0041ad39  51                       push ecx
0041ad3a  8d 54 24 24              lea edx, [esp + 0x24]
0041ad3e  52                       push edx
0041ad3f  56                       push esi
0041ad40  e8 eb 52 00 00           call 0x420030
0041ad45  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0041ad49  50                       push eax
0041ad4a  56                       push esi
0041ad4b  e8 90 39 00 00           call 0x41e6e0
0041ad50  8b 4c 24 40              mov ecx, dword ptr [esp + 0x40]
0041ad54  51                       push ecx
0041ad55  8d 54 24 30              lea edx, [esp + 0x30]
0041ad59  52                       push edx
0041ad5a  56                       push esi
0041ad5b  e8 c0 39 00 00           call 0x41e720
0041ad60  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
0041ad64  47                       inc edi
0041ad65  57                       push edi
0041ad66  6a 00                    push 0
0041ad68  50                       push eax
0041ad69  53                       push ebx
0041ad6a  e8 51 50 00 00           call 0x41fdc0
0041ad6f  8b 4c 24 50              mov ecx, dword ptr [esp + 0x50]
0041ad73  51                       push ecx
0041ad74  56                       push esi
0041ad75  e8 a6 4e 00 00           call 0x41fc20
0041ad7a  83 c4 44                 add esp, 0x44
0041ad7d  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0041ad81  5f                       pop edi
0041ad82  5e                       pop esi
0041ad83  5b                       pop ebx
0041ad84  83 c4 0c                 add esp, 0xc
0041ad87  c2 08 00                 ret 8
