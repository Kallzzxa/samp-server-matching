; FUN_0040b8c6 @ 0x0040b8c6, 46 bytes
0040b8c6  6a 00                    push 0
0040b8c8  6a 08                    push 8
0040b8ca  89 11                    mov dword ptr [ecx], edx
0040b8cc  6a 00                    push 0
0040b8ce  66 89 41 04              mov word ptr [ecx + 4], ax
0040b8d2  6a 08                    push 8
0040b8d4  8d 4c 24 48              lea ecx, [esp + 0x48]
0040b8d8  51                       push ecx
0040b8d9  8b cb                    mov ecx, ebx
0040b8db  e8 20 c0 ff ff           call 0x407900
0040b8e0  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0040b8e4  5f                       pop edi
0040b8e5  5e                       pop esi
0040b8e6  c7 82 62 0c 00 00 02 00 00 00 mov dword ptr [edx + 0xc62], 2
0040b8f0  5b                       pop ebx
0040b8f1  c2 14 00                 ret 0x14
