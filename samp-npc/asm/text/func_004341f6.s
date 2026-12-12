; FUN_004341f6 @ 0x004341f6, 50 bytes
004341f6  6a 0c                    push 0xc
004341f8  68 a0 bb 43 00           push 0x43bba0
004341fd  e8 da 43 ff ff           call 0x4285dc
00434202  6a 03                    push 3
00434204  e8 11 38 ff ff           call 0x427a1a
00434209  59                       pop ecx
0043420a  83 65 fc 00              and dword ptr [ebp - 4], 0
0043420e  e8 22 ff ff ff           call 0x434135
00434213  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00434216  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0043421a  e8 09 00 00 00           call 0x434228
0043421f  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00434222  e8 f0 43 ff ff           call 0x428617
00434227  c3                       ret
