; __global_unwind2 @ 0x004a1748, 32 bytes
004a1748  55                       PUSH EBP
004a1749  8b ec                    MOV EBP,ESP
004a174b  53                       PUSH EBX
004a174c  56                       PUSH ESI
004a174d  57                       PUSH EDI
004a174e  55                       PUSH EBP
004a174f  6a 00                    PUSH 0x0
004a1751  6a 00                    PUSH 0x0
004a1753  68 60 17 4a 00           PUSH 0x4a1760
004a1758  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a175b  e8 e4 f1 00 00           CALL 0x004b0944
004a1760  5d                       POP EBP
004a1761  5f                       POP EDI
004a1762  5e                       POP ESI
004a1763  5b                       POP EBX
004a1764  8b e5                    MOV ESP,EBP
004a1766  5d                       POP EBP
004a1767  c3                       RET
