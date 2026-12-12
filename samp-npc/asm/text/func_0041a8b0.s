; FUN_0041a8b0 @ 0x0041a8b0, 203 bytes
0041a8b0  8b 44 24 04              mov eax, dword ptr [esp + 4]
0041a8b4  66 8b 10                 mov dx, word ptr [eax]
0041a8b7  66 81 fa d0 07           cmp dx, 0x7d0
0041a8bc  72 05                    jb 0x41a8c3
0041a8be  33 c0                    xor eax, eax
0041a8c0  c2 04 00                 ret 4
0041a8c3  0f b7 d2                 movzx edx, dx
0041a8c6  8d 14 d2                 lea edx, [edx + edx*8]
0041a8c9  8d 94 91 10 a4 00 00     lea edx, [ecx + edx*4 + 0xa410]
0041a8d0  56                       push esi
0041a8d1  33 f6                    xor esi, esi
0041a8d3  89 32                    mov dword ptr [edx], esi
0041a8d5  89 72 04                 mov dword ptr [edx + 4], esi
0041a8d8  89 72 08                 mov dword ptr [edx + 8], esi
0041a8db  89 72 0c                 mov dword ptr [edx + 0xc], esi
0041a8de  89 72 10                 mov dword ptr [edx + 0x10], esi
0041a8e1  89 72 14                 mov dword ptr [edx + 0x14], esi
0041a8e4  89 72 18                 mov dword ptr [edx + 0x18], esi
0041a8e7  89 72 1c                 mov dword ptr [edx + 0x1c], esi
0041a8ea  89 72 20                 mov dword ptr [edx + 0x20], esi
0041a8ed  0f b7 10                 movzx edx, word ptr [eax]
0041a8f0  8b 70 02                 mov esi, dword ptr [eax + 2]
0041a8f3  8d 14 d2                 lea edx, [edx + edx*8]
0041a8f6  89 b4 91 10 a4 00 00     mov dword ptr [ecx + edx*4 + 0xa410], esi
0041a8fd  0f b7 10                 movzx edx, word ptr [eax]
0041a900  8b 70 06                 mov esi, dword ptr [eax + 6]
0041a903  8d 14 d2                 lea edx, [edx + edx*8]
0041a906  89 b4 91 14 a4 00 00     mov dword ptr [ecx + edx*4 + 0xa414], esi
0041a90d  0f b7 10                 movzx edx, word ptr [eax]
0041a910  8b 70 06                 mov esi, dword ptr [eax + 6]
0041a913  8d 14 d2                 lea edx, [edx + edx*8]
0041a916  89 b4 91 18 a4 00 00     mov dword ptr [ecx + edx*4 + 0xa418], esi
0041a91d  0f b7 10                 movzx edx, word ptr [eax]
0041a920  8b 70 06                 mov esi, dword ptr [eax + 6]
0041a923  81 c2 8f 04 00 00        add edx, 0x48f
0041a929  8d 14 d2                 lea edx, [edx + edx*8]
0041a92c  89 34 91                 mov dword ptr [ecx + edx*4], esi
0041a92f  0f b7 10                 movzx edx, word ptr [eax]
0041a932  8b 70 12                 mov esi, dword ptr [eax + 0x12]
0041a935  8d 14 d2                 lea edx, [edx + edx*8]
0041a938  89 b4 91 20 a4 00 00     mov dword ptr [ecx + edx*4 + 0xa420], esi
0041a93f  0f b7 10                 movzx edx, word ptr [eax]
0041a942  0f be 70 16              movsx esi, byte ptr [eax + 0x16]
0041a946  8d 14 d2                 lea edx, [edx + edx*8]
0041a949  89 b4 91 24 a4 00 00     mov dword ptr [ecx + edx*4 + 0xa424], esi
0041a950  0f b7 10                 movzx edx, word ptr [eax]
0041a953  0f be 70 17              movsx esi, byte ptr [eax + 0x17]
0041a957  8d 14 d2                 lea edx, [edx + edx*8]
0041a95a  89 b4 91 28 a4 00 00     mov dword ptr [ecx + edx*4 + 0xa428], esi
0041a961  0f b7 00                 movzx eax, word ptr [eax]
0041a964  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
0041a96a  6a 01                    push 1
0041a96c  50                       push eax
0041a96d  e8 4e b5 ff ff           call 0x415ec0
0041a972  b8 01 00 00 00           mov eax, 1
0041a977  5e                       pop esi
0041a978  c2 04 00                 ret 4
