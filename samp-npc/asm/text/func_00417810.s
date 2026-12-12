; FUN_00417810 @ 0x00417810, 473 bytes
00417810  6a ff                    push -1
00417812  68 56 4a 43 00           push 0x434a56
00417817  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041781d  50                       push eax
0041781e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00417825  81 ec 48 02 00 00        sub esp, 0x248
0041782b  8b 84 24 58 02 00 00     mov eax, dword ptr [esp + 0x258]
00417832  53                       push ebx
00417833  56                       push esi
00417834  8b f1                    mov esi, ecx
00417836  57                       push edi
00417837  c7 46 0c 03 00 00 00     mov dword ptr [esi + 0xc], 3
0041783e  8b 48 08                 mov ecx, dword ptr [eax + 8]
00417841  8b 50 10                 mov edx, dword ptr [eax + 0x10]
00417844  6a 01                    push 1
00417846  51                       push ecx
00417847  52                       push edx
00417848  8d 8c 24 4c 01 00 00     lea ecx, [esp + 0x14c]
0041784f  e8 9c 98 fe ff           call 0x4010f0
00417854  33 db                    xor ebx, ebx
00417856  6a 01                    push 1
00417858  6a 08                    push 8
0041785a  8d 44 24 1b              lea eax, [esp + 0x1b]
0041785e  50                       push eax
0041785f  8d 8c 24 4c 01 00 00     lea ecx, [esp + 0x14c]
00417866  89 9c 24 68 02 00 00     mov dword ptr [esp + 0x268], ebx
0041786d  88 5c 24 1f              mov byte ptr [esp + 0x1f], bl
00417871  89 5c 24 2c              mov dword ptr [esp + 0x2c], ebx
00417875  89 5c 24 30              mov dword ptr [esp + 0x30], ebx
00417879  89 5c 24 34              mov dword ptr [esp + 0x34], ebx
0041787d  89 5c 24 20              mov dword ptr [esp + 0x20], ebx
00417881  e8 aa 99 fe ff           call 0x401230
00417886  6a 01                    push 1
00417888  6a 20                    push 0x20
0041788a  8d 4c 24 28              lea ecx, [esp + 0x28]
0041788e  51                       push ecx
0041788f  8d 8c 24 4c 01 00 00     lea ecx, [esp + 0x14c]
00417896  e8 95 99 fe ff           call 0x401230
0041789b  6a 01                    push 1
0041789d  6a 10                    push 0x10
0041789f  8d 54 24 2c              lea edx, [esp + 0x2c]
004178a3  52                       push edx
004178a4  8d 8c 24 4c 01 00 00     lea ecx, [esp + 0x14c]
004178ab  e8 80 99 fe ff           call 0x401230
004178b0  6a 01                    push 1
004178b2  6a 10                    push 0x10
004178b4  8d 44 24 30              lea eax, [esp + 0x30]
004178b8  50                       push eax
004178b9  8d 8c 24 4c 01 00 00     lea ecx, [esp + 0x14c]
004178c0  e8 6b 99 fe ff           call 0x401230
004178c5  6a 01                    push 1
004178c7  6a 20                    push 0x20
004178c9  8d 4c 24 1c              lea ecx, [esp + 0x1c]
004178cd  51                       push ecx
004178ce  8d 8c 24 4c 01 00 00     lea ecx, [esp + 0x14c]
004178d5  e8 56 99 fe ff           call 0x401230
004178da  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
004178de  8b 46 04                 mov eax, dword ptr [esi + 4]
004178e1  81 f2 de 0f 00 00        xor edx, 0xfde
004178e7  05 a2 0f 00 00           add eax, 0xfa2
004178ec  89 54 24 14              mov dword ptr [esp + 0x14], edx
004178f0  8d 78 01                 lea edi, [eax + 1]
004178f3  8a 08                    mov cl, byte ptr [eax]
004178f5  40                       inc eax
004178f6  3a cb                    cmp cl, bl
004178f8  75 f9                    jne 0x4178f3
004178fa  2b c7                    sub eax, edi
004178fc  8d 4c 24 2c              lea ecx, [esp + 0x2c]
00417900  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
00417904  e8 57 97 fe ff           call 0x401060
00417909  6a 01                    push 1
0041790b  6a 20                    push 0x20
0041790d  8d 54 24 20              lea edx, [esp + 0x20]
00417911  52                       push edx
00417912  8d 4c 24 38              lea ecx, [esp + 0x38]
00417916  c6 84 24 68 02 00 00 01  mov byte ptr [esp + 0x268], 1
0041791e  c7 44 24 24 de 0f 00 00  mov dword ptr [esp + 0x24], 0xfde
00417926  e8 c5 9d fe ff           call 0x4016f0
0041792b  6a 01                    push 1
0041792d  6a 08                    push 8
0041792f  8d 44 24 14              lea eax, [esp + 0x14]
00417933  50                       push eax
00417934  8d 4c 24 38              lea ecx, [esp + 0x38]
00417938  c6 44 24 18 01           mov byte ptr [esp + 0x18], 1
0041793d  e8 ae 9d fe ff           call 0x4016f0
00417942  8a 4c 24 1c              mov cl, byte ptr [esp + 0x1c]
00417946  6a 01                    push 1
00417948  6a 08                    push 8
0041794a  8d 54 24 14              lea edx, [esp + 0x14]
0041794e  88 4c 24 14              mov byte ptr [esp + 0x14], cl
00417952  52                       push edx
00417953  8d 4c 24 38              lea ecx, [esp + 0x38]
00417957  e8 94 9d fe ff           call 0x4016f0
0041795c  0f b6 44 24 1c           movzx eax, byte ptr [esp + 0x1c]
00417961  8b 4e 04                 mov ecx, dword ptr [esi + 4]
00417964  81 c1 a2 0f 00 00        add ecx, 0xfa2
0041796a  50                       push eax
0041796b  51                       push ecx
0041796c  8d 4c 24 34              lea ecx, [esp + 0x34]
00417970  e8 2b 9e fe ff           call 0x4017a0
00417975  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
00417979  6a 01                    push 1
0041797b  6a 20                    push 0x20
0041797d  8d 44 24 20              lea eax, [esp + 0x20]
00417981  50                       push eax
00417982  8d 4c 24 38              lea ecx, [esp + 0x38]
00417986  89 54 24 24              mov dword ptr [esp + 0x24], edx
0041798a  e8 61 9d fe ff           call 0x4016f0
0041798f  8b 36                    mov esi, dword ptr [esi]
00417991  8b 16                    mov edx, dword ptr [esi]
00417993  53                       push ebx
00417994  53                       push ebx
00417995  6a 08                    push 8
00417997  6a 01                    push 1
00417999  8d 44 24 3c              lea eax, [esp + 0x3c]
0041799d  50                       push eax
0041799e  68 3c 5a 43 00           push 0x435a3c
004179a3  8b ce                    mov ecx, esi
004179a5  ff 52 64                 call dword ptr [edx + 0x64]
004179a8  8d 4c 24 2c              lea ecx, [esp + 0x2c]
004179ac  88 9c 24 5c 02 00 00     mov byte ptr [esp + 0x25c], bl
004179b3  e8 b8 97 fe ff           call 0x401170
004179b8  8d 8c 24 40 01 00 00     lea ecx, [esp + 0x140]
004179bf  c7 84 24 5c 02 00 00 ff ff ff ff mov dword ptr [esp + 0x25c], 0xffffffff
004179ca  e8 a1 97 fe ff           call 0x401170
004179cf  8b 8c 24 54 02 00 00     mov ecx, dword ptr [esp + 0x254]
004179d6  5f                       pop edi
004179d7  5e                       pop esi
004179d8  5b                       pop ebx
004179d9  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004179e0  81 c4 54 02 00 00        add esp, 0x254
004179e6  c2 04 00                 ret 4
