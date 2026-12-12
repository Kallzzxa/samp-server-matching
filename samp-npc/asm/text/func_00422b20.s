; FUN_00422b20 @ 0x00422b20, 103 bytes
00422b20  56                       push esi
00422b21  8b f0                    mov esi, eax
00422b23  81 3e ff ff ff 00        cmp dword ptr [esi], 0xffffff
00422b29  76 3a                    jbe 0x422b65
00422b2b  8d 47 ff                 lea eax, [edi - 1]
00422b2e  85 c0                    test eax, eax
00422b30  7c 28                    jl 0x422b5a
00422b32  53                       push ebx
00422b33  8b d8                    mov ebx, eax
00422b35  83 e3 03                 and ebx, 3
00422b38  b9 03 00 00 00           mov ecx, 3
00422b3d  2b cb                    sub ecx, ebx
00422b3f  8b d8                    mov ebx, eax
00422b41  c1 eb 02                 shr ebx, 2
00422b44  8b 1c 9e                 mov ebx, dword ptr [esi + ebx*4]
00422b47  c1 e1 03                 shl ecx, 3
00422b4a  d3 fb                    sar ebx, cl
00422b4c  81 e3 ff 00 00 00        and ebx, 0xff
00422b52  48                       dec eax
00422b53  89 5c 82 04              mov dword ptr [edx + eax*4 + 4], ebx
00422b57  79 da                    jns 0x422b33
00422b59  5b                       pop ebx
00422b5a  c7 04 ba 00 00 00 00     mov dword ptr [edx + edi*4], 0
00422b61  33 c0                    xor eax, eax
00422b63  5e                       pop esi
00422b64  c3                       ret
00422b65  85 ff                    test edi, edi
00422b67  7e 14                    jle 0x422b7d
00422b69  8b c7                    mov eax, edi
00422b6b  eb 03                    jmp 0x422b70
00422b6d  8d 49 00                 lea ecx, [ecx]
00422b70  8b 0e                    mov ecx, dword ptr [esi]
00422b72  89 0a                    mov dword ptr [edx], ecx
00422b74  83 c2 04                 add edx, 4
00422b77  83 c6 04                 add esi, 4
00422b7a  48                       dec eax
00422b7b  75 f3                    jne 0x422b70
00422b7d  c7 02 00 00 00 00        mov dword ptr [edx], 0
00422b83  33 c0                    xor eax, eax
00422b85  5e                       pop esi
00422b86  c3                       ret
