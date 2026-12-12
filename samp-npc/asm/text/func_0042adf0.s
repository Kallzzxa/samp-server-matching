; ___ascii_strnicmp @ 0x0042adf0, 97 bytes
0042adf0  55                       push ebp
0042adf1  8b ec                    mov ebp, esp
0042adf3  57                       push edi
0042adf4  56                       push esi
0042adf5  53                       push ebx
0042adf6  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
0042adf9  0b c9                    or ecx, ecx
0042adfb  74 4d                    je 0x42ae4a
0042adfd  8b 75 08                 mov esi, dword ptr [ebp + 8]
0042ae00  8b 7d 0c                 mov edi, dword ptr [ebp + 0xc]
0042ae03  b7 41                    mov bh, 0x41
0042ae05  b3 5a                    mov bl, 0x5a
0042ae07  b6 20                    mov dh, 0x20
0042ae09  8d 49 00                 lea ecx, [ecx]
0042ae0c  8a 26                    mov ah, byte ptr [esi]
0042ae0e  0a e4                    or ah, ah
0042ae10  8a 07                    mov al, byte ptr [edi]
0042ae12  74 27                    je 0x42ae3b
0042ae14  0a c0                    or al, al
0042ae16  74 23                    je 0x42ae3b
0042ae18  83 c6 01                 add esi, 1
0042ae1b  83 c7 01                 add edi, 1
0042ae1e  38 fc                    cmp ah, bh
0042ae20  72 06                    jb 0x42ae28
0042ae22  38 dc                    cmp ah, bl
0042ae24  77 02                    ja 0x42ae28
0042ae26  02 e6                    add ah, dh
0042ae28  38 f8                    cmp al, bh
0042ae2a  72 06                    jb 0x42ae32
0042ae2c  38 d8                    cmp al, bl
0042ae2e  77 02                    ja 0x42ae32
0042ae30  02 c6                    add al, dh
0042ae32  38 c4                    cmp ah, al
0042ae34  75 0b                    jne 0x42ae41
0042ae36  83 e9 01                 sub ecx, 1
0042ae39  75 d1                    jne 0x42ae0c
0042ae3b  33 c9                    xor ecx, ecx
0042ae3d  38 c4                    cmp ah, al
0042ae3f  74 09                    je 0x42ae4a
0042ae41  b9 ff ff ff ff           mov ecx, 0xffffffff
0042ae46  72 02                    jb 0x42ae4a
0042ae48  f7 d9                    neg ecx
0042ae4a  8b c1                    mov eax, ecx
0042ae4c  5b                       pop ebx
0042ae4d  5e                       pop esi
0042ae4e  5f                       pop edi
0042ae4f  c9                       leave
0042ae50  c3                       ret
