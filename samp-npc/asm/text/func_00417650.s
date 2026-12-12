; FUN_00417650 @ 0x00417650, 253 bytes
00417650  6a ff                    push -1
00417652  68 6b 4a 43 00           push 0x434a6b
00417657  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041765d  50                       push eax
0041765e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00417665  81 ec 34 01 00 00        sub esp, 0x134
0041766b  8b 84 24 44 01 00 00     mov eax, dword ptr [esp + 0x144]
00417672  8b 50 10                 mov edx, dword ptr [eax + 0x10]
00417675  56                       push esi
00417676  8b f1                    mov esi, ecx
00417678  8b 48 08                 mov ecx, dword ptr [eax + 8]
0041767b  6a 00                    push 0
0041767d  51                       push ecx
0041767e  52                       push edx
0041767f  8d 4c 24 30              lea ecx, [esp + 0x30]
00417683  e8 68 9a fe ff           call 0x4010f0
00417688  83 7e 0c 02              cmp dword ptr [esi + 0xc], 2
0041768c  c7 84 24 40 01 00 00 00 00 00 00 mov dword ptr [esp + 0x140], 0
00417697  c6 44 24 07 00           mov byte ptr [esp + 7], 0
0041769c  c7 44 24 08 00 00 00 00  mov dword ptr [esp + 8], 0
004176a4  5e                       pop esi
004176a5  8d 4c 24 20              lea ecx, [esp + 0x20]
004176a9  75 7b                    jne 0x417726
004176ab  6a 01                    push 1
004176ad  6a 08                    push 8
004176af  8d 44 24 0b              lea eax, [esp + 0xb]
004176b3  50                       push eax
004176b4  e8 77 9b fe ff           call 0x401230
004176b9  6a 01                    push 1
004176bb  6a 10                    push 0x10
004176bd  8d 4c 24 0c              lea ecx, [esp + 0xc]
004176c1  51                       push ecx
004176c2  8d 4c 24 2c              lea ecx, [esp + 0x2c]
004176c6  e8 65 9b fe ff           call 0x401230
004176cb  6a 18                    push 0x18
004176cd  8d 54 24 0c              lea edx, [esp + 0xc]
004176d1  52                       push edx
004176d2  8d 4c 24 28              lea ecx, [esp + 0x28]
004176d6  e8 d5 9e fe ff           call 0x4015b0
004176db  8b 44 24 04              mov eax, dword ptr [esp + 4]
004176df  66 3d e8 03              cmp ax, 0x3e8
004176e3  73 3d                    jae 0x417722
004176e5  0f b7 c0                 movzx eax, ax
004176e8  8d 0c 40                 lea ecx, [eax + eax*2]
004176eb  8d 14 cd 38 c3 44 00     lea edx, [ecx*8 + 0x44c338]
004176f2  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
004176f6  89 0a                    mov dword ptr [edx], ecx
004176f8  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
004176fc  89 4a 04                 mov dword ptr [edx + 4], ecx
004176ff  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
00417703  89 4a 08                 mov dword ptr [edx + 8], ecx
00417706  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041770a  89 4a 0c                 mov dword ptr [edx + 0xc], ecx
0041770d  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00417711  89 4a 10                 mov dword ptr [edx + 0x10], ecx
00417714  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
00417718  89 4a 14                 mov dword ptr [edx + 0x14], ecx
0041771b  c6 80 88 3a 46 00 03     mov byte ptr [eax + 0x463a88], 3
00417722  8d 4c 24 20              lea ecx, [esp + 0x20]
00417726  c7 84 24 3c 01 00 00 ff ff ff ff mov dword ptr [esp + 0x13c], 0xffffffff
00417731  e8 3a 9a fe ff           call 0x401170
00417736  8b 8c 24 34 01 00 00     mov ecx, dword ptr [esp + 0x134]
0041773d  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00417744  81 c4 40 01 00 00        add esp, 0x140
0041774a  c2 04 00                 ret 4
