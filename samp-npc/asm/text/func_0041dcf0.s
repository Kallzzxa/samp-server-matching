; FUN_0041dcf0 @ 0x0041dcf0, 74 bytes
0041dcf0  55                       push ebp
0041dcf1  8b 6c 24 14              mov ebp, dword ptr [esp + 0x14]
0041dcf5  57                       push edi
0041dcf6  33 ff                    xor edi, edi
0041dcf8  33 c9                    xor ecx, ecx
0041dcfa  85 ed                    test ebp, ebp
0041dcfc  74 39                    je 0x41dd37
0041dcfe  8a 54 24 0c              mov dl, byte ptr [esp + 0xc]
0041dd02  53                       push ebx
0041dd03  8a 5c 24 14              mov bl, byte ptr [esp + 0x14]
0041dd07  56                       push esi
0041dd08  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
0041dd0c  8d 64 24 00              lea esp, [esp]
0041dd10  85 ff                    test edi, edi
0041dd12  0f b6 04 31              movzx eax, byte ptr [ecx + esi]
0041dd16  8a 80 d8 1f 44 00        mov al, byte ptr [eax + 0x441fd8]
0041dd1c  88 04 31                 mov byte ptr [ecx + esi], al
0041dd1f  75 09                    jne 0x41dd2a
0041dd21  32 c2                    xor al, dl
0041dd23  bf 01 00 00 00           mov edi, 1
0041dd28  eb 03                    jmp 0x41dd2d
0041dd2a  32 c3                    xor al, bl
0041dd2c  4f                       dec edi
0041dd2d  88 04 31                 mov byte ptr [ecx + esi], al
0041dd30  41                       inc ecx
0041dd31  3b cd                    cmp ecx, ebp
0041dd33  75 db                    jne 0x41dd10
0041dd35  5e                       pop esi
0041dd36  5b                       pop ebx
0041dd37  5f                       pop edi
0041dd38  5d                       pop ebp
0041dd39  c3                       ret
