; FUN_00425853 @ 0x00425853, 55 bytes
00425853  6a 0c                    push 0xc
00425855  68 10 69 43 00           push 0x436910
0042585a  e8 7d 2d 00 00           call 0x4285dc
0042585f  ff 75 08                 push dword ptr [ebp + 8]
00425862  e8 f6 10 00 00           call 0x42695d
00425867  59                       pop ecx
00425868  83 65 fc 00              and dword ptr [ebp - 4], 0
0042586c  ff 75 08                 push dword ptr [ebp + 8]
0042586f  e8 7d fe ff ff           call 0x4256f1
00425874  59                       pop ecx
00425875  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00425878  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042587c  e8 09 00 00 00           call 0x42588a
00425881  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00425884  e8 8e 2d 00 00           call 0x428617
00425889  c3                       ret
