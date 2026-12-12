; FUN_00401781 @ 0x00401781, 18 bytes
00401781  83 eb 08                 sub ebx, 8
00401784  45                       inc ebp
00401785  85 db                    test ebx, ebx
00401787  89 06                    mov dword ptr [esi], eax
00401789  7f 8b                    jg 0x401716
0040178b  5f                       pop edi
0040178c  5d                       pop ebp
0040178d  5e                       pop esi
0040178e  5b                       pop ebx
0040178f  59                       pop ecx
00401790  c2 0c 00                 ret 0xc
