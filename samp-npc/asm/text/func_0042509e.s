; FUN_0042509e @ 0x0042509e, 24 bytes
0042509e  53                       push ebx
0042509f  51                       push ecx
004250a0  bb d0 21 44 00           mov ebx, 0x4421d0
004250a5  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
004250a8  89 4b 08                 mov dword ptr [ebx + 8], ecx
004250ab  89 43 04                 mov dword ptr [ebx + 4], eax
004250ae  89 6b 0c                 mov dword ptr [ebx + 0xc], ebp
004250b1  59                       pop ecx
004250b2  5b                       pop ebx
004250b3  c2 04 00                 ret 4
