; FUN_0040545c @ 0x0040545c, 130 bytes
0040545c  56                       push esi
0040545d  ff 35 88 ac 40 00        push dword ptr [0x40ac88]
00405463  e8 16 16 00 00           call 0x406a7e
00405468  59                       pop ecx
00405469  8b 0d 84 ac 40 00        mov ecx, dword ptr [0x40ac84]
0040546f  8b f0                    mov esi, eax
00405471  a1 88 ac 40 00           mov eax, dword ptr [0x40ac88]
00405476  8b d1                    mov edx, ecx
00405478  2b d0                    sub edx, eax
0040547a  83 c2 04                 add edx, 4
0040547d  3b f2                    cmp esi, edx
0040547f  73 4e                    jae 0x4054cf
00405481  b9 00 08 00 00           mov ecx, 0x800
00405486  3b f1                    cmp esi, ecx
00405488  73 02                    jae 0x40548c
0040548a  8b ce                    mov ecx, esi
0040548c  03 ce                    add ecx, esi
0040548e  51                       push ecx
0040548f  50                       push eax
00405490  e8 87 14 00 00           call 0x40691c
00405495  85 c0                    test eax, eax
00405497  59                       pop ecx
00405498  59                       pop ecx
00405499  75 17                    jne 0x4054b2
0040549b  83 c6 10                 add esi, 0x10
0040549e  56                       push esi
0040549f  ff 35 88 ac 40 00        push dword ptr [0x40ac88]
004054a5  e8 72 14 00 00           call 0x40691c
004054aa  85 c0                    test eax, eax
004054ac  59                       pop ecx
004054ad  59                       pop ecx
004054ae  75 02                    jne 0x4054b2
004054b0  5e                       pop esi
004054b1  c3                       ret
004054b2  8b 0d 84 ac 40 00        mov ecx, dword ptr [0x40ac84]
004054b8  2b 0d 88 ac 40 00        sub ecx, dword ptr [0x40ac88]
004054be  a3 88 ac 40 00           mov dword ptr [0x40ac88], eax
004054c3  c1 f9 02                 sar ecx, 2
004054c6  8d 0c 88                 lea ecx, [eax + ecx*4]
004054c9  89 0d 84 ac 40 00        mov dword ptr [0x40ac84], ecx
004054cf  8b 44 24 08              mov eax, dword ptr [esp + 8]
004054d3  89 01                    mov dword ptr [ecx], eax
004054d5  83 05 84 ac 40 00 04     add dword ptr [0x40ac84], 4
004054dc  5e                       pop esi
004054dd  c3                       ret
