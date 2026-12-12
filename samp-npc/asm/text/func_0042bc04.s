; FUN_0042bc04 @ 0x0042bc04, 45 bytes
0042bc04  6a 0c                    push 0xc
0042bc06  68 c8 6e 43 00           push 0x436ec8
0042bc0b  e8 cc c9 ff ff           call 0x4285dc
0042bc10  c7 45 e4 68 be 43 00     mov dword ptr [ebp - 0x1c], 0x43be68
0042bc17  81 7d e4 68 be 43 00     cmp dword ptr [ebp - 0x1c], 0x43be68
0042bc1e  73 22                    jae 0x42bc42
0042bc20  83 65 fc 00              and dword ptr [ebp - 4], 0
0042bc24  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
0042bc27  8b 00                    mov eax, dword ptr [eax]
0042bc29  85 c0                    test eax, eax
0042bc2b  74 0b                    je 0x42bc38
0042bc2d  ff d0                    call eax
0042bc2f  eb 07                    jmp 0x42bc38
