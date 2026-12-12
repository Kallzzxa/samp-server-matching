; FUN_00401000 @ 0x00401000, 187 bytes
00401000  55                       push ebp
00401001  8b ec                    mov ebp, esp
00401003  83 e4 f8                 and esp, 0xfffffff8
00401006  81 ec 0c 04 00 00        sub esp, 0x40c
0040100c  53                       push ebx
0040100d  8b 5d 10                 mov ebx, dword ptr [ebp + 0x10]
00401010  56                       push esi
00401011  8b c3                    mov eax, ebx
00401013  57                       push edi
00401014  8d 50 01                 lea edx, [eax + 1]
00401017  8a 08                    mov cl, byte ptr [eax]
00401019  40                       inc eax
0040101a  84 c9                    test cl, cl
0040101c  75 f9                    jne 0x401017
0040101e  2b c2                    sub eax, edx
00401020  89 44 24 0c              mov dword ptr [esp + 0xc], eax
00401024  0f 84 86 00 00 00        je 0x4010b0
0040102a  8b c3                    mov eax, ebx
0040102c  8d 50 01                 lea edx, [eax + 1]
0040102f  90                       nop
00401030  8a 08                    mov cl, byte ptr [eax]
00401032  40                       inc eax
00401033  84 c9                    test cl, cl
00401035  75 f9                    jne 0x401030
00401037  2b c2                    sub eax, edx
00401039  83 f8 05                 cmp eax, 5
0040103c  77 72                    ja 0x4010b0
0040103e  68 22 45 01 00           push 0x14522
00401043  e8 27 0a 00 00           call 0x401a6f
00401048  83 c4 04                 add esp, 4
0040104b  85 c0                    test eax, eax
0040104d  74 0d                    je 0x40105c
0040104f  6a 00                    push 0
00401051  8b c8                    mov ecx, eax
00401053  e8 68 00 00 00           call 0x4010c0
00401058  8b f0                    mov esi, eax
0040105a  eb 02                    jmp 0x40105e
0040105c  33 f6                    xor esi, esi
0040105e  33 c0                    xor eax, eax
00401060  b9 00 01 00 00           mov ecx, 0x100
00401065  8d 7c 24 10              lea edi, [esp + 0x10]
00401069  f3 ab                    rep stosd dword ptr es:[edi], eax
0040106b  53                       push ebx
0040106c  aa                       stosb byte ptr es:[edi], al
0040106d  8d 44 24 14              lea eax, [esp + 0x14]
00401071  68 08 71 40 00           push 0x407108
00401076  50                       push eax
00401077  e8 9b 09 00 00           call 0x401a17
0040107c  83 c4 0c                 add esp, 0xc
0040107f  68 00 71 40 00           push 0x407100
00401084  6a 00                    push 0
00401086  8d 4c 24 18              lea ecx, [esp + 0x18]
0040108a  51                       push ecx
0040108b  6a 01                    push 1
0040108d  8b ce                    mov ecx, esi
0040108f  e8 5c 08 00 00           call 0x4018f0
00401094  85 f6                    test esi, esi
00401096  74 10                    je 0x4010a8
00401098  8b ce                    mov ecx, esi
0040109a  e8 b1 00 00 00           call 0x401150
0040109f  56                       push esi
004010a0  e8 6d 09 00 00           call 0x401a12
004010a5  83 c4 04                 add esp, 4
004010a8  6a 00                    push 0
004010aa  ff 15 24 70 40 00        call dword ptr [0x407024]
004010b0  5f                       pop edi
004010b1  5e                       pop esi
004010b2  33 c0                    xor eax, eax
004010b4  5b                       pop ebx
004010b5  8b e5                    mov esp, ebp
004010b7  5d                       pop ebp
004010b8  c2 10 00                 ret 0x10
