; FUN_0042ab57 @ 0x0042ab57, 360 bytes
0042ab57  55                       push ebp
0042ab58  8b ec                    mov ebp, esp
0042ab5a  51                       push ecx
0042ab5b  51                       push ecx
0042ab5c  53                       push ebx
0042ab5d  56                       push esi
0042ab5e  8b 35 c4 6e 47 00        mov esi, dword ptr [0x476ec4]
0042ab64  57                       push edi
0042ab65  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
0042ab68  8a 07                    mov al, byte ptr [edi]
0042ab6a  33 db                    xor ebx, ebx
0042ab6c  3c 61                    cmp al, 0x61
0042ab6e  89 5d f8                 mov dword ptr [ebp - 8], ebx
0042ab71  89 5d fc                 mov dword ptr [ebp - 4], ebx
0042ab74  74 1a                    je 0x42ab90
0042ab76  3c 72                    cmp al, 0x72
0042ab78  74 0f                    je 0x42ab89
0042ab7a  3c 77                    cmp al, 0x77
0042ab7c  0f 85 1a 01 00 00        jne 0x42ac9c
0042ab82  b9 01 03 00 00           mov ecx, 0x301
0042ab87  eb 0c                    jmp 0x42ab95
0042ab89  33 c9                    xor ecx, ecx
0042ab8b  83 ce 01                 or esi, 1
0042ab8e  eb 08                    jmp 0x42ab98
0042ab90  b9 09 01 00 00           mov ecx, 0x109
0042ab95  83 ce 02                 or esi, 2
0042ab98  33 d2                    xor edx, edx
0042ab9a  42                       inc edx
0042ab9b  e9 d7 00 00 00           jmp 0x42ac77
0042aba0  3b d3                    cmp edx, ebx
0042aba2  0f 84 da 00 00 00        je 0x42ac82
0042aba8  0f be c0                 movsx eax, al
0042abab  83 f8 54                 cmp eax, 0x54
0042abae  7f 71                    jg 0x42ac21
0042abb0  74 62                    je 0x42ac14
0042abb2  83 e8 2b                 sub eax, 0x2b
0042abb5  74 47                    je 0x42abfe
0042abb7  83 e8 19                 sub eax, 0x19
0042abba  74 38                    je 0x42abf4
0042abbc  83 e8 0e                 sub eax, 0xe
0042abbf  74 1f                    je 0x42abe0
0042abc1  48                       dec eax
0042abc2  0f 85 91 00 00 00        jne 0x42ac59
0042abc8  39 5d fc                 cmp dword ptr [ebp - 4], ebx
0042abcb  0f 85 88 00 00 00        jne 0x42ac59
0042abd1  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
0042abd8  83 c9 20                 or ecx, 0x20
0042abdb  e9 97 00 00 00           jmp 0x42ac77
0042abe0  39 5d fc                 cmp dword ptr [ebp - 4], ebx
0042abe3  75 74                    jne 0x42ac59
0042abe5  c7 45 fc 01 00 00 00     mov dword ptr [ebp - 4], 1
0042abec  83 c9 10                 or ecx, 0x10
0042abef  e9 83 00 00 00           jmp 0x42ac77
0042abf4  f6 c1 40                 test cl, 0x40
0042abf7  75 60                    jne 0x42ac59
0042abf9  83 c9 40                 or ecx, 0x40
0042abfc  eb 79                    jmp 0x42ac77
0042abfe  f6 c1 02                 test cl, 2
0042ac01  75 56                    jne 0x42ac59
0042ac03  83 e1 fe                 and ecx, 0xfffffffe
0042ac06  83 e6 fc                 and esi, 0xfffffffc
0042ac09  83 c9 02                 or ecx, 2
0042ac0c  81 ce 80 00 00 00        or esi, 0x80
0042ac12  eb 63                    jmp 0x42ac77
0042ac14  b8 00 10 00 00           mov eax, 0x1000
0042ac19  85 c8                    test eax, ecx
0042ac1b  75 3c                    jne 0x42ac59
0042ac1d  0b c8                    or ecx, eax
0042ac1f  eb 56                    jmp 0x42ac77
0042ac21  83 e8 62                 sub eax, 0x62
0042ac24  74 46                    je 0x42ac6c
0042ac26  48                       dec eax
0042ac27  74 2b                    je 0x42ac54
0042ac29  83 e8 0b                 sub eax, 0xb
0042ac2c  74 12                    je 0x42ac40
0042ac2e  83 e8 06                 sub eax, 6
0042ac31  75 26                    jne 0x42ac59
0042ac33  f6 c5 c0                 test ch, 0xc0
0042ac36  75 21                    jne 0x42ac59
0042ac38  81 c9 00 40 00 00        or ecx, 0x4000
0042ac3e  eb 37                    jmp 0x42ac77
0042ac40  39 5d f8                 cmp dword ptr [ebp - 8], ebx
0042ac43  75 14                    jne 0x42ac59
0042ac45  c7 45 f8 01 00 00 00     mov dword ptr [ebp - 8], 1
0042ac4c  81 e6 ff bf ff ff        and esi, 0xffffbfff
0042ac52  eb 23                    jmp 0x42ac77
0042ac54  39 5d f8                 cmp dword ptr [ebp - 8], ebx
0042ac57  74 04                    je 0x42ac5d
0042ac59  33 d2                    xor edx, edx
0042ac5b  eb 1a                    jmp 0x42ac77
0042ac5d  c7 45 f8 01 00 00 00     mov dword ptr [ebp - 8], 1
0042ac64  81 ce 00 40 00 00        or esi, 0x4000
0042ac6a  eb 0b                    jmp 0x42ac77
0042ac6c  f6 c5 c0                 test ch, 0xc0
0042ac6f  75 e8                    jne 0x42ac59
0042ac71  81 c9 00 80 00 00        or ecx, 0x8000
0042ac77  47                       inc edi
0042ac78  8a 07                    mov al, byte ptr [edi]
0042ac7a  3a c3                    cmp al, bl
0042ac7c  0f 85 1e ff ff ff        jne 0x42aba0
0042ac82  68 a4 01 00 00           push 0x1a4
0042ac87  ff 75 10                 push dword ptr [ebp + 0x10]
0042ac8a  51                       push ecx
0042ac8b  ff 75 08                 push dword ptr [ebp + 8]
0042ac8e  e8 15 20 00 00           call 0x42cca8
0042ac93  8b c8                    mov ecx, eax
0042ac95  83 c4 10                 add esp, 0x10
0042ac98  3b cb                    cmp ecx, ebx
0042ac9a  7d 04                    jge 0x42aca0
0042ac9c  33 c0                    xor eax, eax
0042ac9e  eb 1a                    jmp 0x42acba
0042aca0  8b 45 14                 mov eax, dword ptr [ebp + 0x14]
0042aca3  ff 05 0c 6d 47 00        inc dword ptr [0x476d0c]
0042aca9  89 70 0c                 mov dword ptr [eax + 0xc], esi
0042acac  89 58 04                 mov dword ptr [eax + 4], ebx
0042acaf  89 18                    mov dword ptr [eax], ebx
0042acb1  89 58 08                 mov dword ptr [eax + 8], ebx
0042acb4  89 58 1c                 mov dword ptr [eax + 0x1c], ebx
0042acb7  89 48 10                 mov dword ptr [eax + 0x10], ecx
0042acba  5f                       pop edi
0042acbb  5e                       pop esi
0042acbc  5b                       pop ebx
0042acbd  c9                       leave
0042acbe  c3                       ret
