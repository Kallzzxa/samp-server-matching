; FUN_00427965 @ 0x00427965, 21 bytes
00427965  55                       push ebp
00427966  8b ec                    mov ebp, esp
00427968  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042796b  ff 34 c5 d8 24 44 00     push dword ptr [eax*8 + 0x4424d8]
00427972  ff 15 20 50 43 00        call dword ptr [0x435020]
00427978  5d                       pop ebp
00427979  c3                       ret
