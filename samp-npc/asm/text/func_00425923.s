; FUN_00425923 @ 0x00425923, 63 bytes
00425923  6a 0c                    push 0xc
00425925  68 20 69 43 00           push 0x436920
0042592a  e8 ad 2c 00 00           call 0x4285dc
0042592f  ff 75 08                 push dword ptr [ebp + 8]
00425932  e8 26 10 00 00           call 0x42695d
00425937  59                       pop ecx
00425938  83 65 fc 00              and dword ptr [ebp - 4], 0
0042593c  ff 75 10                 push dword ptr [ebp + 0x10]
0042593f  ff 75 0c                 push dword ptr [ebp + 0xc]
00425942  ff 75 08                 push dword ptr [ebp + 8]
00425945  e8 4a ff ff ff           call 0x425894
0042594a  83 c4 0c                 add esp, 0xc
0042594d  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00425950  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00425954  e8 09 00 00 00           call 0x425962
00425959  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
0042595c  e8 b6 2c 00 00           call 0x428617
00425961  c3                       ret
