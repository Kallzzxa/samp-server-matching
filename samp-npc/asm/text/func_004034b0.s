; FUN_004034b0 @ 0x004034b0, 1133 bytes
004034b0  6a ff                    push -1
004034b2  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004034b8  68 11 44 43 00           push 0x434411
004034bd  50                       push eax
004034be  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
004034c5  81 ec 40 02 00 00        sub esp, 0x240
004034cb  53                       push ebx
004034cc  55                       push ebp
004034cd  56                       push esi
004034ce  57                       push edi
004034cf  8b f1                    mov esi, ecx
004034d1  e8 0a 88 00 00           call 0x40bce0
004034d6  8b e8                    mov ebp, eax
004034d8  33 db                    xor ebx, ebx
004034da  3b eb                    cmp ebp, ebx
004034dc  0f 84 20 04 00 00        je 0x403902
004034e2  8b 45 08                 mov eax, dword ptr [ebp + 8]
004034e5  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
004034e8  53                       push ebx
004034e9  50                       push eax
004034ea  51                       push ecx
004034eb  8d 4c 24 34              lea ecx, [esp + 0x34]
004034ef  e8 fc db ff ff           call 0x4010f0
004034f4  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
004034f7  8a 01                    mov al, byte ptr [ecx]
004034f9  3c 22                    cmp al, 0x22
004034fb  89 9c 24 58 02 00 00     mov dword ptr [esp + 0x258], ebx
00403502  0f 85 8f 00 00 00        jne 0x403597
00403508  8b 55 08                 mov edx, dword ptr [ebp + 8]
0040350b  53                       push ebx
0040350c  52                       push edx
0040350d  51                       push ecx
0040350e  8d 8c 24 48 01 00 00     lea ecx, [esp + 0x148]
00403515  e8 d6 db ff ff           call 0x4010f0
0040351a  6a 08                    push 8
0040351c  8d 8c 24 40 01 00 00     lea ecx, [esp + 0x140]
00403523  c6 84 24 5c 02 00 00 01  mov byte ptr [esp + 0x25c], 1
0040352b  e8 90 df ff ff           call 0x4014c0
00403530  6a 10                    push 0x10
00403532  8d 8c 24 40 01 00 00     lea ecx, [esp + 0x140]
00403539  e8 82 df ff ff           call 0x4014c0
0040353e  6a 20                    push 0x20
00403540  8d 8c 24 40 01 00 00     lea ecx, [esp + 0x140]
00403547  e8 74 df ff ff           call 0x4014c0
0040354c  6a 10                    push 0x10
0040354e  8d 8c 24 40 01 00 00     lea ecx, [esp + 0x140]
00403555  e8 66 df ff ff           call 0x4014c0
0040355a  6a 01                    push 1
0040355c  6a 10                    push 0x10
0040355e  8d 44 24 18              lea eax, [esp + 0x18]
00403562  50                       push eax
00403563  8d 8c 24 48 01 00 00     lea ecx, [esp + 0x148]
0040356a  e8 c1 dc ff ff           call 0x401230
0040356f  66 8b 44 24 10           mov ax, word ptr [esp + 0x10]
00403574  66 89 86 3f 32 00 00     mov word ptr [esi + 0x323f], ax
0040357b  8d 8c 24 3c 01 00 00     lea ecx, [esp + 0x13c]
00403582  66 89 45 00              mov word ptr [ebp], ax
00403586  88 9c 24 58 02 00 00     mov byte ptr [esp + 0x258], bl
0040358d  e8 de db ff ff           call 0x401170
00403592  e9 57 03 00 00           jmp 0x4038ee
00403597  3c 2c                    cmp al, 0x2c
00403599  0f 84 d6 02 00 00        je 0x403875
0040359f  3c 2d                    cmp al, 0x2d
004035a1  0f 84 ce 02 00 00        je 0x403875
004035a7  3c 2a                    cmp al, 0x2a
004035a9  0f 84 c6 02 00 00        je 0x403875
004035af  3c 2b                    cmp al, 0x2b
004035b1  0f 84 be 02 00 00        je 0x403875
004035b7  3c 2e                    cmp al, 0x2e
004035b9  0f 85 c1 00 00 00        jne 0x403680
004035bf  6a 08                    push 8
004035c1  8d 4c 24 2c              lea ecx, [esp + 0x2c]
004035c5  e8 f6 de ff ff           call 0x4014c0
004035ca  6a 01                    push 1
004035cc  6a 20                    push 0x20
004035ce  8d 7d 02                 lea edi, [ebp + 2]
004035d1  57                       push edi
004035d2  8d 4c 24 34              lea ecx, [esp + 0x34]
004035d6  e8 55 dc ff ff           call 0x401230
004035db  6a 01                    push 1
004035dd  8d 45 06                 lea eax, [ebp + 6]
004035e0  6a 10                    push 0x10
004035e2  50                       push eax
004035e3  8d 4c 24 34              lea ecx, [esp + 0x34]
004035e7  e8 44 dc ff ff           call 0x401230
004035ec  6a 01                    push 1
004035ee  6a 10                    push 0x10
004035f0  55                       push ebp
004035f1  8d 4c 24 34              lea ecx, [esp + 0x34]
004035f5  e8 36 dc ff ff           call 0x401230
004035fa  83 ec 08                 sub esp, 8
004035fd  8b cf                    mov ecx, edi
004035ff  8b 01                    mov eax, dword ptr [ecx]
00403601  66 8b 49 04              mov cx, word ptr [ecx + 4]
00403605  8b d4                    mov edx, esp
00403607  89 02                    mov dword ptr [edx], eax
00403609  66 89 4a 04              mov word ptr [edx + 4], cx
0040360d  8b ce                    mov ecx, esi
0040360f  e8 ec fb ff ff           call 0x403200
00403614  3b c3                    cmp eax, ebx
00403616  7d 0f                    jge 0x403627
00403618  8b ce                    mov ecx, esi
0040361a  e8 21 fc ff ff           call 0x403240
0040361f  3b c3                    cmp eax, ebx
00403621  0f 8c c7 02 00 00        jl 0x4038ee
00403627  8b 17                    mov edx, dword ptr [edi]
00403629  69 c0 1a 01 00 00        imul eax, eax, 0x11a
0040362f  03 c6                    add eax, esi
00403631  89 90 f3 0e 00 00        mov dword ptr [eax + 0xef3], edx
00403637  66 8b 4f 04              mov cx, word ptr [edi + 4]
0040363b  66 89 88 f7 0e 00 00     mov word ptr [eax + 0xef7], cx
00403642  8d b0 fb 0e 00 00        lea esi, [eax + 0xefb]
00403648  8b ce                    mov ecx, esi
0040364a  c6 80 0c 10 00 00 01     mov byte ptr [eax + 0x100c], 1
00403651  e8 3a db ff ff           call 0x401190
00403656  8b 44 24 30              mov eax, dword ptr [esp + 0x30]
0040365a  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
0040365e  8b 4c 24 34              mov ecx, dword ptr [esp + 0x34]
00403662  83 c0 07                 add eax, 7
00403665  83 c2 07                 add edx, 7
00403668  c1 f8 03                 sar eax, 3
0040366b  c1 fa 03                 sar edx, 3
0040366e  2b d0                    sub edx, eax
00403670  03 c1                    add eax, ecx
00403672  52                       push edx
00403673  50                       push eax
00403674  8b ce                    mov ecx, esi
00403676  e8 25 e1 ff ff           call 0x4017a0
0040367b  e9 6e 02 00 00           jmp 0x4038ee
00403680  3c 12                    cmp al, 0x12
00403682  0f 85 ef 00 00 00        jne 0x403777
00403688  6a 08                    push 8
0040368a  8d 4c 24 2c              lea ecx, [esp + 0x2c]
0040368e  e8 2d de ff ff           call 0x4014c0
00403693  89 5c 24 10              mov dword ptr [esp + 0x10], ebx
00403697  6a 01                    push 1
00403699  6a 20                    push 0x20
0040369b  8d 54 24 1c              lea edx, [esp + 0x1c]
0040369f  52                       push edx
004036a0  8d 4c 24 34              lea ecx, [esp + 0x34]
004036a4  e8 87 db ff ff           call 0x401230
004036a9  3a c3                    cmp al, bl
004036ab  0f 84 b9 00 00 00        je 0x40376a
004036b1  6a 01                    push 1
004036b3  6a 10                    push 0x10
004036b5  8d 44 24 20              lea eax, [esp + 0x20]
004036b9  50                       push eax
004036ba  8d 4c 24 34              lea ecx, [esp + 0x34]
004036be  e8 6d db ff ff           call 0x401230
004036c3  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004036c7  66 8b 44 24 18           mov ax, word ptr [esp + 0x18]
004036cc  83 ec 08                 sub esp, 8
004036cf  8b cc                    mov ecx, esp
004036d1  89 11                    mov dword ptr [ecx], edx
004036d3  66 89 41 04              mov word ptr [ecx + 4], ax
004036d7  8b ce                    mov ecx, esi
004036d9  e8 22 fb ff ff           call 0x403200
004036de  3b c3                    cmp eax, ebx
004036e0  7c 1d                    jl 0x4036ff
004036e2  69 c0 1a 01 00 00        imul eax, eax, 0x11a
004036e8  6a 01                    push 1
004036ea  8d 84 30 f9 0e 00 00     lea eax, [eax + esi + 0xef9]
004036f1  6a 10                    push 0x10
004036f3  50                       push eax
004036f4  8d 4c 24 34              lea ecx, [esp + 0x34]
004036f8  e8 33 db ff ff           call 0x401230
004036fd  eb 59                    jmp 0x403758
004036ff  8b ce                    mov ecx, esi
00403701  e8 3a fb ff ff           call 0x403240
00403706  3b c3                    cmp eax, ebx
00403708  8d 4c 24 28              lea ecx, [esp + 0x28]
0040370c  7c 43                    jl 0x403751
0040370e  69 c0 1a 01 00 00        imul eax, eax, 0x11a
00403714  8d 3c 30                 lea edi, [eax + esi]
00403717  6a 01                    push 1
00403719  8d 87 f9 0e 00 00        lea eax, [edi + 0xef9]
0040371f  6a 10                    push 0x10
00403721  50                       push eax
00403722  c6 87 0c 10 00 00 01     mov byte ptr [edi + 0x100c], 1
00403729  e8 02 db ff ff           call 0x401230
0040372e  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00403732  89 8f f3 0e 00 00        mov dword ptr [edi + 0xef3], ecx
00403738  66 8b 54 24 18           mov dx, word ptr [esp + 0x18]
0040373d  8d 8f fb 0e 00 00        lea ecx, [edi + 0xefb]
00403743  66 89 97 f7 0e 00 00     mov word ptr [edi + 0xef7], dx
0040374a  e8 41 da ff ff           call 0x401190
0040374f  eb 07                    jmp 0x403758
00403751  6a 10                    push 0x10
00403753  e8 68 dd ff ff           call 0x4014c0
00403758  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0040375c  40                       inc eax
0040375d  83 f8 20                 cmp eax, 0x20
00403760  89 44 24 10              mov dword ptr [esp + 0x10], eax
00403764  0f 8c 2d ff ff ff        jl 0x403697
0040376a  8b 06                    mov eax, dword ptr [esi]
0040376c  55                       push ebp
0040376d  8b ce                    mov ecx, esi
0040376f  ff 50 3c                 call dword ptr [eax + 0x3c]
00403772  e9 e3 00 00 00           jmp 0x40385a
00403777  3c 28                    cmp al, 0x28
00403779  0f 85 6f 01 00 00        jne 0x4038ee
0040377f  83 7d 08 0e              cmp dword ptr [ebp + 8], 0xe
00403783  0f 85 65 01 00 00        jne 0x4038ee
00403789  53                       push ebx
0040378a  6a 0e                    push 0xe
0040378c  51                       push ecx
0040378d  8d 8c 24 48 01 00 00     lea ecx, [esp + 0x148]
00403794  e8 57 d9 ff ff           call 0x4010f0
00403799  6a 08                    push 8
0040379b  8d 8c 24 40 01 00 00     lea ecx, [esp + 0x140]
004037a2  c6 84 24 5c 02 00 00 02  mov byte ptr [esp + 0x25c], 2
004037aa  e8 11 dd ff ff           call 0x4014c0
004037af  6a 01                    push 1
004037b1  6a 20                    push 0x20
004037b3  8d 4c 24 24              lea ecx, [esp + 0x24]
004037b7  51                       push ecx
004037b8  8d 8c 24 48 01 00 00     lea ecx, [esp + 0x148]
004037bf  e8 6c da ff ff           call 0x401230
004037c4  6a 01                    push 1
004037c6  6a 08                    push 8
004037c8  8d 54 24 18              lea edx, [esp + 0x18]
004037cc  52                       push edx
004037cd  8d 8c 24 48 01 00 00     lea ecx, [esp + 0x148]
004037d4  e8 57 da ff ff           call 0x401230
004037d9  80 7c 24 10 13           cmp byte ptr [esp + 0x10], 0x13
004037de  8d 8c 24 3c 01 00 00     lea ecx, [esp + 0x13c]
004037e5  74 11                    je 0x4037f8
004037e7  88 9c 24 58 02 00 00     mov byte ptr [esp + 0x258], bl
004037ee  e8 7d d9 ff ff           call 0x401170
004037f3  e9 f6 00 00 00           jmp 0x4038ee
004037f8  6a 01                    push 1
004037fa  6a 20                    push 0x20
004037fc  8d 44 24 2c              lea eax, [esp + 0x2c]
00403800  50                       push eax
00403801  e8 2a da ff ff           call 0x401230
00403806  6a 01                    push 1
00403808  6a 20                    push 0x20
0040380a  8d 4c 24 28              lea ecx, [esp + 0x28]
0040380e  51                       push ecx
0040380f  8d 8c 24 48 01 00 00     lea ecx, [esp + 0x148]
00403816  e8 15 da ff ff           call 0x401230
0040381b  8b 4c 24 1c              mov ecx, dword ptr [esp + 0x1c]
0040381f  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
00403823  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
00403827  81 c1 28 23 00 00        add ecx, 0x2328
0040382d  89 96 33 32 00 00        mov dword ptr [esi + 0x3233], edx
00403833  8b 16                    mov edx, dword ptr [esi]
00403835  89 8e 3b 32 00 00        mov dword ptr [esi + 0x323b], ecx
0040383b  55                       push ebp
0040383c  8b ce                    mov ecx, esi
0040383e  89 86 37 32 00 00        mov dword ptr [esi + 0x3237], eax
00403844  ff 52 3c                 call dword ptr [edx + 0x3c]
00403847  8d 8c 24 3c 01 00 00     lea ecx, [esp + 0x13c]
0040384e  88 9c 24 58 02 00 00     mov byte ptr [esp + 0x258], bl
00403855  e8 16 d9 ff ff           call 0x401170
0040385a  8d 4c 24 28              lea ecx, [esp + 0x28]
0040385e  c7 84 24 58 02 00 00 ff ff ff ff mov dword ptr [esp + 0x258], 0xffffffff
00403869  e8 02 d9 ff ff           call 0x401170
0040386e  33 c0                    xor eax, eax
00403870  e9 8f 00 00 00           jmp 0x403904
00403875  6a 08                    push 8
00403877  8d 4c 24 2c              lea ecx, [esp + 0x2c]
0040387b  e8 40 dc ff ff           call 0x4014c0
00403880  6a 01                    push 1
00403882  6a 20                    push 0x20
00403884  8d 7d 02                 lea edi, [ebp + 2]
00403887  57                       push edi
00403888  8d 4c 24 34              lea ecx, [esp + 0x34]
0040388c  e8 9f d9 ff ff           call 0x401230
00403891  6a 01                    push 1
00403893  8d 45 06                 lea eax, [ebp + 6]
00403896  6a 10                    push 0x10
00403898  50                       push eax
00403899  8d 4c 24 34              lea ecx, [esp + 0x34]
0040389d  e8 8e d9 ff ff           call 0x401230
004038a2  6a 01                    push 1
004038a4  6a 10                    push 0x10
004038a6  55                       push ebp
004038a7  8d 4c 24 34              lea ecx, [esp + 0x34]
004038ab  e8 80 d9 ff ff           call 0x401230
004038b0  3a c3                    cmp al, bl
004038b2  0f 84 b2 fe ff ff        je 0x40376a
004038b8  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
004038bb  8a 01                    mov al, byte ptr [ecx]
004038bd  3c 2a                    cmp al, 0x2a
004038bf  74 04                    je 0x4038c5
004038c1  3c 2b                    cmp al, 0x2b
004038c3  75 29                    jne 0x4038ee
004038c5  8b 07                    mov eax, dword ptr [edi]
004038c7  66 8b 4f 04              mov cx, word ptr [edi + 4]
004038cb  83 ec 08                 sub esp, 8
004038ce  8b d4                    mov edx, esp
004038d0  89 02                    mov dword ptr [edx], eax
004038d2  66 89 4a 04              mov word ptr [edx + 4], cx
004038d6  8b ce                    mov ecx, esi
004038d8  e8 23 f9 ff ff           call 0x403200
004038dd  3b c3                    cmp eax, ebx
004038df  7c 0d                    jl 0x4038ee
004038e1  69 c0 1a 01 00 00        imul eax, eax, 0x11a
004038e7  88 9c 30 0c 10 00 00     mov byte ptr [eax + esi + 0x100c], bl
004038ee  8d 4c 24 28              lea ecx, [esp + 0x28]
004038f2  c7 84 24 58 02 00 00 ff ff ff ff mov dword ptr [esp + 0x258], 0xffffffff
004038fd  e8 6e d8 ff ff           call 0x401170
00403902  8b c5                    mov eax, ebp
00403904  8b 8c 24 50 02 00 00     mov ecx, dword ptr [esp + 0x250]
0040390b  5f                       pop edi
0040390c  5e                       pop esi
0040390d  5d                       pop ebp
0040390e  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00403915  5b                       pop ebx
00403916  81 c4 4c 02 00 00        add esp, 0x24c
0040391c  c3                       ret
