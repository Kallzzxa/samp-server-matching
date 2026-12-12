; FUN_004021ee @ 0x004021ee, 38 bytes
004021ee  8b 65 e8                 mov esp, dword ptr [ebp - 0x18]
004021f1  8b 7d dc                 mov edi, dword ptr [ebp - 0x24]
004021f4  83 7d e4 00              cmp dword ptr [ebp - 0x1c], 0
004021f8  75 06                    jne 0x402200
004021fa  57                       push edi
004021fb  e8 8c 0e 00 00           call 0x40308c
00402200  e8 a7 0e 00 00           call 0x4030ac
00402205  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00402209  8b c7                    mov eax, edi
0040220b  8d 65 84                 lea esp, [ebp - 0x7c]
0040220e  e8 f8 18 00 00           call 0x403b0b
00402213  c3                       ret
