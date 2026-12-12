; __fread_lk @ 0x0042554d, 233 bytes
0042554d  55                       push ebp
0042554e  8b ec                    mov ebp, esp
00425550  51                       push ecx
00425551  51                       push ecx
00425552  53                       push ebx
00425553  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
00425556  57                       push edi
00425557  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
0042555a  0f af 7d 10              imul edi, dword ptr [ebp + 0x10]
0042555e  85 ff                    test edi, edi
00425560  8b cf                    mov ecx, edi
00425562  89 7d f8                 mov dword ptr [ebp - 8], edi
00425565  89 4d 08                 mov dword ptr [ebp + 8], ecx
00425568  75 07                    jne 0x425571
0042556a  33 c0                    xor eax, eax
0042556c  e9 ab 00 00 00           jmp 0x42561c
00425571  56                       push esi
00425572  8b 75 14                 mov esi, dword ptr [ebp + 0x14]
00425575  66 f7 46 0c 0c 01        test word ptr [esi + 0xc], 0x10c
0042557b  74 08                    je 0x425585
0042557d  8b 46 18                 mov eax, dword ptr [esi + 0x18]
00425580  89 45 fc                 mov dword ptr [ebp - 4], eax
00425583  eb 0c                    jmp 0x425591
00425585  c7 45 fc 00 10 00 00     mov dword ptr [ebp - 4], 0x1000
0042558c  eb 03                    jmp 0x425591
0042558e  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00425591  66 f7 46 0c 0c 01        test word ptr [esi + 0xc], 0x10c
00425597  74 2a                    je 0x4255c3
00425599  8b 46 04                 mov eax, dword ptr [esi + 4]
0042559c  85 c0                    test eax, eax
0042559e  74 23                    je 0x4255c3
004255a0  3b c8                    cmp ecx, eax
004255a2  8b f9                    mov edi, ecx
004255a4  72 02                    jb 0x4255a8
004255a6  8b f8                    mov edi, eax
004255a8  57                       push edi
004255a9  ff 36                    push dword ptr [esi]
004255ab  53                       push ebx
004255ac  e8 9f 31 00 00           call 0x428750
004255b1  29 7d 08                 sub dword ptr [ebp + 8], edi
004255b4  29 7e 04                 sub dword ptr [esi + 4], edi
004255b7  01 3e                    add dword ptr [esi], edi
004255b9  83 c4 0c                 add esp, 0xc
004255bc  03 df                    add ebx, edi
004255be  8b 7d f8                 mov edi, dword ptr [ebp - 8]
004255c1  eb 4b                    jmp 0x42560e
004255c3  3b 4d fc                 cmp ecx, dword ptr [ebp - 4]
004255c6  72 2e                    jb 0x4255f6
004255c8  83 7d fc 00              cmp dword ptr [ebp - 4], 0
004255cc  8b c1                    mov eax, ecx
004255ce  74 09                    je 0x4255d9
004255d0  33 d2                    xor edx, edx
004255d2  f7 75 fc                 div dword ptr [ebp - 4]
004255d5  8b c1                    mov eax, ecx
004255d7  2b c2                    sub eax, edx
004255d9  50                       push eax
004255da  53                       push ebx
004255db  ff 76 10                 push dword ptr [esi + 0x10]
004255de  e8 c9 54 00 00           call 0x42aaac
004255e3  83 c4 0c                 add esp, 0xc
004255e6  85 c0                    test eax, eax
004255e8  74 36                    je 0x425620
004255ea  83 f8 ff                 cmp eax, -1
004255ed  74 41                    je 0x425630
004255ef  29 45 08                 sub dword ptr [ebp + 8], eax
004255f2  03 d8                    add ebx, eax
004255f4  eb 18                    jmp 0x42560e
004255f6  56                       push esi
004255f7  e8 f4 51 00 00           call 0x42a7f0
004255fc  83 f8 ff                 cmp eax, -1
004255ff  59                       pop ecx
00425600  74 22                    je 0x425624
00425602  88 03                    mov byte ptr [ebx], al
00425604  8b 46 18                 mov eax, dword ptr [esi + 0x18]
00425607  43                       inc ebx
00425608  ff 4d 08                 dec dword ptr [ebp + 8]
0042560b  89 45 fc                 mov dword ptr [ebp - 4], eax
0042560e  83 7d 08 00              cmp dword ptr [ebp + 8], 0
00425612  0f 85 76 ff ff ff        jne 0x42558e
00425618  8b 45 10                 mov eax, dword ptr [ebp + 0x10]
0042561b  5e                       pop esi
0042561c  5f                       pop edi
0042561d  5b                       pop ebx
0042561e  c9                       leave
0042561f  c3                       ret
00425620  83 4e 0c 10              or dword ptr [esi + 0xc], 0x10
00425624  8b c7                    mov eax, edi
00425626  2b 45 08                 sub eax, dword ptr [ebp + 8]
00425629  33 d2                    xor edx, edx
0042562b  f7 75 0c                 div dword ptr [ebp + 0xc]
0042562e  eb eb                    jmp 0x42561b
00425630  83 4e 0c 20              or dword ptr [esi + 0xc], 0x20
00425634  eb ee                    jmp 0x425624
