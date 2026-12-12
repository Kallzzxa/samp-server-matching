; FUN_00405ca6 @ 0x00405ca6, 24 bytes
00405ca6  53                       push ebx
00405ca7  51                       push ecx
00405ca8  bb b0 96 40 00           mov ebx, 0x4096b0
00405cad  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00405cb0  89 4b 08                 mov dword ptr [ebx + 8], ecx
00405cb3  89 43 04                 mov dword ptr [ebx + 4], eax
00405cb6  89 6b 0c                 mov dword ptr [ebx + 0xc], ebp
00405cb9  59                       pop ecx
00405cba  5b                       pop ebx
00405cbb  c2 04 00                 ret 4
