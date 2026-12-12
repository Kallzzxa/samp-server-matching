; __SEH_epilog @ 0x00428617, 17 bytes
00428617  8b 4d f0                 mov ecx, dword ptr [ebp - 0x10]
0042861a  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00428621  59                       pop ecx
00428622  5f                       pop edi
00428623  5e                       pop esi
00428624  5b                       pop ebx
00428625  c9                       leave
00428626  51                       push ecx
00428627  c3                       ret
