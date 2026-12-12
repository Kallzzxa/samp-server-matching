; ___ascii_stricmp @ 0x004294c0, 78 bytes
004294c0  55                       push ebp
004294c1  8b ec                    mov ebp, esp
004294c3  57                       push edi
004294c4  56                       push esi
004294c5  53                       push ebx
004294c6  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
004294c9  8b 7d 08                 mov edi, dword ptr [ebp + 8]
004294cc  b0 ff                    mov al, 0xff
004294ce  8b ff                    mov edi, edi
004294d0  0a c0                    or al, al
004294d2  74 32                    je 0x429506
004294d4  8a 06                    mov al, byte ptr [esi]
004294d6  83 c6 01                 add esi, 1
004294d9  8a 27                    mov ah, byte ptr [edi]
004294db  83 c7 01                 add edi, 1
004294de  38 c4                    cmp ah, al
004294e0  74 ee                    je 0x4294d0
004294e2  2c 41                    sub al, 0x41
004294e4  3c 1a                    cmp al, 0x1a
004294e6  1a c9                    sbb cl, cl
004294e8  80 e1 20                 and cl, 0x20
004294eb  02 c1                    add al, cl
004294ed  04 41                    add al, 0x41
004294ef  86 e0                    xchg al, ah
004294f1  2c 41                    sub al, 0x41
004294f3  3c 1a                    cmp al, 0x1a
004294f5  1a c9                    sbb cl, cl
004294f7  80 e1 20                 and cl, 0x20
004294fa  02 c1                    add al, cl
004294fc  04 41                    add al, 0x41
004294fe  38 e0                    cmp al, ah
00429500  74 ce                    je 0x4294d0
00429502  1a c0                    sbb al, al
00429504  1c ff                    sbb al, 0xff
00429506  0f be c0                 movsx eax, al
00429509  5b                       pop ebx
0042950a  5e                       pop esi
0042950b  5f                       pop edi
0042950c  c9                       leave
0042950d  c3                       ret
