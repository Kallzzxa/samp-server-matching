; FUN_0041fbc0 @ 0x0041fbc0, 94 bytes
0041fbc0  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041fbc4  8b 48 04                 mov ecx, dword ptr [eax + 4]
0041fbc7  85 c9                    test ecx, ecx
0041fbc9  75 07                    jne 0x41fbd2
0041fbcb  8b 10                    mov edx, dword ptr [eax]
0041fbcd  8b 4a 10                 mov ecx, dword ptr [edx + 0x10]
0041fbd0  03 ca                    add ecx, edx
0041fbd2  8b 50 18                 mov edx, dword ptr [eax + 0x18]
0041fbd5  53                       push ebx
0041fbd6  8b 58 20                 mov ebx, dword ptr [eax + 0x20]
0041fbd9  56                       push esi
0041fbda  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
0041fbde  57                       push edi
0041fbdf  8d 3c b5 00 00 00 00     lea edi, [esi*4]
0041fbe6  2b df                    sub ebx, edi
0041fbe8  2b da                    sub ebx, edx
0041fbea  83 fb 40                 cmp ebx, 0x40
0041fbed  73 09                    jae 0x41fbf8
0041fbef  5f                       pop edi
0041fbf0  5e                       pop esi
0041fbf1  b8 10 00 00 00           mov eax, 0x10
0041fbf6  5b                       pop ebx
0041fbf7  c3                       ret
0041fbf8  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
0041fbfc  89 17                    mov dword ptr [edi], edx
0041fbfe  8b 50 18                 mov edx, dword ptr [eax + 0x18]
0041fc01  03 d1                    add edx, ecx
0041fc03  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0041fc07  89 11                    mov dword ptr [ecx], edx
0041fc09  8b 48 18                 mov ecx, dword ptr [eax + 0x18]
0041fc0c  8d 14 b5 00 00 00 00     lea edx, [esi*4]
0041fc13  5f                       pop edi
0041fc14  03 ca                    add ecx, edx
0041fc16  5e                       pop esi
0041fc17  89 48 18                 mov dword ptr [eax + 0x18], ecx
0041fc1a  33 c0                    xor eax, eax
0041fc1c  5b                       pop ebx
0041fc1d  c3                       ret
