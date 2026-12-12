; FUN_00405630 @ 0x00405630, 232 bytes
00405630  8b 4c 24 04              mov ecx, dword ptr [esp + 4]
00405634  57                       push edi
00405635  f7 c1 03 00 00 00        test ecx, 3
0040563b  74 13                    je 0x405650
0040563d  8a 01                    mov al, byte ptr [ecx]
0040563f  83 c1 01                 add ecx, 1
00405642  84 c0                    test al, al
00405644  74 3d                    je 0x405683
00405646  f7 c1 03 00 00 00        test ecx, 3
0040564c  75 ef                    jne 0x40563d
0040564e  8b ff                    mov edi, edi
00405650  8b 01                    mov eax, dword ptr [ecx]
00405652  ba ff fe fe 7e           mov edx, 0x7efefeff
00405657  03 d0                    add edx, eax
00405659  83 f0 ff                 xor eax, 0xffffffff
0040565c  33 c2                    xor eax, edx
0040565e  83 c1 04                 add ecx, 4
00405661  a9 00 01 01 81           test eax, 0x81010100
00405666  74 e8                    je 0x405650
00405668  8b 41 fc                 mov eax, dword ptr [ecx - 4]
0040566b  84 c0                    test al, al
0040566d  74 23                    je 0x405692
0040566f  84 e4                    test ah, ah
00405671  74 1a                    je 0x40568d
00405673  a9 00 00 ff 00           test eax, 0xff0000
00405678  74 0e                    je 0x405688
0040567a  a9 00 00 00 ff           test eax, 0xff000000
0040567f  74 02                    je 0x405683
00405681  eb cd                    jmp 0x405650
00405683  8d 79 ff                 lea edi, [ecx - 1]
00405686  eb 0d                    jmp 0x405695
00405688  8d 79 fe                 lea edi, [ecx - 2]
0040568b  eb 08                    jmp 0x405695
0040568d  8d 79 fd                 lea edi, [ecx - 3]
00405690  eb 03                    jmp 0x405695
00405692  8d 79 fc                 lea edi, [ecx - 4]
00405695  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
00405699  f7 c1 03 00 00 00        test ecx, 3
0040569f  74 1d                    je 0x4056be
004056a1  8a 11                    mov dl, byte ptr [ecx]
004056a3  83 c1 01                 add ecx, 1
004056a6  84 d2                    test dl, dl
004056a8  74 66                    je 0x405710
004056aa  88 17                    mov byte ptr [edi], dl
004056ac  83 c7 01                 add edi, 1
004056af  f7 c1 03 00 00 00        test ecx, 3
004056b5  75 ea                    jne 0x4056a1
004056b7  eb 05                    jmp 0x4056be
004056b9  89 17                    mov dword ptr [edi], edx
004056bb  83 c7 04                 add edi, 4
004056be  ba ff fe fe 7e           mov edx, 0x7efefeff
004056c3  8b 01                    mov eax, dword ptr [ecx]
004056c5  03 d0                    add edx, eax
004056c7  83 f0 ff                 xor eax, 0xffffffff
004056ca  33 c2                    xor eax, edx
004056cc  8b 11                    mov edx, dword ptr [ecx]
004056ce  83 c1 04                 add ecx, 4
004056d1  a9 00 01 01 81           test eax, 0x81010100
004056d6  74 e1                    je 0x4056b9
004056d8  84 d2                    test dl, dl
004056da  74 34                    je 0x405710
004056dc  84 f6                    test dh, dh
004056de  74 27                    je 0x405707
004056e0  f7 c2 00 00 ff 00        test edx, 0xff0000
004056e6  74 12                    je 0x4056fa
004056e8  f7 c2 00 00 00 ff        test edx, 0xff000000
004056ee  74 02                    je 0x4056f2
004056f0  eb c7                    jmp 0x4056b9
004056f2  89 17                    mov dword ptr [edi], edx
004056f4  8b 44 24 08              mov eax, dword ptr [esp + 8]
004056f8  5f                       pop edi
004056f9  c3                       ret
004056fa  66 89 17                 mov word ptr [edi], dx
004056fd  8b 44 24 08              mov eax, dword ptr [esp + 8]
00405701  c6 47 02 00              mov byte ptr [edi + 2], 0
00405705  5f                       pop edi
00405706  c3                       ret
00405707  66 89 17                 mov word ptr [edi], dx
0040570a  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040570e  5f                       pop edi
0040570f  c3                       ret
00405710  88 17                    mov byte ptr [edi], dl
00405712  8b 44 24 08              mov eax, dword ptr [esp + 8]
00405716  5f                       pop edi
00405717  c3                       ret
