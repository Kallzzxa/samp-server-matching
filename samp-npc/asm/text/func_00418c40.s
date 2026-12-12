; FUN_00418c40 @ 0x00418c40, 238 bytes
00418c40  55                       push ebp
00418c41  8b ec                    mov ebp, esp
00418c43  83 e4 f8                 and esp, 0xfffffff8
00418c46  6a ff                    push -1
00418c48  68 8b 4a 43 00           push 0x434a8b
00418c4d  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
00418c53  50                       push eax
00418c54  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00418c5b  81 ec 28 02 00 00        sub esp, 0x228
00418c61  8b 45 08                 mov eax, dword ptr [ebp + 8]
00418c64  8b 08                    mov ecx, dword ptr [eax]
00418c66  8b 40 04                 mov eax, dword ptr [eax + 4]
00418c69  99                       cdq
00418c6a  83 e2 07                 and edx, 7
00418c6d  03 c2                    add eax, edx
00418c6f  57                       push edi
00418c70  c1 f8 03                 sar eax, 3
00418c73  6a 00                    push 0
00418c75  40                       inc eax
00418c76  50                       push eax
00418c77  51                       push ecx
00418c78  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00418c7c  e8 6f 84 fe ff           call 0x4010f0
00418c81  33 c0                    xor eax, eax
00418c83  6a 01                    push 1
00418c85  b9 40 00 00 00           mov ecx, 0x40
00418c8a  8d bc 24 2c 01 00 00     lea edi, [esp + 0x12c]
00418c91  f3 ab                    rep stosd dword ptr es:[edi], eax
00418c93  6a 10                    push 0x10
00418c95  8d 44 24 14              lea eax, [esp + 0x14]
00418c99  50                       push eax
00418c9a  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00418c9e  c7 84 24 40 02 00 00 00 00 00 00 mov dword ptr [esp + 0x240], 0
00418ca9  e8 82 85 fe ff           call 0x401230
00418cae  6a 01                    push 1
00418cb0  6a 08                    push 8
00418cb2  8d 4c 24 13              lea ecx, [esp + 0x13]
00418cb6  51                       push ecx
00418cb7  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00418cbb  e8 70 85 fe ff           call 0x401230
00418cc0  0f b6 54 24 0b           movzx edx, byte ptr [esp + 0xb]
00418cc5  52                       push edx
00418cc6  8d 84 24 2c 01 00 00     lea eax, [esp + 0x12c]
00418ccd  50                       push eax
00418cce  8d 4c 24 18              lea ecx, [esp + 0x18]
00418cd2  e8 d9 88 fe ff           call 0x4015b0
00418cd7  0f b6 4c 24 0b           movzx ecx, byte ptr [esp + 0xb]
00418cdc  8b 15 88 6c 47 00        mov edx, dword ptr [0x476c88]
00418ce2  c6 84 0c 28 01 00 00 00  mov byte ptr [esp + ecx + 0x128], 0
00418cea  8b 8a 86 03 00 00        mov ecx, dword ptr [edx + 0x386]
00418cf0  85 c9                    test ecx, ecx
00418cf2  74 13                    je 0x418d07
00418cf4  0f b7 54 24 0c           movzx edx, word ptr [esp + 0xc]
00418cf9  8d 84 24 28 01 00 00     lea eax, [esp + 0x128]
00418d00  50                       push eax
00418d01  52                       push edx
00418d02  e8 e9 1f 00 00           call 0x41acf0
00418d07  8d 4c 24 10              lea ecx, [esp + 0x10]
00418d0b  c7 84 24 34 02 00 00 ff ff ff ff mov dword ptr [esp + 0x234], 0xffffffff
00418d16  e8 55 84 fe ff           call 0x401170
00418d1b  8b 8c 24 2c 02 00 00     mov ecx, dword ptr [esp + 0x22c]
00418d22  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00418d29  5f                       pop edi
00418d2a  8b e5                    mov esp, ebp
00418d2c  5d                       pop ebp
00418d2d  c3                       ret
