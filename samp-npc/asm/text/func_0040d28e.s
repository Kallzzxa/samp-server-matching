; FUN_0040d28e @ 0x0040d28e, 135 bytes
0040d28e  6a 00                    push 0
0040d290  6a 08                    push 8
0040d292  6a 00                    push 0
0040d294  89 11                    mov dword ptr [ecx], edx
0040d296  53                       push ebx
0040d297  66 89 41 04              mov word ptr [ecx + 4], ax
0040d29b  57                       push edi
0040d29c  8b cd                    mov ecx, ebp
0040d29e  e8 5d a6 ff ff           call 0x407900
0040d2a3  8a 44 24 3b              mov al, byte ptr [esp + 0x3b]
0040d2a7  84 c0                    test al, al
0040d2a9  75 3a                    jne 0x40d2e5
0040d2ab  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040d2af  66 8b 44 24 18           mov ax, word ptr [esp + 0x18]
0040d2b4  6a 01                    push 1
0040d2b6  83 ec 08                 sub esp, 8
0040d2b9  8b cc                    mov ecx, esp
0040d2bb  89 11                    mov dword ptr [ecx], edx
0040d2bd  66 89 41 04              mov word ptr [ecx + 4], ax
0040d2c1  8b cd                    mov ecx, ebp
0040d2c3  e8 48 cc ff ff           call 0x409f10
0040d2c8  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040d2cc  66 8b 44 24 18           mov ax, word ptr [esp + 0x18]
0040d2d1  6a 01                    push 1
0040d2d3  83 ec 08                 sub esp, 8
0040d2d6  8b cc                    mov ecx, esp
0040d2d8  89 11                    mov dword ptr [ecx], edx
0040d2da  66 89 41 04              mov word ptr [ecx + 4], ax
0040d2de  8b cd                    mov ecx, ebp
0040d2e0  e8 bb ca ff ff           call 0x409da0
0040d2e5  8d 8c 24 90 02 00 00     lea ecx, [esp + 0x290]
0040d2ec  c6 84 24 2c 09 00 00 06  mov byte ptr [esp + 0x92c], 6
0040d2f4  e8 77 3e ff ff           call 0x401170
0040d2f9  8d 8c 24 c0 04 00 00     lea ecx, [esp + 0x4c0]
0040d300  c7 84 24 2c 09 00 00 ff ff ff ff mov dword ptr [esp + 0x92c], 0xffffffff
0040d30b  e8 60 3e ff ff           call 0x401170
0040d310  e9 89 f6 ff ff           jmp 0x40c99e
