; FUN_004016f0 @ 0x004016f0, 145 bytes
004016f0  51                       push ecx
004016f1  53                       push ebx
004016f2  8b 5c 24 10              mov ebx, dword ptr [esp + 0x10]
004016f6  85 db                    test ebx, ebx
004016f8  56                       push esi
004016f9  8b f1                    mov esi, ecx
004016fb  0f 8e 8c 00 00 00        jle 0x40178d
00401701  55                       push ebp
00401702  57                       push edi
00401703  53                       push ebx
00401704  e8 e7 fc ff ff           call 0x4013f0
00401709  8b 16                    mov edx, dword ptr [esi]
0040170b  8b 6c 24 18              mov ebp, dword ptr [esp + 0x18]
0040170f  83 e2 07                 and edx, 7
00401712  89 54 24 10              mov dword ptr [esp + 0x10], edx
00401716  83 fb 08                 cmp ebx, 8
00401719  8a 45 00                 mov al, byte ptr [ebp]
0040171c  7d 0e                    jge 0x40172c
0040171e  8a 4c 24 20              mov cl, byte ptr [esp + 0x20]
00401722  84 c9                    test cl, cl
00401724  74 06                    je 0x40172c
00401726  b1 08                    mov cl, 8
00401728  2a cb                    sub cl, bl
0040172a  d2 e0                    shl al, cl
0040172c  8b 0e                    mov ecx, dword ptr [esi]
0040172e  8b 7e 0c                 mov edi, dword ptr [esi + 0xc]
00401731  c1 f9 03                 sar ecx, 3
00401734  85 d2                    test edx, edx
00401736  75 05                    jne 0x40173d
00401738  88 04 39                 mov byte ptr [ecx + edi], al
0040173b  eb 36                    jmp 0x401773
0040173d  03 f9                    add edi, ecx
0040173f  8a c8                    mov cl, al
00401741  88 4c 24 1c              mov byte ptr [esp + 0x1c], cl
00401745  8a ca                    mov cl, dl
00401747  8a d0                    mov dl, al
00401749  d2 ea                    shr dl, cl
0040174b  08 17                    or byte ptr [edi], dl
0040174d  8b 7c 24 10              mov edi, dword ptr [esp + 0x10]
00401751  b9 08 00 00 00           mov ecx, 8
00401756  2b cf                    sub ecx, edi
00401758  83 f9 08                 cmp ecx, 8
0040175b  7d 12                    jge 0x40176f
0040175d  3b cb                    cmp ecx, ebx
0040175f  7d 0e                    jge 0x40176f
00401761  8b 16                    mov edx, dword ptr [esi]
00401763  d2 e0                    shl al, cl
00401765  8b 4e 0c                 mov ecx, dword ptr [esi + 0xc]
00401768  c1 fa 03                 sar edx, 3
0040176b  88 44 0a 01              mov byte ptr [edx + ecx + 1], al
0040176f  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00401773  83 fb 08                 cmp ebx, 8
00401776  8b 06                    mov eax, dword ptr [esi]
00401778  7c 05                    jl 0x40177f
0040177a  83 c0 08                 add eax, 8
0040177d  eb 02                    jmp 0x401781
0040177f  03 c3                    add eax, ebx
