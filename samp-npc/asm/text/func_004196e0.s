; FUN_004196e0 @ 0x004196e0, 65 bytes
004196e0  8b 54 24 08              mov edx, dword ptr [esp + 8]
004196e4  56                       push esi
004196e5  8b 74 24 08              mov esi, dword ptr [esp + 8]
004196e9  0f b7 c6                 movzx eax, si
004196ec  c7 04 81 01 00 00 00     mov dword ptr [ecx + eax*4], 1
004196f3  6b c0 19                 imul eax, eax, 0x19
004196f6  2b c2                    sub eax, edx
004196f8  8d 8c 08 bb 0f 00 00     lea ecx, [eax + ecx + 0xfbb]
004196ff  90                       nop
00419700  8a 02                    mov al, byte ptr [edx]
00419702  88 04 11                 mov byte ptr [ecx + edx], al
00419705  42                       inc edx
00419706  84 c0                    test al, al
00419708  75 f6                    jne 0x419700
0041970a  8b 0d 88 6c 47 00        mov ecx, dword ptr [0x476c88]
00419710  6a 00                    push 0
00419712  56                       push esi
00419713  e8 88 c7 ff ff           call 0x415ea0
00419718  b8 01 00 00 00           mov eax, 1
0041971d  5e                       pop esi
0041971e  c2 08 00                 ret 8
