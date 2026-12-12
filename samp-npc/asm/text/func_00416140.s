; FUN_00416140 @ 0x00416140, 221 bytes
00416140  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00416145  66 3d e8 03              cmp ax, 0x3e8
00416149  0f 83 c9 00 00 00        jae 0x416218
0041614f  0f b7 c0                 movzx eax, ax
00416152  8b 0c 85 f8 20 45 00     mov ecx, dword ptr [eax*4 + 0x4520f8]
00416159  85 c9                    test ecx, ecx
0041615b  0f 84 b7 00 00 00        je 0x416218
00416161  8a 88 88 3a 46 00        mov cl, byte ptr [eax + 0x463a88]
00416167  80 f9 01                 cmp cl, 1
0041616a  75 35                    jne 0x4161a1
0041616c  8b 54 24 08              mov edx, dword ptr [esp + 8]
00416170  6b c0 44                 imul eax, eax, 0x44
00416173  66 8b 88 ea 30 45 00     mov cx, word ptr [eax + 0x4530ea]
0041617a  66 89 0a                 mov word ptr [edx], cx
0041617d  66 8b 88 e8 30 45 00     mov cx, word ptr [eax + 0x4530e8]
00416184  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
00416188  66 89 0a                 mov word ptr [edx], cx
0041618b  66 8b 80 ec 30 45 00     mov ax, word ptr [eax + 0x4530ec]
00416192  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
00416196  66 89 01                 mov word ptr [ecx], ax
00416199  b8 01 00 00 00           mov eax, 1
0041619e  c2 10 00                 ret 0x10
004161a1  80 f9 02                 cmp cl, 2
004161a4  75 35                    jne 0x4161db
004161a6  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
004161aa  6b c0 3f                 imul eax, eax, 0x3f
004161ad  66 8b 90 b4 5d 46 00     mov dx, word ptr [eax + 0x465db4]
004161b4  66 89 11                 mov word ptr [ecx], dx
004161b7  66 8b 90 b2 5d 46 00     mov dx, word ptr [eax + 0x465db2]
004161be  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
004161c2  66 89 11                 mov word ptr [ecx], dx
004161c5  66 8b 90 b6 5d 46 00     mov dx, word ptr [eax + 0x465db6]
004161cc  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
004161d0  66 89 10                 mov word ptr [eax], dx
004161d3  b8 01 00 00 00           mov eax, 1
004161d8  c2 10 00                 ret 0x10
004161db  80 f9 03                 cmp cl, 3
004161de  75 38                    jne 0x416218
004161e0  8b 54 24 08              mov edx, dword ptr [esp + 8]
004161e4  8d 04 40                 lea eax, [eax + eax*2]
004161e7  c1 e0 03                 shl eax, 3
004161ea  66 8b 88 40 c3 44 00     mov cx, word ptr [eax + 0x44c340]
004161f1  66 89 0a                 mov word ptr [edx], cx
004161f4  66 8b 88 3e c3 44 00     mov cx, word ptr [eax + 0x44c33e]
004161fb  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
004161ff  66 89 0a                 mov word ptr [edx], cx
00416202  66 8b 80 42 c3 44 00     mov ax, word ptr [eax + 0x44c342]
00416209  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041620d  66 89 01                 mov word ptr [ecx], ax
00416210  b8 01 00 00 00           mov eax, 1
00416215  c2 10 00                 ret 0x10
00416218  33 c0                    xor eax, eax
0041621a  c2 10 00                 ret 0x10
