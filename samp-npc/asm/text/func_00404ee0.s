; FUN_00404ee0 @ 0x00404ee0, 28 bytes
00404ee0  8b 54 24 04              mov edx, dword ptr [esp + 4]
00404ee4  33 c0                    xor eax, eax
00404ee6  56                       push esi
00404ee7  8b 0c 82                 mov ecx, dword ptr [edx + eax*4]
00404eea  85 c9                    test ecx, ecx
00404eec  8d 71 ff                 lea esi, [ecx - 1]
00404eef  89 34 82                 mov dword ptr [edx + eax*4], esi
00404ef2  75 06                    jne 0x404efa
00404ef4  40                       inc eax
00404ef5  83 f8 08                 cmp eax, 8
00404ef8  72 ed                    jb 0x404ee7
00404efa  5e                       pop esi
00404efb  c3                       ret
