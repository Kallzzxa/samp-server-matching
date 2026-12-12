; FUN_0040da90 @ 0x0040da90, 266 bytes
0040da90  83 ec 0c                 sub esp, 0xc
0040da93  56                       push esi
0040da94  8b f1                    mov esi, ecx
0040da96  dd 86 e2 06 00 00        fld qword ptr [esi + 0x6e2]
0040da9c  dc 1d 28 58 43 00        fcomp qword ptr [0x435828]
0040daa2  df e0                    fnstsw ax
0040daa4  f6 c4 41                 test ah, 0x41
0040daa7  75 2a                    jne 0x40dad3
0040daa9  dd 86 52 04 00 00        fld qword ptr [esi + 0x452]
0040daaf  dc b6 e2 06 00 00        fdiv qword ptr [esi + 0x6e2]
0040dab5  dd 5c 24 08              fstp qword ptr [esp + 8]
0040dab9  e8 42 ff ff ff           call 0x40da00
0040dabe  dd 44 24 08              fld qword ptr [esp + 8]
0040dac2  d9 54 24 08              fst dword ptr [esp + 8]
0040dac6  de d9                    fcompp
0040dac8  df e0                    fnstsw ax
0040daca  f6 c4 41                 test ah, 0x41
0040dacd  0f 84 c0 00 00 00        je 0x40db93
0040dad3  53                       push ebx
0040dad4  55                       push ebp
0040dad5  8d ae 63 04 00 00        lea ebp, [esi + 0x463]
0040dadb  57                       push edi
0040dadc  8b cd                    mov ecx, ebp
0040dade  e8 5d c8 00 00           call 0x41a340
0040dae3  84 c0                    test al, al
0040dae5  8b 7c 24 2c              mov edi, dword ptr [esp + 0x2c]
0040dae9  74 4a                    je 0x40db35
0040daeb  8b 07                    mov eax, dword ptr [edi]
0040daed  8b 4f 0c                 mov ecx, dword ptr [edi + 0xc]
0040daf0  8d 54 24 10              lea edx, [esp + 0x10]
0040daf4  52                       push edx
0040daf5  83 c0 07                 add eax, 7
0040daf8  c1 f8 03                 sar eax, 3
0040dafb  51                       push ecx
0040dafc  50                       push eax
0040dafd  51                       push ecx
0040dafe  8b cd                    mov ecx, ebp
0040db00  89 44 24 20              mov dword ptr [esp + 0x20], eax
0040db04  8b d8                    mov ebx, eax
0040db06  e8 75 cb 00 00           call 0x41a680
0040db0b  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0040db0f  8b c1                    mov eax, ecx
0040db11  2b c3                    sub eax, ebx
0040db13  8b 9e 8b 03 00 00        mov ebx, dword ptr [esi + 0x38b]
0040db19  c1 e0 03                 shl eax, 3
0040db1c  99                       cdq
0040db1d  03 d8                    add ebx, eax
0040db1f  8b 86 8f 03 00 00        mov eax, dword ptr [esi + 0x38f]
0040db25  13 c2                    adc eax, edx
0040db27  89 9e 8b 03 00 00        mov dword ptr [esi + 0x38b], ebx
0040db2d  89 86 8f 03 00 00        mov dword ptr [esi + 0x38f], eax
0040db33  eb 0c                    jmp 0x40db41
0040db35  8b 0f                    mov ecx, dword ptr [edi]
0040db37  83 c1 07                 add ecx, 7
0040db3a  c1 f9 03                 sar ecx, 3
0040db3d  89 4c 24 10              mov dword ptr [esp + 0x10], ecx
0040db41  8b ae 87 03 00 00        mov ebp, dword ptr [esi + 0x387]
0040db47  8b 9e 93 03 00 00        mov ebx, dword ptr [esi + 0x393]
0040db4d  8d 04 cd 00 00 00 00     lea eax, [ecx*8]
0040db54  99                       cdq
0040db55  45                       inc ebp
0040db56  89 ae 87 03 00 00        mov dword ptr [esi + 0x387], ebp
0040db5c  8b ae 97 03 00 00        mov ebp, dword ptr [esi + 0x397]
0040db62  03 d8                    add ebx, eax
0040db64  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0040db68  50                       push eax
0040db69  13 ea                    adc ebp, edx
0040db6b  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
0040db6f  52                       push edx
0040db70  51                       push ecx
0040db71  8b 4c 24 2c              mov ecx, dword ptr [esp + 0x2c]
0040db75  89 9e 93 03 00 00        mov dword ptr [esi + 0x393], ebx
0040db7b  89 ae 97 03 00 00        mov dword ptr [esi + 0x397], ebp
0040db81  8b 47 0c                 mov eax, dword ptr [edi + 0xc]
0040db84  50                       push eax
0040db85  51                       push ecx
0040db86  b9 c1 c1 44 00           mov ecx, 0x44c1c1
0040db8b  e8 60 79 00 00           call 0x4154f0
0040db90  5f                       pop edi
0040db91  5d                       pop ebp
0040db92  5b                       pop ebx
0040db93  5e                       pop esi
0040db94  83 c4 0c                 add esp, 0xc
0040db97  c2 10 00                 ret 0x10
