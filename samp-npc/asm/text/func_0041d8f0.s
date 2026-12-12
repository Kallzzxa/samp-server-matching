; FUN_0041d8f0 @ 0x0041d8f0, 642 bytes
0041d8f0  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041d8f4  81 ec bc 00 00 00        sub esp, 0xbc
0041d8fa  53                       push ebx
0041d8fb  55                       push ebp
0041d8fc  68 08 52 43 00           push 0x435208
0041d901  50                       push eax
0041d902  e8 d7 7d 00 00           call 0x4256de
0041d907  8b e8                    mov ebp, eax
0041d909  33 db                    xor ebx, ebx
0041d90b  83 c4 08                 add esp, 8
0041d90e  3b eb                    cmp ebp, ebx
0041d910  75 0b                    jne 0x41d91d
0041d912  5d                       pop ebp
0041d913  33 c0                    xor eax, eax
0041d915  5b                       pop ebx
0041d916  81 c4 bc 00 00 00        add esp, 0xbc
0041d91c  c3                       ret
0041d91d  57                       push edi
0041d91e  55                       push ebp
0041d91f  6a 04                    push 4
0041d921  8d 4c 24 3c              lea ecx, [esp + 0x3c]
0041d925  6a 01                    push 1
0041d927  51                       push ecx
0041d928  c7 44 24 44 e8 03 00 00  mov dword ptr [esp + 0x44], 0x3e8
0041d930  c7 44 24 40 01 00 00 00  mov dword ptr [esp + 0x40], 1
0041d938  e8 77 81 00 00           call 0x425ab4
0041d93d  55                       push ebp
0041d93e  6a 04                    push 4
0041d940  8d 54 24 48              lea edx, [esp + 0x48]
0041d944  6a 01                    push 1
0041d946  52                       push edx
0041d947  e8 68 81 00 00           call 0x425ab4
0041d94c  33 c0                    xor eax, eax
0041d94e  b9 0f 00 00 00           mov ecx, 0xf
0041d953  8d 7c 24 58              lea edi, [esp + 0x58]
0041d957  f3 ab                    rep stosd dword ptr es:[edi], eax
0041d959  66 ab                    stosw word ptr es:[edi], ax
0041d95b  aa                       stosb byte ptr es:[edi], al
0041d95c  a1 2c 66 47 00           mov eax, dword ptr [0x47662c]
0041d961  83 c4 20                 add esp, 0x20
0041d964  33 ff                    xor edi, edi
0041d966  3b c3                    cmp eax, ebx
0041d968  0f 84 ec 01 00 00        je 0x41db5a
0041d96e  56                       push esi
0041d96f  33 f6                    xor esi, esi
0041d971  a1 28 66 47 00           mov eax, dword ptr [0x476628]
0041d976  66 8b 0c 06              mov cx, word ptr [esi + eax]
0041d97a  66 89 4c 24 3c           mov word ptr [esp + 0x3c], cx
0041d97f  66 8b 54 06 02           mov dx, word ptr [esi + eax + 2]
0041d984  66 89 54 24 3e           mov word ptr [esp + 0x3e], dx
0041d989  66 8b 4c 06 04           mov cx, word ptr [esi + eax + 4]
0041d98e  66 89 4c 24 40           mov word ptr [esp + 0x40], cx
0041d993  66 8b 54 06 06           mov dx, word ptr [esi + eax + 6]
0041d998  8a 4c 24 72              mov cl, byte ptr [esp + 0x72]
0041d99c  66 89 54 24 42           mov word ptr [esp + 0x42], dx
0041d9a1  8a 54 06 3e              mov dl, byte ptr [esi + eax + 0x3e]
0041d9a5  32 d1                    xor dl, cl
0041d9a7  80 e2 3f                 and dl, 0x3f
0041d9aa  32 ca                    xor cl, dl
0041d9ac  88 4c 24 72              mov byte ptr [esp + 0x72], cl
0041d9b0  88 5c 24 74              mov byte ptr [esp + 0x74], bl
0041d9b4  8a 4c 06 3c              mov cl, byte ptr [esi + eax + 0x3c]
0041d9b8  88 4c 24 70              mov byte ptr [esp + 0x70], cl
0041d9bc  8a 54 06 3d              mov dl, byte ptr [esi + eax + 0x3d]
0041d9c0  88 54 24 71              mov byte ptr [esp + 0x71], dl
0041d9c4  8a 4c 06 3f              mov cl, byte ptr [esi + eax + 0x3f]
0041d9c8  88 4c 24 73              mov byte ptr [esp + 0x73], cl
0041d9cc  d9 44 06 38              fld dword ptr [esi + eax + 0x38]
0041d9d0  d9 5c 24 6c              fstp dword ptr [esp + 0x6c]
0041d9d4  8b 54 06 43              mov edx, dword ptr [esi + eax + 0x43]
0041d9d8  89 54 24 77              mov dword ptr [esp + 0x77], edx
0041d9dc  8d 4c 06 20              lea ecx, [esi + eax + 0x20]
0041d9e0  8b 11                    mov edx, dword ptr [ecx]
0041d9e2  89 54 24 54              mov dword ptr [esp + 0x54], edx
0041d9e6  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041d9e9  89 54 24 58              mov dword ptr [esp + 0x58], edx
0041d9ed  8b 49 08                 mov ecx, dword ptr [ecx + 8]
0041d9f0  89 4c 24 5c              mov dword ptr [esp + 0x5c], ecx
0041d9f4  8d 54 06 2c              lea edx, [esi + eax + 0x2c]
0041d9f8  8b 0a                    mov ecx, dword ptr [edx]
0041d9fa  89 4c 24 60              mov dword ptr [esp + 0x60], ecx
0041d9fe  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0041da01  89 4c 24 64              mov dword ptr [esp + 0x64], ecx
0041da05  8b 52 08                 mov edx, dword ptr [edx + 8]
0041da08  89 54 24 68              mov dword ptr [esp + 0x68], edx
0041da0c  66 89 5c 24 75           mov word ptr [esp + 0x75], bx
0041da11  8d 4c 06 08              lea ecx, [esi + eax + 8]
0041da15  8b 11                    mov edx, dword ptr [ecx]
0041da17  89 54 24 1c              mov dword ptr [esp + 0x1c], edx
0041da1b  8b 51 04                 mov edx, dword ptr [ecx + 4]
0041da1e  89 54 24 20              mov dword ptr [esp + 0x20], edx
0041da22  8b 49 08                 mov ecx, dword ptr [ecx + 8]
0041da25  89 4c 24 24              mov dword ptr [esp + 0x24], ecx
0041da29  8d 54 06 14              lea edx, [esi + eax + 0x14]
0041da2d  8b 02                    mov eax, dword ptr [edx]
0041da2f  89 44 24 28              mov dword ptr [esp + 0x28], eax
0041da33  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0041da36  89 4c 24 2c              mov dword ptr [esp + 0x2c], ecx
0041da3a  8b 52 08                 mov edx, dword ptr [edx + 8]
0041da3d  8d 44 24 1c              lea eax, [esp + 0x1c]
0041da41  50                       push eax
0041da42  8d 4c 24 2c              lea ecx, [esp + 0x2c]
0041da46  89 54 24 34              mov dword ptr [esp + 0x34], edx
0041da4a  51                       push ecx
0041da4b  8d 54 24 18              lea edx, [esp + 0x18]
0041da4f  52                       push edx
0041da50  e8 3b 63 00 00           call 0x423d90
0041da55  d9 44 24 1c              fld dword ptr [esp + 0x1c]
0041da59  d8 0d fc 61 43 00        fmul dword ptr [0x4361fc]
0041da5f  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0041da63  8b 4c 24 2c              mov ecx, dword ptr [esp + 0x2c]
0041da67  8b 54 24 30              mov edx, dword ptr [esp + 0x30]
0041da6b  d9 5c 24 1c              fstp dword ptr [esp + 0x1c]
0041da6f  89 84 24 98 00 00 00     mov dword ptr [esp + 0x98], eax
0041da76  d9 44 24 20              fld dword ptr [esp + 0x20]
0041da7a  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0041da7e  d8 0d fc 61 43 00        fmul dword ptr [0x4361fc]
0041da84  89 8c 24 9c 00 00 00     mov dword ptr [esp + 0x9c], ecx
0041da8b  8b 4c 24 38              mov ecx, dword ptr [esp + 0x38]
0041da8f  89 94 24 a0 00 00 00     mov dword ptr [esp + 0xa0], edx
0041da96  d9 5c 24 20              fstp dword ptr [esp + 0x20]
0041da9a  89 84 24 a8 00 00 00     mov dword ptr [esp + 0xa8], eax
0041daa1  d9 44 24 24              fld dword ptr [esp + 0x24]
0041daa5  89 8c 24 ac 00 00 00     mov dword ptr [esp + 0xac], ecx
0041daac  d8 0d fc 61 43 00        fmul dword ptr [0x4361fc]
0041dab2  d9 5c 24 24              fstp dword ptr [esp + 0x24]
0041dab6  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0041daba  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
0041dabe  8b 54 24 3c              mov edx, dword ptr [esp + 0x3c]
0041dac2  89 84 24 b8 00 00 00     mov dword ptr [esp + 0xb8], eax
0041dac9  8d 84 24 88 00 00 00     lea eax, [esp + 0x88]
0041dad0  89 8c 24 bc 00 00 00     mov dword ptr [esp + 0xbc], ecx
0041dad7  89 94 24 b0 00 00 00     mov dword ptr [esp + 0xb0], edx
0041dade  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
0041dae2  50                       push eax
0041dae3  8d 8c 24 9c 00 00 00     lea ecx, [esp + 0x9c]
0041daea  51                       push ecx
0041daeb  89 94 24 c8 00 00 00     mov dword ptr [esp + 0xc8], edx
0041daf2  e8 49 65 00 00           call 0x424040
0041daf7  8b 84 24 94 00 00 00     mov eax, dword ptr [esp + 0x94]
0041dafe  8b 8c 24 98 00 00 00     mov ecx, dword ptr [esp + 0x98]
0041db05  8b 94 24 90 00 00 00     mov edx, dword ptr [esp + 0x90]
0041db0c  55                       push ebp
0041db0d  89 44 24 60              mov dword ptr [esp + 0x60], eax
0041db11  a1 20 66 47 00           mov eax, dword ptr [0x476620]
0041db16  6a 04                    push 4
0041db18  89 4c 24 68              mov dword ptr [esp + 0x68], ecx
0041db1c  89 54 24 60              mov dword ptr [esp + 0x60], edx
0041db20  8b 94 24 a4 00 00 00     mov edx, dword ptr [esp + 0xa4]
0041db27  8d 0c b8                 lea ecx, [eax + edi*4]
0041db2a  6a 01                    push 1
0041db2c  51                       push ecx
0041db2d  89 54 24 74              mov dword ptr [esp + 0x74], edx
0041db31  e8 7e 7f 00 00           call 0x425ab4
0041db36  55                       push ebp
0041db37  6a 3f                    push 0x3f
0041db39  8d 54 24 68              lea edx, [esp + 0x68]
0041db3d  6a 01                    push 1
0041db3f  52                       push edx
0041db40  e8 6f 7f 00 00           call 0x425ab4
0041db45  a1 2c 66 47 00           mov eax, dword ptr [0x47662c]
0041db4a  83 c4 34                 add esp, 0x34
0041db4d  47                       inc edi
0041db4e  83 c6 47                 add esi, 0x47
0041db51  3b f8                    cmp edi, eax
0041db53  0f 85 18 fe ff ff        jne 0x41d971
0041db59  5e                       pop esi
0041db5a  55                       push ebp
0041db5b  e8 9c 79 00 00           call 0x4254fc
0041db60  83 c4 04                 add esp, 4
0041db63  5f                       pop edi
0041db64  5d                       pop ebp
0041db65  b8 01 00 00 00           mov eax, 1
0041db6a  5b                       pop ebx
0041db6b  81 c4 bc 00 00 00        add esp, 0xbc
0041db71  c3                       ret
