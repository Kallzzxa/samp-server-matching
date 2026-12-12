; FUN_004316f7 @ 0x004316f7, 106 bytes
004316f7  55                       push ebp
004316f8  8b ec                    mov ebp, esp
004316fa  83 ec 5c                 sub esp, 0x5c
004316fd  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00431702  53                       push ebx
00431703  56                       push esi
00431704  89 45 fc                 mov dword ptr [ebp - 4], eax
00431707  33 c0                    xor eax, eax
00431709  57                       push edi
0043170a  8b 7d 10                 mov edi, dword ptr [ebp + 0x10]
0043170d  8d 75 d0                 lea esi, [ebp - 0x30]
00431710  89 75 cc                 mov dword ptr [ebp - 0x34], esi
00431713  89 45 b0                 mov dword ptr [ebp - 0x50], eax
00431716  c7 45 b4 01 00 00 00     mov dword ptr [ebp - 0x4c], 1
0043171d  89 45 c8                 mov dword ptr [ebp - 0x38], eax
00431720  89 45 bc                 mov dword ptr [ebp - 0x44], eax
00431723  89 45 a8                 mov dword ptr [ebp - 0x58], eax
00431726  89 45 a4                 mov dword ptr [ebp - 0x5c], eax
00431729  89 45 ac                 mov dword ptr [ebp - 0x54], eax
0043172c  89 45 c4                 mov dword ptr [ebp - 0x3c], eax
0043172f  89 45 b8                 mov dword ptr [ebp - 0x48], eax
00431732  89 7d c0                 mov dword ptr [ebp - 0x40], edi
00431735  8a 0f                    mov cl, byte ptr [edi]
00431737  80 f9 20                 cmp cl, 0x20
0043173a  74 0f                    je 0x43174b
0043173c  80 f9 09                 cmp cl, 9
0043173f  74 0a                    je 0x43174b
00431741  80 f9 0a                 cmp cl, 0xa
00431744  74 05                    je 0x43174b
00431746  80 f9 0d                 cmp cl, 0xd
00431749  75 03                    jne 0x43174e
0043174b  47                       inc edi
0043174c  eb e7                    jmp 0x431735
0043174e  8a 1f                    mov bl, byte ptr [edi]
00431750  47                       inc edi
00431751  83 f8 0b                 cmp eax, 0xb
00431754  0f 87 73 02 00 00        ja 0x4319cd
0043175a  ff 24 85 fb 1a 43 00     jmp dword ptr [eax*4 + 0x431afb]
