; FUN_00405bd0 @ 0x00405bd0, 32 bytes
00405bd0  55                       push ebp
00405bd1  8b ec                    mov ebp, esp
00405bd3  53                       push ebx
00405bd4  56                       push esi
00405bd5  57                       push edi
00405bd6  55                       push ebp
00405bd7  6a 00                    push 0
00405bd9  6a 00                    push 0
00405bdb  68 e8 5b 40 00           push 0x405be8
00405be0  ff 75 08                 push dword ptr [ebp + 8]
00405be3  e8 ce 0e 00 00           call 0x406ab6
00405be8  5d                       pop ebp
00405be9  5f                       pop edi
00405bea  5e                       pop esi
00405beb  5b                       pop ebx
00405bec  8b e5                    mov esp, ebp
00405bee  5d                       pop ebp
00405bef  c3                       ret
