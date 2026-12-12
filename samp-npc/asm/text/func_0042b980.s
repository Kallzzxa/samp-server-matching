; _strlen @ 0x0042b980, 139 bytes
0042b980  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0042b984  f7 c1 03 00 00 00        test ecx, 3
0042b98a  74 24                    je 0x42b9b0
0042b98c  8a 01                    mov al, byte ptr [ecx]
0042b98e  83 c1 01                 add ecx, 1
0042b991  84 c0                    test al, al
0042b993  74 4e                    je 0x42b9e3
0042b995  f7 c1 03 00 00 00        test ecx, 3
0042b99b  75 ef                    jne 0x42b98c
0042b99d  05 00 00 00 00           add eax, 0
0042b9a2  8d a4 24 00 00 00 00     lea esp, [esp]
0042b9a9  8d a4 24 00 00 00 00     lea esp, [esp]
0042b9b0  8b 01                    mov eax, dword ptr [ecx]
0042b9b2  ba ff fe fe 7e           mov edx, 0x7efefeff
0042b9b7  03 d0                    add edx, eax
0042b9b9  83 f0 ff                 xor eax, 0xffffffff
0042b9bc  33 c2                    xor eax, edx
0042b9be  83 c1 04                 add ecx, 4
0042b9c1  a9 00 01 01 81           test eax, 0x81010100
0042b9c6  74 e8                    je 0x42b9b0
0042b9c8  8b 41 fc                 mov eax, dword ptr [ecx - 4]
0042b9cb  84 c0                    test al, al
0042b9cd  74 32                    je 0x42ba01
0042b9cf  84 e4                    test ah, ah
0042b9d1  74 24                    je 0x42b9f7
0042b9d3  a9 00 00 ff 00           test eax, 0xff0000
0042b9d8  74 13                    je 0x42b9ed
0042b9da  a9 00 00 00 ff           test eax, 0xff000000
0042b9df  74 02                    je 0x42b9e3
0042b9e1  eb cd                    jmp 0x42b9b0
0042b9e3  8d 41 ff                 lea eax, [ecx - 1]
0042b9e6  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0042b9ea  2b c1                    sub eax, ecx
0042b9ec  c3                       ret
0042b9ed  8d 41 fe                 lea eax, [ecx - 2]
0042b9f0  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0042b9f4  2b c1                    sub eax, ecx
0042b9f6  c3                       ret
0042b9f7  8d 41 fd                 lea eax, [ecx - 3]
0042b9fa  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0042b9fe  2b c1                    sub eax, ecx
0042ba00  c3                       ret
0042ba01  8d 41 fc                 lea eax, [ecx - 4]
0042ba04  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
0042ba08  2b c1                    sub eax, ecx
0042ba0a  c3                       ret
