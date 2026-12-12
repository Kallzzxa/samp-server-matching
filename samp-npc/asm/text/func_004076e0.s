; FUN_004076e0 @ 0x004076e0, 161 bytes
004076e0  56                       push esi
004076e1  8b f1                    mov esi, ecx
004076e3  68 44 e2 43 00           push 0x43e244
004076e8  8d 4c 24 0c              lea ecx, [esp + 0xc]
004076ec  e8 cf af ff ff           call 0x4026c0
004076f1  84 c0                    test al, al
004076f3  75 36                    jne 0x40772b
004076f5  8a 44 24 10              mov al, byte ptr [esp + 0x10]
004076f9  84 c0                    test al, al
004076fb  74 35                    je 0x407732
004076fd  8d 44 24 10              lea eax, [esp + 0x10]
00407701  50                       push eax
00407702  8d 4c 24 0c              lea ecx, [esp + 0xc]
00407706  81 c6 38 03 00 00        add esi, 0x338
0040770c  51                       push ecx
0040770d  8b ce                    mov ecx, esi
0040770f  e8 2c ea ff ff           call 0x406140
00407714  8a 4c 24 10              mov cl, byte ptr [esp + 0x10]
00407718  84 c9                    test cl, cl
0040771a  74 0f                    je 0x40772b
0040771c  50                       push eax
0040771d  8b ce                    mov ecx, esi
0040771f  e8 bc ea ff ff           call 0x4061e0
00407724  8b 40 06                 mov eax, dword ptr [eax + 6]
00407727  5e                       pop esi
00407728  c2 0c 00                 ret 0xc
0040772b  83 c8 ff                 or eax, 0xffffffff
0040772e  5e                       pop esi
0040772f  c2 0c 00                 ret 0xc
00407732  53                       push ebx
00407733  33 db                    xor ebx, ebx
00407735  66 39 5e 07              cmp word ptr [esi + 7], bx
00407739  57                       push edi
0040773a  76 34                    jbe 0x407770
0040773c  33 ff                    xor edi, edi
0040773e  8b ff                    mov edi, edi
00407740  8b 96 34 03 00 00        mov edx, dword ptr [esi + 0x334]
00407746  8a 0c 3a                 mov cl, byte ptr [edx + edi]
00407749  84 c9                    test cl, cl
0040774b  8d 04 3a                 lea eax, [edx + edi]
0040774e  74 11                    je 0x407761
00407750  8d 4c 24 10              lea ecx, [esp + 0x10]
00407754  51                       push ecx
00407755  8d 48 01                 lea ecx, [eax + 1]
00407758  e8 63 af ff ff           call 0x4026c0
0040775d  84 c0                    test al, al
0040775f  75 18                    jne 0x407779
00407761  0f b7 56 07              movzx edx, word ptr [esi + 7]
00407765  43                       inc ebx
00407766  81 c7 69 0c 00 00        add edi, 0xc69
0040776c  3b da                    cmp ebx, edx
0040776e  72 d0                    jb 0x407740
00407770  5f                       pop edi
00407771  5b                       pop ebx
00407772  83 c8 ff                 or eax, 0xffffffff
00407775  5e                       pop esi
00407776  c2 0c 00                 ret 0xc
00407779  5f                       pop edi
0040777a  8b c3                    mov eax, ebx
0040777c  5b                       pop ebx
0040777d  5e                       pop esi
0040777e  c2 0c 00                 ret 0xc
