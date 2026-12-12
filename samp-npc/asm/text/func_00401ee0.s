; FUN_00401ee0 @ 0x00401ee0, 478 bytes
00401ee0  6a ff                    push -1
00401ee2  68 26 43 43 00           push 0x434326
00401ee7  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00401eed  50                       push eax
00401eee  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00401ef5  81 ec 24 06 00 00        sub esp, 0x624
00401efb  53                       push ebx
00401efc  55                       push ebp
00401efd  56                       push esi
00401efe  8b e9                    mov ebp, ecx
00401f00  57                       push edi
00401f01  8d 4c 24 10              lea ecx, [esp + 0x10]
00401f05  89 6c 24 1c              mov dword ptr [esp + 0x1c], ebp
00401f09  e8 32 fb ff ff           call 0x401a40
00401f0e  33 ff                    xor edi, edi
00401f10  8b cd                    mov ecx, ebp
00401f12  89 bc 24 3c 06 00 00     mov dword ptr [esp + 0x63c], edi
00401f19  e8 e2 fc ff ff           call 0x401c00
00401f1e  8b b4 24 44 06 00 00     mov esi, dword ptr [esp + 0x644]
00401f25  8d 84 24 34 02 00 00     lea eax, [esp + 0x234]
00401f2c  33 db                    xor ebx, ebx
00401f2e  2b f0                    sub esi, eax
00401f30  6a 11                    push 0x11
00401f32  e8 f0 28 02 00           call 0x424827
00401f37  8d 0c 9e                 lea ecx, [esi + ebx*4]
00401f3a  89 78 05                 mov dword ptr [eax + 5], edi
00401f3d  89 78 09                 mov dword ptr [eax + 9], edi
00401f40  88 18                    mov byte ptr [eax], bl
00401f42  8b 8c 0c 38 02 00 00     mov ecx, dword ptr [esp + ecx + 0x238]
00401f49  83 c4 04                 add esp, 4
00401f4c  3b cf                    cmp ecx, edi
00401f4e  89 48 01                 mov dword ptr [eax + 1], ecx
00401f51  75 07                    jne 0x401f5a
00401f53  c7 40 01 01 00 00 00     mov dword ptr [eax + 1], 1
00401f5a  8d 54 24 10              lea edx, [esp + 0x10]
00401f5e  52                       push edx
00401f5f  50                       push eax
00401f60  8b cd                    mov ecx, ebp
00401f62  89 84 9c 3c 02 00 00     mov dword ptr [esp + ebx*4 + 0x23c], eax
00401f69  e8 72 fe ff ff           call 0x401de0
00401f6e  43                       inc ebx
00401f6f  81 fb 00 01 00 00        cmp ebx, 0x100
00401f75  7c b9                    jl 0x401f30
00401f77  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00401f7b  3b c7                    cmp eax, edi
00401f7d  74 04                    je 0x401f83
00401f7f  89 44 24 18              mov dword ptr [esp + 0x18], eax
00401f83  8d 4c 24 10              lea ecx, [esp + 0x10]
00401f87  e8 e4 fe ff ff           call 0x401e70
00401f8c  8d 4c 24 10              lea ecx, [esp + 0x10]
00401f90  8b f0                    mov esi, eax
00401f92  e8 d9 fe ff ff           call 0x401e70
00401f97  6a 11                    push 0x11
00401f99  8b f8                    mov edi, eax
00401f9b  e8 87 28 02 00           call 0x424827
00401fa0  89 70 05                 mov dword ptr [eax + 5], esi
00401fa3  89 78 09                 mov dword ptr [eax + 9], edi
00401fa6  8b 4f 01                 mov ecx, dword ptr [edi + 1]
00401fa9  03 4e 01                 add ecx, dword ptr [esi + 1]
00401fac  89 48 01                 mov dword ptr [eax + 1], ecx
00401faf  89 46 0d                 mov dword ptr [esi + 0xd], eax
00401fb2  89 47 0d                 mov dword ptr [edi + 0xd], eax
00401fb5  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00401fb9  83 c4 04                 add esp, 4
00401fbc  85 c9                    test ecx, ecx
00401fbe  74 11                    je 0x401fd1
00401fc0  8d 54 24 10              lea edx, [esp + 0x10]
00401fc4  52                       push edx
00401fc5  50                       push eax
00401fc6  8b cd                    mov ecx, ebp
00401fc8  e8 13 fe ff ff           call 0x401de0
00401fcd  33 ff                    xor edi, edi
00401fcf  eb a6                    jmp 0x401f77
00401fd1  89 45 00                 mov dword ptr [ebp], eax
00401fd4  8d 4c 24 20              lea ecx, [esp + 0x20]
00401fd8  c7 40 0d 00 00 00 00     mov dword ptr [eax + 0xd], 0
00401fdf  e8 7c f0 ff ff           call 0x401060
00401fe4  33 db                    xor ebx, ebx
00401fe6  c6 84 24 3c 06 00 00 01  mov byte ptr [esp + 0x63c], 1
00401fee  83 c5 08                 add ebp, 8
00401ff1  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
00401ff5  8b 84 9c 34 02 00 00     mov eax, dword ptr [esp + ebx*4 + 0x234]
00401ffc  8b 32                    mov esi, dword ptr [edx]
00401ffe  33 c9                    xor ecx, ecx
00402000  8b 50 0d                 mov edx, dword ptr [eax + 0xd]
00402003  39 42 05                 cmp dword ptr [edx + 5], eax
00402006  0f b7 c1                 movzx eax, cx
00402009  75 0a                    jne 0x402015
0040200b  c6 84 04 34 01 00 00 00  mov byte ptr [esp + eax + 0x134], 0
00402013  eb 08                    jmp 0x40201d
00402015  c6 84 04 34 01 00 00 01  mov byte ptr [esp + eax + 0x134], 1
0040201d  8b c2                    mov eax, edx
0040201f  41                       inc ecx
00402020  3b c6                    cmp eax, esi
00402022  75 dc                    jne 0x402000
00402024  66 85 c9                 test cx, cx
00402027  76 27                    jbe 0x402050
00402029  0f b7 c1                 movzx eax, cx
0040202c  8d b4 04 34 01 00 00     lea esi, [esp + eax + 0x134]
00402033  8b f8                    mov edi, eax
00402035  8a 46 ff                 mov al, byte ptr [esi - 1]
00402038  4e                       dec esi
00402039  84 c0                    test al, al
0040203b  8d 4c 24 20              lea ecx, [esp + 0x20]
0040203f  74 07                    je 0x402048
00402041  e8 fa f5 ff ff           call 0x401640
00402046  eb 05                    jmp 0x40204d
00402048  e8 d3 f5 ff ff           call 0x401620
0040204d  4f                       dec edi
0040204e  75 e5                    jne 0x402035
00402050  8d 4d fc                 lea ecx, [ebp - 4]
00402053  51                       push ecx
00402054  8d 4c 24 24              lea ecx, [esp + 0x24]
00402058  e8 23 f4 ff ff           call 0x401480
0040205d  66 0f b6 d0              movzx dx, al
00402061  8d 4c 24 20              lea ecx, [esp + 0x20]
00402065  66 89 55 00              mov word ptr [ebp], dx
00402069  e8 22 f1 ff ff           call 0x401190
0040206e  43                       inc ebx
0040206f  83 c5 06                 add ebp, 6
00402072  81 fb 00 01 00 00        cmp ebx, 0x100
00402078  0f 8c 73 ff ff ff        jl 0x401ff1
0040207e  8d 4c 24 20              lea ecx, [esp + 0x20]
00402082  c6 84 24 3c 06 00 00 00  mov byte ptr [esp + 0x63c], 0
0040208a  e8 e1 f0 ff ff           call 0x401170
0040208f  8d 4c 24 10              lea ecx, [esp + 0x10]
00402093  c7 84 24 3c 06 00 00 ff ff ff ff mov dword ptr [esp + 0x63c], 0xffffffff
0040209e  e8 dd fd ff ff           call 0x401e80
004020a3  8b 8c 24 34 06 00 00     mov ecx, dword ptr [esp + 0x634]
004020aa  5f                       pop edi
004020ab  5e                       pop esi
004020ac  5d                       pop ebp
004020ad  5b                       pop ebx
004020ae  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004020b5  81 c4 30 06 00 00        add esp, 0x630
004020bb  c2 04 00                 ret 4
