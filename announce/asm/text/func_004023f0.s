; FUN_004023f0 @ 0x004023f0, 2042 bytes
004023f0  55                       push ebp
004023f1  8d ac 24 2c fe ff ff     lea ebp, [esp - 0x1d4]
004023f8  81 ec 54 02 00 00        sub esp, 0x254
004023fe  a1 30 94 40 00           mov eax, dword ptr [0x409430]
00402403  89 85 d0 01 00 00        mov dword ptr [ebp + 0x1d0], eax
00402409  33 c0                    xor eax, eax
0040240b  89 45 b8                 mov dword ptr [ebp - 0x48], eax
0040240e  89 45 b4                 mov dword ptr [ebp - 0x4c], eax
00402411  89 45 a0                 mov dword ptr [ebp - 0x60], eax
00402414  8b 85 e0 01 00 00        mov eax, dword ptr [ebp + 0x1e0]
0040241a  53                       push ebx
0040241b  8a 18                    mov bl, byte ptr [eax]
0040241d  33 c9                    xor ecx, ecx
0040241f  84 db                    test bl, bl
00402421  0f 84 8c 07 00 00        je 0x402bb3
00402427  56                       push esi
00402428  57                       push edi
00402429  8b f8                    mov edi, eax
0040242b  eb 03                    jmp 0x402430
0040242d  8b 4d 90                 mov ecx, dword ptr [ebp - 0x70]
00402430  47                       inc edi
00402431  83 7d b4 00              cmp dword ptr [ebp - 0x4c], 0
00402435  89 bd e0 01 00 00        mov dword ptr [ebp + 0x1e0], edi
0040243b  0f 8c 70 07 00 00        jl 0x402bb1
00402441  80 fb 20                 cmp bl, 0x20
00402444  7c 14                    jl 0x40245a
00402446  80 fb 78                 cmp bl, 0x78
00402449  7f 0f                    jg 0x40245a
0040244b  0f be c3                 movsx eax, bl
0040244e  0f be 80 f8 72 40 00     movsx eax, byte ptr [eax + 0x4072f8]
00402455  83 e0 0f                 and eax, 0xf
00402458  eb 02                    jmp 0x40245c
0040245a  33 c0                    xor eax, eax
0040245c  0f be 84 c1 18 73 40 00  movsx eax, byte ptr [ecx + eax*8 + 0x407318]
00402464  6a 07                    push 7
00402466  c1 f8 04                 sar eax, 4
00402469  59                       pop ecx
0040246a  3b c1                    cmp eax, ecx
0040246c  89 45 90                 mov dword ptr [ebp - 0x70], eax
0040246f  0f 87 2c 07 00 00        ja 0x402ba1
00402475  ff 24 85 ca 2b 40 00     jmp dword ptr [eax*4 + 0x402bca]
0040247c  33 c0                    xor eax, eax
0040247e  83 4d c0 ff              or dword ptr [ebp - 0x40], 0xffffffff
00402482  89 45 94                 mov dword ptr [ebp - 0x6c], eax
00402485  89 45 9c                 mov dword ptr [ebp - 0x64], eax
00402488  89 45 a8                 mov dword ptr [ebp - 0x58], eax
0040248b  89 45 ac                 mov dword ptr [ebp - 0x54], eax
0040248e  89 45 c4                 mov dword ptr [ebp - 0x3c], eax
00402491  89 45 a4                 mov dword ptr [ebp - 0x5c], eax
00402494  e9 08 07 00 00           jmp 0x402ba1
00402499  0f be c3                 movsx eax, bl
0040249c  83 e8 20                 sub eax, 0x20
0040249f  74 3b                    je 0x4024dc
004024a1  83 e8 03                 sub eax, 3
004024a4  74 2d                    je 0x4024d3
004024a6  83 e8 08                 sub eax, 8
004024a9  74 1f                    je 0x4024ca
004024ab  48                       dec eax
004024ac  48                       dec eax
004024ad  74 12                    je 0x4024c1
004024af  83 e8 03                 sub eax, 3
004024b2  0f 85 e9 06 00 00        jne 0x402ba1
004024b8  83 4d c4 08              or dword ptr [ebp - 0x3c], 8
004024bc  e9 e0 06 00 00           jmp 0x402ba1
004024c1  83 4d c4 04              or dword ptr [ebp - 0x3c], 4
004024c5  e9 d7 06 00 00           jmp 0x402ba1
004024ca  83 4d c4 01              or dword ptr [ebp - 0x3c], 1
004024ce  e9 ce 06 00 00           jmp 0x402ba1
004024d3  80 4d c4 80              or byte ptr [ebp - 0x3c], 0x80
004024d7  e9 c5 06 00 00           jmp 0x402ba1
004024dc  83 4d c4 02              or dword ptr [ebp - 0x3c], 2
004024e0  e9 bc 06 00 00           jmp 0x402ba1
004024e5  80 fb 2a                 cmp bl, 0x2a
004024e8  75 27                    jne 0x402511
004024ea  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
004024f1  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
004024f7  8b 40 fc                 mov eax, dword ptr [eax - 4]
004024fa  85 c0                    test eax, eax
004024fc  89 45 a8                 mov dword ptr [ebp - 0x58], eax
004024ff  0f 8d 9c 06 00 00        jge 0x402ba1
00402505  83 4d c4 04              or dword ptr [ebp - 0x3c], 4
00402509  f7 5d a8                 neg dword ptr [ebp - 0x58]
0040250c  e9 90 06 00 00           jmp 0x402ba1
00402511  8b 45 a8                 mov eax, dword ptr [ebp - 0x58]
00402514  0f be cb                 movsx ecx, bl
00402517  8d 04 80                 lea eax, [eax + eax*4]
0040251a  8d 44 41 d0              lea eax, [ecx + eax*2 - 0x30]
0040251e  89 45 a8                 mov dword ptr [ebp - 0x58], eax
00402521  e9 7b 06 00 00           jmp 0x402ba1
00402526  83 65 c0 00              and dword ptr [ebp - 0x40], 0
0040252a  e9 72 06 00 00           jmp 0x402ba1
0040252f  80 fb 2a                 cmp bl, 0x2a
00402532  75 24                    jne 0x402558
00402534  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
0040253b  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
00402541  8b 40 fc                 mov eax, dword ptr [eax - 4]
00402544  85 c0                    test eax, eax
00402546  89 45 c0                 mov dword ptr [ebp - 0x40], eax
00402549  0f 8d 52 06 00 00        jge 0x402ba1
0040254f  83 4d c0 ff              or dword ptr [ebp - 0x40], 0xffffffff
00402553  e9 49 06 00 00           jmp 0x402ba1
00402558  8b 45 c0                 mov eax, dword ptr [ebp - 0x40]
0040255b  0f be cb                 movsx ecx, bl
0040255e  8d 04 80                 lea eax, [eax + eax*4]
00402561  8d 44 41 d0              lea eax, [ecx + eax*2 - 0x30]
00402565  89 45 c0                 mov dword ptr [ebp - 0x40], eax
00402568  e9 34 06 00 00           jmp 0x402ba1
0040256d  80 fb 49                 cmp bl, 0x49
00402570  74 2e                    je 0x4025a0
00402572  80 fb 68                 cmp bl, 0x68
00402575  74 20                    je 0x402597
00402577  80 fb 6c                 cmp bl, 0x6c
0040257a  74 12                    je 0x40258e
0040257c  80 fb 77                 cmp bl, 0x77
0040257f  0f 85 1c 06 00 00        jne 0x402ba1
00402585  80 4d c5 08              or byte ptr [ebp - 0x3b], 8
00402589  e9 13 06 00 00           jmp 0x402ba1
0040258e  83 4d c4 10              or dword ptr [ebp - 0x3c], 0x10
00402592  e9 0a 06 00 00           jmp 0x402ba1
00402597  83 4d c4 20              or dword ptr [ebp - 0x3c], 0x20
0040259b  e9 01 06 00 00           jmp 0x402ba1
004025a0  8a 07                    mov al, byte ptr [edi]
004025a2  3c 36                    cmp al, 0x36
004025a4  75 17                    jne 0x4025bd
004025a6  80 7f 01 34              cmp byte ptr [edi + 1], 0x34
004025aa  75 11                    jne 0x4025bd
004025ac  47                       inc edi
004025ad  47                       inc edi
004025ae  80 4d c5 80              or byte ptr [ebp - 0x3b], 0x80
004025b2  89 bd e0 01 00 00        mov dword ptr [ebp + 0x1e0], edi
004025b8  e9 e4 05 00 00           jmp 0x402ba1
004025bd  3c 33                    cmp al, 0x33
004025bf  75 17                    jne 0x4025d8
004025c1  80 7f 01 32              cmp byte ptr [edi + 1], 0x32
004025c5  75 11                    jne 0x4025d8
004025c7  47                       inc edi
004025c8  47                       inc edi
004025c9  80 65 c5 7f              and byte ptr [ebp - 0x3b], 0x7f
004025cd  89 bd e0 01 00 00        mov dword ptr [ebp + 0x1e0], edi
004025d3  e9 c9 05 00 00           jmp 0x402ba1
004025d8  3c 64                    cmp al, 0x64
004025da  0f 84 c1 05 00 00        je 0x402ba1
004025e0  3c 69                    cmp al, 0x69
004025e2  0f 84 b9 05 00 00        je 0x402ba1
004025e8  3c 6f                    cmp al, 0x6f
004025ea  0f 84 b1 05 00 00        je 0x402ba1
004025f0  3c 75                    cmp al, 0x75
004025f2  0f 84 a9 05 00 00        je 0x402ba1
004025f8  3c 78                    cmp al, 0x78
004025fa  0f 84 a1 05 00 00        je 0x402ba1
00402600  3c 58                    cmp al, 0x58
00402602  0f 84 99 05 00 00        je 0x402ba1
00402608  83 65 90 00              and dword ptr [ebp - 0x70], 0
0040260c  8b 0d 28 94 40 00        mov ecx, dword ptr [0x409428]
00402612  83 65 a4 00              and dword ptr [ebp - 0x5c], 0
00402616  0f b6 c3                 movzx eax, bl
00402619  f6 44 41 01 80           test byte ptr [ecx + eax*2 + 1], 0x80
0040261e  74 19                    je 0x402639
00402620  8b 8d dc 01 00 00        mov ecx, dword ptr [ebp + 0x1dc]
00402626  8d 75 b4                 lea esi, [ebp - 0x4c]
00402629  8a c3                    mov al, bl
0040262b  e8 32 fd ff ff           call 0x402362
00402630  8a 1f                    mov bl, byte ptr [edi]
00402632  47                       inc edi
00402633  89 bd e0 01 00 00        mov dword ptr [ebp + 0x1e0], edi
00402639  8b 8d dc 01 00 00        mov ecx, dword ptr [ebp + 0x1dc]
0040263f  8d 75 b4                 lea esi, [ebp - 0x4c]
00402642  8a c3                    mov al, bl
00402644  e8 19 fd ff ff           call 0x402362
00402649  e9 53 05 00 00           jmp 0x402ba1
0040264e  0f be c3                 movsx eax, bl
00402651  83 f8 67                 cmp eax, 0x67
00402654  0f 8f 58 02 00 00        jg 0x4028b2
0040265a  83 f8 65                 cmp eax, 0x65
0040265d  0f 8d 86 00 00 00        jge 0x4026e9
00402663  83 f8 58                 cmp eax, 0x58
00402666  0f 8f de 00 00 00        jg 0x40274a
0040266c  0f 84 c1 02 00 00        je 0x402933
00402672  83 e8 43                 sub eax, 0x43
00402675  0f 84 8e 00 00 00        je 0x402709
0040267b  48                       dec eax
0040267c  48                       dec eax
0040267d  74 60                    je 0x4026df
0040267f  48                       dec eax
00402680  48                       dec eax
00402681  74 5c                    je 0x4026df
00402683  83 e8 0c                 sub eax, 0xc
00402686  0f 85 01 04 00 00        jne 0x402a8d
0040268c  66 f7 45 c4 30 08        test word ptr [ebp - 0x3c], 0x830
00402692  75 04                    jne 0x402698
00402694  80 4d c5 08              or byte ptr [ebp - 0x3b], 8
00402698  8b 4d c0                 mov ecx, dword ptr [ebp - 0x40]
0040269b  83 f9 ff                 cmp ecx, -1
0040269e  75 05                    jne 0x4026a5
004026a0  b9 ff ff ff 7f           mov ecx, 0x7fffffff
004026a5  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
004026ac  66 f7 45 c4 10 08        test word ptr [ebp - 0x3c], 0x810
004026b2  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
004026b8  8b 40 fc                 mov eax, dword ptr [eax - 4]
004026bb  89 45 bc                 mov dword ptr [ebp - 0x44], eax
004026be  0f 84 44 02 00 00        je 0x402908
004026c4  85 c0                    test eax, eax
004026c6  75 08                    jne 0x4026d0
004026c8  a1 5c 90 40 00           mov eax, dword ptr [0x40905c]
004026cd  89 45 bc                 mov dword ptr [ebp - 0x44], eax
004026d0  8b 45 bc                 mov eax, dword ptr [ebp - 0x44]
004026d3  c7 45 a4 01 00 00 00     mov dword ptr [ebp - 0x5c], 1
004026da  e9 1b 02 00 00           jmp 0x4028fa
004026df  c7 45 94 01 00 00 00     mov dword ptr [ebp - 0x6c], 1
004026e6  80 c3 20                 add bl, 0x20
004026e9  83 4d c4 40              or dword ptr [ebp - 0x3c], 0x40
004026ed  83 7d c0 00              cmp dword ptr [ebp - 0x40], 0
004026f1  8d 75 c8                 lea esi, [ebp - 0x38]
004026f4  89 75 bc                 mov dword ptr [ebp - 0x44], esi
004026f7  0f 8d f9 00 00 00        jge 0x4027f6
004026fd  c7 45 c0 06 00 00 00     mov dword ptr [ebp - 0x40], 6
00402704  e9 34 01 00 00           jmp 0x40283d
00402709  66 f7 45 c4 30 08        test word ptr [ebp - 0x3c], 0x830
0040270f  75 04                    jne 0x402715
00402711  80 4d c5 08              or byte ptr [ebp - 0x3b], 8
00402715  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
0040271c  66 f7 45 c4 10 08        test word ptr [ebp - 0x3c], 0x810
00402722  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
00402728  74 65                    je 0x40278f
0040272a  0f bf 40 fc              movsx eax, word ptr [eax - 4]
0040272e  50                       push eax
0040272f  8d 45 c8                 lea eax, [ebp - 0x38]
00402732  50                       push eax
00402733  e8 43 24 00 00           call 0x404b7b
00402738  85 c0                    test eax, eax
0040273a  59                       pop ecx
0040273b  59                       pop ecx
0040273c  89 45 b8                 mov dword ptr [ebp - 0x48], eax
0040273f  7d 5b                    jge 0x40279c
00402741  c7 45 9c 01 00 00 00     mov dword ptr [ebp - 0x64], 1
00402748  eb 52                    jmp 0x40279c
0040274a  83 e8 5a                 sub eax, 0x5a
0040274d  74 58                    je 0x4027a7
0040274f  83 e8 09                 sub eax, 9
00402752  74 c1                    je 0x402715
00402754  48                       dec eax
00402755  0f 85 32 03 00 00        jne 0x402a8d
0040275b  83 4d c4 40              or dword ptr [ebp - 0x3c], 0x40
0040275f  c7 45 b8 0a 00 00 00     mov dword ptr [ebp - 0x48], 0xa
00402766  8b 5d c4                 mov ebx, dword ptr [ebp - 0x3c]
00402769  be 00 80 00 00           mov esi, 0x8000
0040276e  85 de                    test esi, ebx
00402770  0f 84 33 02 00 00        je 0x4029a9
00402776  8b 8d e4 01 00 00        mov ecx, dword ptr [ebp + 0x1e4]
0040277c  8b 01                    mov eax, dword ptr [ecx]
0040277e  8b 51 04                 mov edx, dword ptr [ecx + 4]
00402781  83 c1 08                 add ecx, 8
00402784  89 8d e4 01 00 00        mov dword ptr [ebp + 0x1e4], ecx
0040278a  e9 48 02 00 00           jmp 0x4029d7
0040278f  8a 40 fc                 mov al, byte ptr [eax - 4]
00402792  88 45 c8                 mov byte ptr [ebp - 0x38], al
00402795  c7 45 b8 01 00 00 00     mov dword ptr [ebp - 0x48], 1
0040279c  8d 45 c8                 lea eax, [ebp - 0x38]
0040279f  89 45 bc                 mov dword ptr [ebp - 0x44], eax
004027a2  e9 e6 02 00 00           jmp 0x402a8d
004027a7  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
004027ae  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
004027b4  8b 40 fc                 mov eax, dword ptr [eax - 4]
004027b7  85 c0                    test eax, eax
004027b9  74 2d                    je 0x4027e8
004027bb  8b 48 04                 mov ecx, dword ptr [eax + 4]
004027be  85 c9                    test ecx, ecx
004027c0  74 26                    je 0x4027e8
004027c2  f6 45 c5 08              test byte ptr [ebp - 0x3b], 8
004027c6  0f bf 00                 movsx eax, word ptr [eax]
004027c9  89 4d bc                 mov dword ptr [ebp - 0x44], ecx
004027cc  74 11                    je 0x4027df
004027ce  99                       cdq
004027cf  2b c2                    sub eax, edx
004027d1  d1 f8                    sar eax, 1
004027d3  c7 45 a4 01 00 00 00     mov dword ptr [ebp - 0x5c], 1
004027da  e9 ab 02 00 00           jmp 0x402a8a
004027df  83 65 a4 00              and dword ptr [ebp - 0x5c], 0
004027e3  e9 a2 02 00 00           jmp 0x402a8a
004027e8  a1 58 90 40 00           mov eax, dword ptr [0x409058]
004027ed  89 45 bc                 mov dword ptr [ebp - 0x44], eax
004027f0  50                       push eax
004027f1  e9 b1 00 00 00           jmp 0x4028a7
004027f6  75 0e                    jne 0x402806
004027f8  80 fb 67                 cmp bl, 0x67
004027fb  75 40                    jne 0x40283d
004027fd  c7 45 c0 01 00 00 00     mov dword ptr [ebp - 0x40], 1
00402804  eb 37                    jmp 0x40283d
00402806  b8 00 02 00 00           mov eax, 0x200
0040280b  39 45 c0                 cmp dword ptr [ebp - 0x40], eax
0040280e  7e 03                    jle 0x402813
00402810  89 45 c0                 mov dword ptr [ebp - 0x40], eax
00402813  bf a3 00 00 00           mov edi, 0xa3
00402818  39 7d c0                 cmp dword ptr [ebp - 0x40], edi
0040281b  7e 20                    jle 0x40283d
0040281d  8b 45 c0                 mov eax, dword ptr [ebp - 0x40]
00402820  05 5d 01 00 00           add eax, 0x15d
00402825  50                       push eax
00402826  e8 31 04 00 00           call 0x402c5c
0040282b  85 c0                    test eax, eax
0040282d  59                       pop ecx
0040282e  89 45 a0                 mov dword ptr [ebp - 0x60], eax
00402831  74 07                    je 0x40283a
00402833  89 45 bc                 mov dword ptr [ebp - 0x44], eax
00402836  8b f0                    mov esi, eax
00402838  eb 03                    jmp 0x40283d
0040283a  89 7d c0                 mov dword ptr [ebp - 0x40], edi
0040283d  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
00402843  8b 08                    mov ecx, dword ptr [eax]
00402845  ff 75 94                 push dword ptr [ebp - 0x6c]
00402848  83 c0 08                 add eax, 8
0040284b  ff 75 c0                 push dword ptr [ebp - 0x40]
0040284e  89 85 e4 01 00 00        mov dword ptr [ebp + 0x1e4], eax
00402854  8b 40 fc                 mov eax, dword ptr [eax - 4]
00402857  89 45 84                 mov dword ptr [ebp - 0x7c], eax
0040285a  0f be c3                 movsx eax, bl
0040285d  50                       push eax
0040285e  8d 45 80                 lea eax, [ebp - 0x80]
00402861  56                       push esi
00402862  50                       push eax
00402863  89 4d 80                 mov dword ptr [ebp - 0x80], ecx
00402866  ff 15 10 94 40 00        call dword ptr [0x409410]
0040286c  8b 7d c4                 mov edi, dword ptr [ebp - 0x3c]
0040286f  83 c4 14                 add esp, 0x14
00402872  81 e7 80 00 00 00        and edi, 0x80
00402878  74 0e                    je 0x402888
0040287a  83 7d c0 00              cmp dword ptr [ebp - 0x40], 0
0040287e  75 08                    jne 0x402888
00402880  56                       push esi
00402881  ff 15 1c 94 40 00        call dword ptr [0x40941c]
00402887  59                       pop ecx
00402888  80 fb 67                 cmp bl, 0x67
0040288b  75 0c                    jne 0x402899
0040288d  85 ff                    test edi, edi
0040288f  75 08                    jne 0x402899
00402891  56                       push esi
00402892  ff 15 14 94 40 00        call dword ptr [0x409414]
00402898  59                       pop ecx
00402899  80 3e 2d                 cmp byte ptr [esi], 0x2d
0040289c  75 08                    jne 0x4028a6
0040289e  80 4d c5 01              or byte ptr [ebp - 0x3b], 1
004028a2  46                       inc esi
004028a3  89 75 bc                 mov dword ptr [ebp - 0x44], esi
004028a6  56                       push esi
004028a7  e8 44 22 00 00           call 0x404af0
004028ac  59                       pop ecx
004028ad  e9 d8 01 00 00           jmp 0x402a8a
004028b2  83 e8 69                 sub eax, 0x69
004028b5  0f 84 a0 fe ff ff        je 0x40275b
004028bb  83 e8 05                 sub eax, 5
004028be  0f 84 b5 00 00 00        je 0x402979
004028c4  48                       dec eax
004028c5  0f 84 94 00 00 00        je 0x40295f
004028cb  48                       dec eax
004028cc  74 5e                    je 0x40292c
004028ce  83 e8 03                 sub eax, 3
004028d1  0f 84 c1 fd ff ff        je 0x402698
004028d7  48                       dec eax
004028d8  48                       dec eax
004028d9  0f 84 80 fe ff ff        je 0x40275f
004028df  83 e8 03                 sub eax, 3
004028e2  0f 85 a5 01 00 00        jne 0x402a8d
004028e8  c7 45 98 27 00 00 00     mov dword ptr [ebp - 0x68], 0x27
004028ef  eb 45                    jmp 0x402936
004028f1  49                       dec ecx
004028f2  66 83 38 00              cmp word ptr [eax], 0
004028f6  74 06                    je 0x4028fe
004028f8  40                       inc eax
004028f9  40                       inc eax
004028fa  85 c9                    test ecx, ecx
004028fc  75 f3                    jne 0x4028f1
004028fe  2b 45 bc                 sub eax, dword ptr [ebp - 0x44]
00402901  d1 f8                    sar eax, 1
00402903  e9 82 01 00 00           jmp 0x402a8a
00402908  85 c0                    test eax, eax
0040290a  75 08                    jne 0x402914
0040290c  a1 58 90 40 00           mov eax, dword ptr [0x409058]
00402911  89 45 bc                 mov dword ptr [ebp - 0x44], eax
00402914  8b 45 bc                 mov eax, dword ptr [ebp - 0x44]
00402917  eb 07                    jmp 0x402920
00402919  49                       dec ecx
0040291a  80 38 00                 cmp byte ptr [eax], 0
0040291d  74 05                    je 0x402924
0040291f  40                       inc eax
00402920  85 c9                    test ecx, ecx
00402922  75 f5                    jne 0x402919
00402924  2b 45 bc                 sub eax, dword ptr [ebp - 0x44]
00402927  e9 5e 01 00 00           jmp 0x402a8a
0040292c  c7 45 c0 08 00 00 00     mov dword ptr [ebp - 0x40], 8
00402933  89 4d 98                 mov dword ptr [ebp - 0x68], ecx
00402936  f6 45 c4 80              test byte ptr [ebp - 0x3c], 0x80
0040293a  c7 45 b8 10 00 00 00     mov dword ptr [ebp - 0x48], 0x10
00402941  0f 84 1f fe ff ff        je 0x402766
00402947  8a 45 98                 mov al, byte ptr [ebp - 0x68]
0040294a  04 51                    add al, 0x51
0040294c  c6 45 b0 30              mov byte ptr [ebp - 0x50], 0x30
00402950  88 45 b1                 mov byte ptr [ebp - 0x4f], al
00402953  c7 45 ac 02 00 00 00     mov dword ptr [ebp - 0x54], 2
0040295a  e9 07 fe ff ff           jmp 0x402766
0040295f  f6 45 c4 80              test byte ptr [ebp - 0x3c], 0x80
00402963  c7 45 b8 08 00 00 00     mov dword ptr [ebp - 0x48], 8
0040296a  0f 84 f6 fd ff ff        je 0x402766
00402970  80 4d c5 02              or byte ptr [ebp - 0x3b], 2
00402974  e9 ed fd ff ff           jmp 0x402766
00402979  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
00402980  f6 45 c4 20              test byte ptr [ebp - 0x3c], 0x20
00402984  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
0040298a  8b 40 fc                 mov eax, dword ptr [eax - 4]
0040298d  74 09                    je 0x402998
0040298f  66 8b 4d b4              mov cx, word ptr [ebp - 0x4c]
00402993  66 89 08                 mov word ptr [eax], cx
00402996  eb 05                    jmp 0x40299d
00402998  8b 4d b4                 mov ecx, dword ptr [ebp - 0x4c]
0040299b  89 08                    mov dword ptr [eax], ecx
0040299d  c7 45 9c 01 00 00 00     mov dword ptr [ebp - 0x64], 1
004029a4  e9 e5 01 00 00           jmp 0x402b8e
004029a9  83 85 e4 01 00 00 04     add dword ptr [ebp + 0x1e4], 4
004029b0  f6 c3 20                 test bl, 0x20
004029b3  8b 85 e4 01 00 00        mov eax, dword ptr [ebp + 0x1e4]
004029b9  74 12                    je 0x4029cd
004029bb  f6 c3 40                 test bl, 0x40
004029be  74 07                    je 0x4029c7
004029c0  0f bf 40 fc              movsx eax, word ptr [eax - 4]
004029c4  99                       cdq
004029c5  eb 10                    jmp 0x4029d7
004029c7  0f b7 40 fc              movzx eax, word ptr [eax - 4]
004029cb  eb f7                    jmp 0x4029c4
004029cd  f6 c3 40                 test bl, 0x40
004029d0  8b 40 fc                 mov eax, dword ptr [eax - 4]
004029d3  75 ef                    jne 0x4029c4
004029d5  33 d2                    xor edx, edx
004029d7  f6 c3 40                 test bl, 0x40
004029da  74 15                    je 0x4029f1
004029dc  85 d2                    test edx, edx
004029de  7f 11                    jg 0x4029f1
004029e0  7c 04                    jl 0x4029e6
004029e2  85 c0                    test eax, eax
004029e4  73 0b                    jae 0x4029f1
004029e6  f7 d8                    neg eax
004029e8  83 d2 00                 adc edx, 0
004029eb  f7 da                    neg edx
004029ed  80 4d c5 01              or byte ptr [ebp - 0x3b], 1
004029f1  85 75 c4                 test dword ptr [ebp - 0x3c], esi
004029f4  8b d8                    mov ebx, eax
004029f6  8b fa                    mov edi, edx
004029f8  75 02                    jne 0x4029fc
004029fa  33 ff                    xor edi, edi
004029fc  83 7d c0 00              cmp dword ptr [ebp - 0x40], 0
00402a00  7d 09                    jge 0x402a0b
00402a02  c7 45 c0 01 00 00 00     mov dword ptr [ebp - 0x40], 1
00402a09  eb 11                    jmp 0x402a1c
00402a0b  83 65 c4 f7              and dword ptr [ebp - 0x3c], 0xfffffff7
00402a0f  b8 00 02 00 00           mov eax, 0x200
00402a14  39 45 c0                 cmp dword ptr [ebp - 0x40], eax
00402a17  7e 03                    jle 0x402a1c
00402a19  89 45 c0                 mov dword ptr [ebp - 0x40], eax
00402a1c  8b c3                    mov eax, ebx
00402a1e  0b c7                    or eax, edi
00402a20  75 04                    jne 0x402a26
00402a22  83 65 ac 00              and dword ptr [ebp - 0x54], 0
00402a26  8d b5 c7 01 00 00        lea esi, [ebp + 0x1c7]
00402a2c  8b 45 c0                 mov eax, dword ptr [ebp - 0x40]
00402a2f  ff 4d c0                 dec dword ptr [ebp - 0x40]
00402a32  85 c0                    test eax, eax
00402a34  7f 06                    jg 0x402a3c
00402a36  8b c3                    mov eax, ebx
00402a38  0b c7                    or eax, edi
00402a3a  74 24                    je 0x402a60
00402a3c  8b 45 b8                 mov eax, dword ptr [ebp - 0x48]
00402a3f  99                       cdq
00402a40  52                       push edx
00402a41  50                       push eax
00402a42  57                       push edi
00402a43  53                       push ebx
00402a44  e8 d7 21 00 00           call 0x404c20
00402a49  83 c1 30                 add ecx, 0x30
00402a4c  83 f9 39                 cmp ecx, 0x39
00402a4f  89 5d 8c                 mov dword ptr [ebp - 0x74], ebx
00402a52  8b d8                    mov ebx, eax
00402a54  8b fa                    mov edi, edx
00402a56  7e 03                    jle 0x402a5b
00402a58  03 4d 98                 add ecx, dword ptr [ebp - 0x68]
00402a5b  88 0e                    mov byte ptr [esi], cl
00402a5d  4e                       dec esi
00402a5e  eb cc                    jmp 0x402a2c
00402a60  8d 85 c7 01 00 00        lea eax, [ebp + 0x1c7]
00402a66  2b c6                    sub eax, esi
00402a68  46                       inc esi
00402a69  f6 45 c5 02              test byte ptr [ebp - 0x3b], 2
00402a6d  89 45 b8                 mov dword ptr [ebp - 0x48], eax
00402a70  89 75 bc                 mov dword ptr [ebp - 0x44], esi
00402a73  74 18                    je 0x402a8d
00402a75  8b ce                    mov ecx, esi
00402a77  80 39 30                 cmp byte ptr [ecx], 0x30
00402a7a  75 04                    jne 0x402a80
00402a7c  85 c0                    test eax, eax
00402a7e  75 0d                    jne 0x402a8d
00402a80  ff 4d bc                 dec dword ptr [ebp - 0x44]
00402a83  8b 4d bc                 mov ecx, dword ptr [ebp - 0x44]
00402a86  c6 01 30                 mov byte ptr [ecx], 0x30
00402a89  40                       inc eax
00402a8a  89 45 b8                 mov dword ptr [ebp - 0x48], eax
00402a8d  83 7d 9c 00              cmp dword ptr [ebp - 0x64], 0
00402a91  0f 85 f7 00 00 00        jne 0x402b8e
00402a97  8b 5d c4                 mov ebx, dword ptr [ebp - 0x3c]
00402a9a  f6 c3 40                 test bl, 0x40
00402a9d  74 26                    je 0x402ac5
00402a9f  f6 c7 01                 test bh, 1
00402aa2  74 06                    je 0x402aaa
00402aa4  c6 45 b0 2d              mov byte ptr [ebp - 0x50], 0x2d
00402aa8  eb 14                    jmp 0x402abe
00402aaa  f6 c3 01                 test bl, 1
00402aad  74 06                    je 0x402ab5
00402aaf  c6 45 b0 2b              mov byte ptr [ebp - 0x50], 0x2b
00402ab3  eb 09                    jmp 0x402abe
00402ab5  f6 c3 02                 test bl, 2
00402ab8  74 0b                    je 0x402ac5
00402aba  c6 45 b0 20              mov byte ptr [ebp - 0x50], 0x20
00402abe  c7 45 ac 01 00 00 00     mov dword ptr [ebp - 0x54], 1
00402ac5  8b 75 a8                 mov esi, dword ptr [ebp - 0x58]
00402ac8  2b 75 ac                 sub esi, dword ptr [ebp - 0x54]
00402acb  2b 75 b8                 sub esi, dword ptr [ebp - 0x48]
00402ace  f6 c3 0c                 test bl, 0xc
00402ad1  75 14                    jne 0x402ae7
00402ad3  ff b5 dc 01 00 00        push dword ptr [ebp + 0x1dc]
00402ad9  8d 45 b4                 lea eax, [ebp - 0x4c]
00402adc  56                       push esi
00402add  6a 20                    push 0x20
00402adf  e8 b1 f8 ff ff           call 0x402395
00402ae4  83 c4 0c                 add esp, 0xc
00402ae7  ff 75 ac                 push dword ptr [ebp - 0x54]
00402aea  8b bd dc 01 00 00        mov edi, dword ptr [ebp + 0x1dc]
00402af0  8d 45 b4                 lea eax, [ebp - 0x4c]
00402af3  8d 4d b0                 lea ecx, [ebp - 0x50]
00402af6  e8 be f8 ff ff           call 0x4023b9
00402afb  f6 c3 08                 test bl, 8
00402afe  59                       pop ecx
00402aff  74 14                    je 0x402b15
00402b01  f6 c3 04                 test bl, 4
00402b04  75 0f                    jne 0x402b15
00402b06  57                       push edi
00402b07  56                       push esi
00402b08  6a 30                    push 0x30
00402b0a  8d 45 b4                 lea eax, [ebp - 0x4c]
00402b0d  e8 83 f8 ff ff           call 0x402395
00402b12  83 c4 0c                 add esp, 0xc
00402b15  83 7d a4 00              cmp dword ptr [ebp - 0x5c], 0
00402b19  74 4a                    je 0x402b65
00402b1b  83 7d b8 00              cmp dword ptr [ebp - 0x48], 0
00402b1f  7e 44                    jle 0x402b65
00402b21  8b 45 b8                 mov eax, dword ptr [ebp - 0x48]
00402b24  8b 5d bc                 mov ebx, dword ptr [ebp - 0x44]
00402b27  89 45 8c                 mov dword ptr [ebp - 0x74], eax
00402b2a  ff 4d 8c                 dec dword ptr [ebp - 0x74]
00402b2d  33 c0                    xor eax, eax
00402b2f  66 8b 03                 mov ax, word ptr [ebx]
00402b32  50                       push eax
00402b33  8d 85 c8 01 00 00        lea eax, [ebp + 0x1c8]
00402b39  50                       push eax
00402b3a  e8 3c 20 00 00           call 0x404b7b
00402b3f  43                       inc ebx
00402b40  59                       pop ecx
00402b41  43                       inc ebx
00402b42  85 c0                    test eax, eax
00402b44  59                       pop ecx
00402b45  7e 2d                    jle 0x402b74
00402b47  8b bd dc 01 00 00        mov edi, dword ptr [ebp + 0x1dc]
00402b4d  50                       push eax
00402b4e  8d 45 b4                 lea eax, [ebp - 0x4c]
00402b51  8d 8d c8 01 00 00        lea ecx, [ebp + 0x1c8]
00402b57  e8 5d f8 ff ff           call 0x4023b9
00402b5c  83 7d 8c 00              cmp dword ptr [ebp - 0x74], 0
00402b60  59                       pop ecx
00402b61  75 c7                    jne 0x402b2a
00402b63  eb 0f                    jmp 0x402b74
00402b65  ff 75 b8                 push dword ptr [ebp - 0x48]
00402b68  8b 4d bc                 mov ecx, dword ptr [ebp - 0x44]
00402b6b  8d 45 b4                 lea eax, [ebp - 0x4c]
00402b6e  e8 46 f8 ff ff           call 0x4023b9
00402b73  59                       pop ecx
00402b74  f6 45 c4 04              test byte ptr [ebp - 0x3c], 4
00402b78  74 14                    je 0x402b8e
00402b7a  ff b5 dc 01 00 00        push dword ptr [ebp + 0x1dc]
00402b80  8d 45 b4                 lea eax, [ebp - 0x4c]
00402b83  56                       push esi
00402b84  6a 20                    push 0x20
00402b86  e8 0a f8 ff ff           call 0x402395
00402b8b  83 c4 0c                 add esp, 0xc
00402b8e  83 7d a0 00              cmp dword ptr [ebp - 0x60], 0
00402b92  74 0d                    je 0x402ba1
00402b94  ff 75 a0                 push dword ptr [ebp - 0x60]
00402b97  e8 78 f6 ff ff           call 0x402214
00402b9c  83 65 a0 00              and dword ptr [ebp - 0x60], 0
00402ba0  59                       pop ecx
00402ba1  8b bd e0 01 00 00        mov edi, dword ptr [ebp + 0x1e0]
00402ba7  8a 1f                    mov bl, byte ptr [edi]
00402ba9  84 db                    test bl, bl
00402bab  0f 85 7c f8 ff ff        jne 0x40242d
00402bb1  5f                       pop edi
00402bb2  5e                       pop esi
00402bb3  8b 8d d0 01 00 00        mov ecx, dword ptr [ebp + 0x1d0]
00402bb9  8b 45 b4                 mov eax, dword ptr [ebp - 0x4c]
00402bbc  5b                       pop ebx
00402bbd  e8 50 20 00 00           call 0x404c12
00402bc2  81 c5 d4 01 00 00        add ebp, 0x1d4
00402bc8  c9                       leave
00402bc9  c3                       ret
00402bca  0c 26 40 00              dd 0x0040260c
00402bce  7c 24 40 00              dd 0x0040247c
00402bd2  99 24 40 00              dd 0x00402499
00402bd6  e5 24 40 00              dd 0x004024e5
00402bda  26 25 40 00              dd 0x00402526
00402bde  2f 25 40 00              dd 0x0040252f
00402be2  6d 25 40 00              dd 0x0040256d
00402be6  4e 26 40 00              dd 0x0040264e
