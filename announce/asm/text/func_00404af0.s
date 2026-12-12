; _strlen @ 0x00404af0, 139 bytes
00404af0  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00404af4  f7 c1 03 00 00 00        test ecx, 3
00404afa  74 24                    je 0x404b20
00404afc  8a 01                    mov al, byte ptr [ecx]
00404afe  83 c1 01                 add ecx, 1
00404b01  84 c0                    test al, al
00404b03  74 4e                    je 0x404b53
00404b05  f7 c1 03 00 00 00        test ecx, 3
00404b0b  75 ef                    jne 0x404afc
00404b0d  05 00 00 00 00           add eax, 0
00404b12  8d a4 24 00 00 00 00     lea esp, [esp]
00404b19  8d a4 24 00 00 00 00     lea esp, [esp]
00404b20  8b 01                    mov eax, dword ptr [ecx]
00404b22  ba ff fe fe 7e           mov edx, 0x7efefeff
00404b27  03 d0                    add edx, eax
00404b29  83 f0 ff                 xor eax, 0xffffffff
00404b2c  33 c2                    xor eax, edx
00404b2e  83 c1 04                 add ecx, 4
00404b31  a9 00 01 01 81           test eax, 0x81010100
00404b36  74 e8                    je 0x404b20
00404b38  8b 41 fc                 mov eax, dword ptr [ecx - 4]
00404b3b  84 c0                    test al, al
00404b3d  74 32                    je 0x404b71
00404b3f  84 e4                    test ah, ah
00404b41  74 24                    je 0x404b67
00404b43  a9 00 00 ff 00           test eax, 0xff0000
00404b48  74 13                    je 0x404b5d
00404b4a  a9 00 00 00 ff           test eax, 0xff000000
00404b4f  74 02                    je 0x404b53
00404b51  eb cd                    jmp 0x404b20
00404b53  8d 41 ff                 lea eax, [ecx - 1]
00404b56  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00404b5a  2b c1                    sub eax, ecx
00404b5c  c3                       ret
00404b5d  8d 41 fe                 lea eax, [ecx - 2]
00404b60  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00404b64  2b c1                    sub eax, ecx
00404b66  c3                       ret
00404b67  8d 41 fd                 lea eax, [ecx - 3]
00404b6a  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00404b6e  2b c1                    sub eax, ecx
00404b70  c3                       ret
00404b71  8d 41 fc                 lea eax, [ecx - 4]
00404b74  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00404b78  2b c1                    sub eax, ecx
00404b7a  c3                       ret
