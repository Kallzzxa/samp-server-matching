; FUN_00416290 @ 0x00416290, 38 bytes
00416290  66 8b 44 24 04           mov ax, word ptr [esp + 4]
00416295  66 3d d0 07              cmp ax, 0x7d0
00416299  72 05                    jb 0x4162a0
0041629b  33 c0                    xor eax, eax
0041629d  c2 04 00                 ret 4
004162a0  0f b7 c0                 movzx eax, ax
004162a3  8b 14 85 70 3e 46 00     mov edx, dword ptr [eax*4 + 0x463e70]
004162aa  33 c9                    xor ecx, ecx
004162ac  85 d2                    test edx, edx
004162ae  0f 95 c1                 setne cl
004162b1  8b c1                    mov eax, ecx
004162b3  c2 04 00                 ret 4
