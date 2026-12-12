; FUN_0041fdc0 @ 0x0041fdc0, 201 bytes
0041fdc0  53                       push ebx
0041fdc1  8b 5c 24 14              mov ebx, dword ptr [esp + 0x14]
0041fdc5  55                       push ebp
0041fdc6  8b 6c 24 0c              mov ebp, dword ptr [esp + 0xc]
0041fdca  56                       push esi
0041fdcb  8b 74 24 14              mov esi, dword ptr [esp + 0x14]
0041fdcf  8b 0e                    mov ecx, dword ptr [esi]
0041fdd1  33 c0                    xor eax, eax
0041fdd3  81 f9 ff ff ff 00        cmp ecx, 0xffffff
0041fdd9  57                       push edi
0041fdda  76 57                    jbe 0x41fe33
0041fddc  33 d2                    xor edx, edx
0041fdde  85 db                    test ebx, ebx
0041fde0  bf 03 00 00 00           mov edi, 3
0041fde5  0f 86 8c 00 00 00        jbe 0x41fe77
0041fdeb  eb 03                    jmp 0x41fdf0
0041fded  8d 49 00                 lea ecx, [ecx]
0041fdf0  83 ff 03                 cmp edi, 3
0041fdf3  75 05                    jne 0x41fdfa
0041fdf5  8b 16                    mov edx, dword ptr [esi]
0041fdf7  83 c6 04                 add esi, 4
0041fdfa  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0041fdfe  85 c9                    test ecx, ecx
0041fe00  8b da                    mov ebx, edx
0041fe02  8d 0c fd 00 00 00 00     lea ecx, [edi*8]
0041fe09  74 0d                    je 0x41fe18
0041fe0b  d3 fb                    sar ebx, cl
0041fe0d  66 0f be cb              movsx cx, bl
0041fe11  66 89 4c 45 00           mov word ptr [ebp + eax*2], cx
0041fe16  eb 05                    jmp 0x41fe1d
0041fe18  d3 fb                    sar ebx, cl
0041fe1a  88 1c 28                 mov byte ptr [eax + ebp], bl
0041fe1d  8a 0c 28                 mov cl, byte ptr [eax + ebp]
0041fe20  8b 5c 24 20              mov ebx, dword ptr [esp + 0x20]
0041fe24  40                       inc eax
0041fe25  84 c9                    test cl, cl
0041fe27  74 4a                    je 0x41fe73
0041fe29  4f                       dec edi
0041fe2a  83 e7 03                 and edi, 3
0041fe2d  3b c3                    cmp eax, ebx
0041fe2f  72 bf                    jb 0x41fdf0
0041fe31  eb 44                    jmp 0x41fe77
0041fe33  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0041fe37  85 d2                    test edx, edx
0041fe39  74 1d                    je 0x41fe58
0041fe3b  85 c9                    test ecx, ecx
0041fe3d  74 34                    je 0x41fe73
0041fe3f  90                       nop
0041fe40  3b c3                    cmp eax, ebx
0041fe42  73 33                    jae 0x41fe77
0041fe44  66 8b 16                 mov dx, word ptr [esi]
0041fe47  83 c6 04                 add esi, 4
0041fe4a  66 89 54 45 00           mov word ptr [ebp + eax*2], dx
0041fe4f  8b 0e                    mov ecx, dword ptr [esi]
0041fe51  40                       inc eax
0041fe52  85 c9                    test ecx, ecx
0041fe54  75 ea                    jne 0x41fe40
0041fe56  eb 1b                    jmp 0x41fe73
0041fe58  85 c9                    test ecx, ecx
0041fe5a  74 17                    je 0x41fe73
0041fe5c  8d 64 24 00              lea esp, [esp]
0041fe60  3b c3                    cmp eax, ebx
0041fe62  73 13                    jae 0x41fe77
0041fe64  8a 0e                    mov cl, byte ptr [esi]
0041fe66  83 c6 04                 add esi, 4
0041fe69  88 0c 28                 mov byte ptr [eax + ebp], cl
0041fe6c  8b 0e                    mov ecx, dword ptr [esi]
0041fe6e  40                       inc eax
0041fe6f  85 c9                    test ecx, ecx
0041fe71  75 ed                    jne 0x41fe60
0041fe73  3b c3                    cmp eax, ebx
0041fe75  72 03                    jb 0x41fe7a
0041fe77  8d 43 ff                 lea eax, [ebx - 1]
0041fe7a  85 c0                    test eax, eax
0041fe7c  7c 04                    jl 0x41fe82
0041fe7e  c6 04 28 00              mov byte ptr [eax + ebp], 0
0041fe82  5f                       pop edi
0041fe83  5e                       pop esi
0041fe84  5d                       pop ebp
0041fe85  33 c0                    xor eax, eax
0041fe87  5b                       pop ebx
0041fe88  c3                       ret
