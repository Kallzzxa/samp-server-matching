; FUN_0041fe90 @ 0x0041fe90, 289 bytes
0041fe90  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041fe94  56                       push esi
0041fe95  8b 74 24 0c              mov esi, dword ptr [esp + 0xc]
0041fe99  85 f6                    test esi, esi
0041fe9b  74 02                    je 0x41fe9f
0041fe9d  89 06                    mov dword ptr [esi], eax
0041fe9f  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0041fea3  81 f9 80 00 00 00        cmp ecx, 0x80
0041fea9  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0041fead  7d 0e                    jge 0x41febd
0041feaf  83 fa 01                 cmp edx, 1
0041feb2  0f 8c 99 00 00 00        jl 0x41ff51
0041feb8  e9 e7 00 00 00           jmp 0x41ffa4
0041febd  81 f9 00 08 00 00        cmp ecx, 0x800
0041fec3  7d 19                    jge 0x41fede
0041fec5  83 fa 02                 cmp edx, 2
0041fec8  0f 8c 83 00 00 00        jl 0x41ff51
0041fece  8b d1                    mov edx, ecx
0041fed0  c1 fa 06                 sar edx, 6
0041fed3  80 e2 1f                 and dl, 0x1f
0041fed6  80 ca c0                 or dl, 0xc0
0041fed9  e9 bd 00 00 00           jmp 0x41ff9b
0041fede  81 f9 00 00 01 00        cmp ecx, 0x10000
0041fee4  7d 32                    jge 0x41ff18
0041fee6  83 fa 03                 cmp edx, 3
0041fee9  7c 66                    jl 0x41ff51
0041feeb  81 f9 00 d8 00 00        cmp ecx, 0xd800
0041fef1  7c 08                    jl 0x41fefb
0041fef3  81 f9 ff df 00 00        cmp ecx, 0xdfff
0041fef9  7e 56                    jle 0x41ff51
0041fefb  81 f9 fe ff 00 00        cmp ecx, 0xfffe
0041ff01  74 4e                    je 0x41ff51
0041ff03  81 f9 ff ff 00 00        cmp ecx, 0xffff
0041ff09  74 46                    je 0x41ff51
0041ff0b  8b d1                    mov edx, ecx
0041ff0d  c1 fa 0c                 sar edx, 0xc
0041ff10  80 e2 0f                 and dl, 0xf
0041ff13  80 ca e0                 or dl, 0xe0
0041ff16  eb 75                    jmp 0x41ff8d
0041ff18  81 f9 00 00 20 00        cmp ecx, 0x200000
0041ff1e  7d 12                    jge 0x41ff32
0041ff20  83 fa 04                 cmp edx, 4
0041ff23  7c 2c                    jl 0x41ff51
0041ff25  8b d1                    mov edx, ecx
0041ff27  c1 fa 12                 sar edx, 0x12
0041ff2a  80 e2 07                 and dl, 7
0041ff2d  80 ca f0                 or dl, 0xf0
0041ff30  eb 4d                    jmp 0x41ff7f
0041ff32  81 f9 00 00 00 04        cmp ecx, 0x4000000
0041ff38  7d 12                    jge 0x41ff4c
0041ff3a  83 fa 05                 cmp edx, 5
0041ff3d  7c 12                    jl 0x41ff51
0041ff3f  8b d1                    mov edx, ecx
0041ff41  c1 fa 18                 sar edx, 0x18
0041ff44  80 e2 03                 and dl, 3
0041ff47  80 ca f8                 or dl, 0xf8
0041ff4a  eb 25                    jmp 0x41ff71
0041ff4c  83 fa 06                 cmp edx, 6
0041ff4f  7d 07                    jge 0x41ff58
0041ff51  b8 19 00 00 00           mov eax, 0x19
0041ff56  5e                       pop esi
0041ff57  c3                       ret
0041ff58  8b d1                    mov edx, ecx
0041ff5a  c1 fa 1e                 sar edx, 0x1e
0041ff5d  80 e2 01                 and dl, 1
0041ff60  80 ca fc                 or dl, 0xfc
0041ff63  88 10                    mov byte ptr [eax], dl
0041ff65  8b d1                    mov edx, ecx
0041ff67  c1 fa 18                 sar edx, 0x18
0041ff6a  80 e2 3f                 and dl, 0x3f
0041ff6d  40                       inc eax
0041ff6e  80 ca 80                 or dl, 0x80
0041ff71  88 10                    mov byte ptr [eax], dl
0041ff73  8b d1                    mov edx, ecx
0041ff75  c1 fa 12                 sar edx, 0x12
0041ff78  80 e2 3f                 and dl, 0x3f
0041ff7b  40                       inc eax
0041ff7c  80 ca 80                 or dl, 0x80
0041ff7f  88 10                    mov byte ptr [eax], dl
0041ff81  8b d1                    mov edx, ecx
0041ff83  c1 fa 0c                 sar edx, 0xc
0041ff86  80 e2 3f                 and dl, 0x3f
0041ff89  40                       inc eax
0041ff8a  80 ca 80                 or dl, 0x80
0041ff8d  88 10                    mov byte ptr [eax], dl
0041ff8f  8b d1                    mov edx, ecx
0041ff91  c1 fa 06                 sar edx, 6
0041ff94  80 e2 3f                 and dl, 0x3f
0041ff97  40                       inc eax
0041ff98  80 ca 80                 or dl, 0x80
0041ff9b  80 e1 3f                 and cl, 0x3f
0041ff9e  88 10                    mov byte ptr [eax], dl
0041ffa0  40                       inc eax
0041ffa1  80 c9 80                 or cl, 0x80
0041ffa4  88 08                    mov byte ptr [eax], cl
0041ffa6  40                       inc eax
0041ffa7  85 f6                    test esi, esi
0041ffa9  74 02                    je 0x41ffad
0041ffab  89 06                    mov dword ptr [esi], eax
0041ffad  33 c0                    xor eax, eax
0041ffaf  5e                       pop esi
0041ffb0  c3                       ret
