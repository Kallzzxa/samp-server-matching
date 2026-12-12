; FUN_0040d9b0 @ 0x0040d9b0, 68 bytes
0040d9b0  ff 0d 64 e2 43 00        dec dword ptr [0x43e264]
0040d9b6  79 05                    jns 0x40d9bd
0040d9b8  e9 d3 fe ff ff           jmp 0x40d890
0040d9bd  a1 24 40 44 00           mov eax, dword ptr [0x444024]
0040d9c2  8b 08                    mov ecx, dword ptr [eax]
0040d9c4  83 c0 04                 add eax, 4
0040d9c7  a3 24 40 44 00           mov dword ptr [0x444024], eax
0040d9cc  8b c1                    mov eax, ecx
0040d9ce  c1 e8 0b                 shr eax, 0xb
0040d9d1  33 c8                    xor ecx, eax
0040d9d3  8b d1                    mov edx, ecx
0040d9d5  81 e2 ad 58 3a ff        and edx, 0xff3a58ad
0040d9db  c1 e2 07                 shl edx, 7
0040d9de  33 ca                    xor ecx, edx
0040d9e0  8b c1                    mov eax, ecx
0040d9e2  25 8c df ff ff           and eax, 0xffffdf8c
0040d9e7  c1 e0 0f                 shl eax, 0xf
0040d9ea  33 c8                    xor ecx, eax
0040d9ec  8b c1                    mov eax, ecx
0040d9ee  c1 e8 12                 shr eax, 0x12
0040d9f1  33 c1                    xor eax, ecx
0040d9f3  c3                       ret
