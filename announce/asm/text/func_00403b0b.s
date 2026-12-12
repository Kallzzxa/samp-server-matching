; __SEH_epilog @ 0x00403b0b, 17 bytes
00403b0b  8b 4d f0                 mov ecx, dword ptr [ebp - 0x10]
00403b0e  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00403b15  59                       pop ecx
00403b16  5f                       pop edi
00403b17  5e                       pop esi
00403b18  5b                       pop ebx
00403b19  c9                       leave
00403b1a  51                       push ecx
00403b1b  c3                       ret
