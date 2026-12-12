; FUN_00424fc8 @ 0x00424fc8, 32 bytes
00424fc8  55                       push ebp
00424fc9  8b ec                    mov ebp, esp
00424fcb  53                       push ebx
00424fcc  56                       push esi
00424fcd  57                       push edi
00424fce  55                       push ebp
00424fcf  6a 00                    push 0
00424fd1  6a 00                    push 0
00424fd3  68 e0 4f 42 00           push 0x424fe0
00424fd8  ff 75 08                 push dword ptr [ebp + 8]
00424fdb  e8 a2 f0 00 00           call 0x434082
00424fe0  5d                       pop ebp
00424fe1  5f                       pop edi
00424fe2  5e                       pop esi
00424fe3  5b                       pop ebx
00424fe4  8b e5                    mov esp, ebp
00424fe6  5d                       pop ebp
00424fe7  c3                       ret
