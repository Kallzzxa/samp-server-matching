; FUN_0041c9d0 @ 0x0041c9d0, 30 bytes
0041c9d0  56                       push esi
0041c9d1  8b f1                    mov esi, ecx
0041c9d3  e8 a8 02 00 00           call 0x41cc80
0041c9d8  f6 44 24 08 01           test byte ptr [esp + 8], 1
0041c9dd  74 09                    je 0x41c9e8
0041c9df  56                       push esi
0041c9e0  e8 b9 7e 00 00           call 0x42489e
0041c9e5  83 c4 04                 add esp, 4
0041c9e8  8b c6                    mov eax, esi
0041c9ea  5e                       pop esi
0041c9eb  c2 04 00                 ret 4
