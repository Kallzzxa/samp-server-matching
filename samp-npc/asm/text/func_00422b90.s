; FUN_00422b90 @ 0x00422b90, 18 bytes
00422b90  8b c8                    mov ecx, eax
00422b92  c1 e9 02                 shr ecx, 2
00422b95  83 e0 03                 and eax, 3
00422b98  c1 e1 02                 shl ecx, 2
00422b9b  2b c8                    sub ecx, eax
00422b9d  8d 44 11 03              lea eax, [ecx + edx + 3]
00422ba1  c3                       ret
