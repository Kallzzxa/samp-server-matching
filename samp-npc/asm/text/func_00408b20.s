; FUN_00408b20 @ 0x00408b20, 711 bytes
00408b20  83 ec 60                 sub esp, 0x60
00408b23  33 c0                    xor eax, eax
00408b25  56                       push esi
00408b26  8b 74 24 68              mov esi, dword ptr [esp + 0x68]
00408b2a  8d 4c 24 24              lea ecx, [esp + 0x24]
00408b2e  89 44 24 18              mov dword ptr [esp + 0x18], eax
00408b32  51                       push ecx
00408b33  89 44 24 20              mov dword ptr [esp + 0x20], eax
00408b37  56                       push esi
00408b38  c7 44 24 1c 01 00 00 00  mov dword ptr [esp + 0x1c], 1
00408b40  89 44 24 28              mov dword ptr [esp + 0x28], eax
00408b44  e8 e7 f7 ff ff           call 0x408330
00408b49  8d 54 24 4c              lea edx, [esp + 0x4c]
00408b4d  52                       push edx
00408b4e  8d 44 24 40              lea eax, [esp + 0x40]
00408b52  50                       push eax
00408b53  8d 4c 24 34              lea ecx, [esp + 0x34]
00408b57  51                       push ecx
00408b58  56                       push esi
00408b59  e8 82 df ff ff           call 0x406ae0
00408b5e  83 c4 18                 add esp, 0x18
00408b61  33 c0                    xor eax, eax
00408b63  8b 4c 84 44              mov ecx, dword ptr [esp + eax*4 + 0x44]
00408b67  85 c9                    test ecx, ecx
00408b69  75 2a                    jne 0x408b95
00408b6b  40                       inc eax
00408b6c  83 f8 04                 cmp eax, 4
00408b6f  72 f2                    jb 0x408b63
00408b71  8b 44 24 14              mov eax, dword ptr [esp + 0x14]
00408b75  8b 54 24 6c              mov edx, dword ptr [esp + 0x6c]
00408b79  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00408b7d  89 02                    mov dword ptr [edx], eax
00408b7f  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
00408b83  89 4a 04                 mov dword ptr [edx + 4], ecx
00408b86  8b 4c 24 20              mov ecx, dword ptr [esp + 0x20]
00408b8a  89 42 08                 mov dword ptr [edx + 8], eax
00408b8d  89 4a 0c                 mov dword ptr [edx + 0xc], ecx
00408b90  5e                       pop esi
00408b91  83 c4 60                 add esp, 0x60
00408b94  c3                       ret
00408b95  8b d6                    mov edx, esi
00408b97  8b 02                    mov eax, dword ptr [edx]
00408b99  8b 4a 04                 mov ecx, dword ptr [edx + 4]
00408b9c  89 44 24 04              mov dword ptr [esp + 4], eax
00408ba0  8b 42 08                 mov eax, dword ptr [edx + 8]
00408ba3  89 4c 24 08              mov dword ptr [esp + 8], ecx
00408ba7  8b 4a 0c                 mov ecx, dword ptr [edx + 0xc]
00408baa  8d 54 24 34              lea edx, [esp + 0x34]
00408bae  89 44 24 0c              mov dword ptr [esp + 0xc], eax
00408bb2  52                       push edx
00408bb3  8d 44 24 08              lea eax, [esp + 8]
00408bb7  50                       push eax
00408bb8  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
00408bbc  e8 3f c3 ff ff           call 0x404f00
00408bc1  8d 4c 24 2c              lea ecx, [esp + 0x2c]
00408bc5  51                       push ecx
00408bc6  8d 54 24 40              lea edx, [esp + 0x40]
00408bca  52                       push edx
00408bcb  8d 44 24 54              lea eax, [esp + 0x54]
00408bcf  50                       push eax
00408bd0  51                       push ecx
00408bd1  e8 0a df ff ff           call 0x406ae0
00408bd6  83 c4 18                 add esp, 0x18
00408bd9  33 c0                    xor eax, eax
00408bdb  eb 03                    jmp 0x408be0
00408bdd  8d 49 00                 lea ecx, [ecx]
00408be0  8b 4c 84 24              mov ecx, dword ptr [esp + eax*4 + 0x24]
00408be4  85 c9                    test ecx, ecx
00408be6  75 2a                    jne 0x408c12
00408be8  40                       inc eax
00408be9  83 f8 04                 cmp eax, 4
00408bec  72 f2                    jb 0x408be0
00408bee  8b 44 24 04              mov eax, dword ptr [esp + 4]
00408bf2  8b 54 24 6c              mov edx, dword ptr [esp + 0x6c]
00408bf6  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
00408bfa  89 02                    mov dword ptr [edx], eax
00408bfc  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00408c00  89 4a 04                 mov dword ptr [edx + 4], ecx
00408c03  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
00408c07  89 42 08                 mov dword ptr [edx + 8], eax
00408c0a  89 4a 0c                 mov dword ptr [edx + 0xc], ecx
00408c0d  5e                       pop esi
00408c0e  83 c4 60                 add esp, 0x60
00408c11  c3                       ret
00408c12  8d 54 24 54              lea edx, [esp + 0x54]
00408c16  52                       push edx
00408c17  56                       push esi
00408c18  8d 44 24 1c              lea eax, [esp + 0x1c]
00408c1c  50                       push eax
00408c1d  8d 4c 24 10              lea ecx, [esp + 0x10]
00408c21  51                       push ecx
00408c22  8d 54 24 44              lea edx, [esp + 0x44]
00408c26  52                       push edx
00408c27  e8 54 e0 ff ff           call 0x406c80
00408c2c  8d 44 24 58              lea eax, [esp + 0x58]
00408c30  50                       push eax
00408c31  8d 4c 24 4c              lea ecx, [esp + 0x4c]
00408c35  51                       push ecx
00408c36  8d 54 24 40              lea edx, [esp + 0x40]
00408c3a  52                       push edx
00408c3b  50                       push eax
00408c3c  e8 9f de ff ff           call 0x406ae0
00408c41  83 c4 24                 add esp, 0x24
00408c44  33 c0                    xor eax, eax
00408c46  8b 4c 84 44              mov ecx, dword ptr [esp + eax*4 + 0x44]
00408c4a  85 c9                    test ecx, ecx
00408c4c  75 2a                    jne 0x408c78
00408c4e  40                       inc eax
00408c4f  83 f8 04                 cmp eax, 4
00408c52  72 f2                    jb 0x408c46
00408c54  8b 44 24 54              mov eax, dword ptr [esp + 0x54]
00408c58  8b 54 24 6c              mov edx, dword ptr [esp + 0x6c]
00408c5c  8b 4c 24 58              mov ecx, dword ptr [esp + 0x58]
00408c60  89 02                    mov dword ptr [edx], eax
00408c62  8b 44 24 5c              mov eax, dword ptr [esp + 0x5c]
00408c66  89 4a 04                 mov dword ptr [edx + 4], ecx
00408c69  8b 4c 24 60              mov ecx, dword ptr [esp + 0x60]
00408c6d  89 42 08                 mov dword ptr [edx + 8], eax
00408c70  89 4a 0c                 mov dword ptr [edx + 0xc], ecx
00408c73  5e                       pop esi
00408c74  83 c4 60                 add esp, 0x60
00408c77  c3                       ret
00408c78  8d 4c 24 14              lea ecx, [esp + 0x14]
00408c7c  51                       push ecx
00408c7d  56                       push esi
00408c7e  8d 54 24 0c              lea edx, [esp + 0xc]
00408c82  52                       push edx
00408c83  8d 44 24 60              lea eax, [esp + 0x60]
00408c87  50                       push eax
00408c88  8d 4c 24 44              lea ecx, [esp + 0x44]
00408c8c  51                       push ecx
00408c8d  e8 ee df ff ff           call 0x406c80
00408c92  8d 54 24 38              lea edx, [esp + 0x38]
00408c96  52                       push edx
00408c97  8d 44 24 4c              lea eax, [esp + 0x4c]
00408c9b  50                       push eax
00408c9c  8d 4c 24 60              lea ecx, [esp + 0x60]
00408ca0  51                       push ecx
00408ca1  52                       push edx
00408ca2  e8 39 de ff ff           call 0x406ae0
00408ca7  83 c4 24                 add esp, 0x24
00408caa  33 c0                    xor eax, eax
00408cac  8d 64 24 00              lea esp, [esp]
00408cb0  8b 4c 84 24              mov ecx, dword ptr [esp + eax*4 + 0x24]
00408cb4  85 c9                    test ecx, ecx
00408cb6  75 0b                    jne 0x408cc3
00408cb8  40                       inc eax
00408cb9  83 f8 04                 cmp eax, 4
00408cbc  72 f2                    jb 0x408cb0
00408cbe  e9 ae fe ff ff           jmp 0x408b71
00408cc3  8d 44 24 04              lea eax, [esp + 4]
00408cc7  50                       push eax
00408cc8  56                       push esi
00408cc9  8d 4c 24 5c              lea ecx, [esp + 0x5c]
00408ccd  51                       push ecx
00408cce  8d 54 24 20              lea edx, [esp + 0x20]
00408cd2  52                       push edx
00408cd3  8d 44 24 44              lea eax, [esp + 0x44]
00408cd7  50                       push eax
00408cd8  e8 a3 df ff ff           call 0x406c80
00408cdd  8d 4c 24 58              lea ecx, [esp + 0x58]
00408ce1  51                       push ecx
00408ce2  8d 54 24 4c              lea edx, [esp + 0x4c]
00408ce6  52                       push edx
00408ce7  8d 44 24 40              lea eax, [esp + 0x40]
00408ceb  50                       push eax
00408cec  51                       push ecx
00408ced  e8 ee dd ff ff           call 0x406ae0
00408cf2  83 c4 24                 add esp, 0x24
00408cf5  33 c0                    xor eax, eax
00408cf7  8b 4c 84 44              mov ecx, dword ptr [esp + eax*4 + 0x44]
00408cfb  85 c9                    test ecx, ecx
00408cfd  75 0b                    jne 0x408d0a
00408cff  40                       inc eax
00408d00  83 f8 04                 cmp eax, 4
00408d03  72 f2                    jb 0x408cf7
00408d05  e9 e4 fe ff ff           jmp 0x408bee
00408d0a  8d 54 24 54              lea edx, [esp + 0x54]
00408d0e  52                       push edx
00408d0f  56                       push esi
00408d10  8d 44 24 1c              lea eax, [esp + 0x1c]
00408d14  50                       push eax
00408d15  8d 4c 24 10              lea ecx, [esp + 0x10]
00408d19  51                       push ecx
00408d1a  8d 54 24 44              lea edx, [esp + 0x44]
00408d1e  52                       push edx
00408d1f  e8 5c df ff ff           call 0x406c80
00408d24  8d 44 24 38              lea eax, [esp + 0x38]
00408d28  50                       push eax
00408d29  8d 4c 24 4c              lea ecx, [esp + 0x4c]
00408d2d  51                       push ecx
00408d2e  8d 54 24 60              lea edx, [esp + 0x60]
00408d32  52                       push edx
00408d33  50                       push eax
00408d34  e8 a7 dd ff ff           call 0x406ae0
00408d39  83 c4 24                 add esp, 0x24
00408d3c  33 c0                    xor eax, eax
00408d3e  8b ff                    mov edi, edi
00408d40  8b 4c 84 24              mov ecx, dword ptr [esp + eax*4 + 0x24]
00408d44  85 c9                    test ecx, ecx
00408d46  75 0b                    jne 0x408d53
00408d48  40                       inc eax
00408d49  83 f8 04                 cmp eax, 4
00408d4c  72 f2                    jb 0x408d40
00408d4e  e9 01 ff ff ff           jmp 0x408c54
00408d53  8d 4c 24 14              lea ecx, [esp + 0x14]
00408d57  51                       push ecx
00408d58  56                       push esi
00408d59  8d 54 24 0c              lea edx, [esp + 0xc]
00408d5d  52                       push edx
00408d5e  8d 44 24 60              lea eax, [esp + 0x60]
00408d62  50                       push eax
00408d63  8d 4c 24 44              lea ecx, [esp + 0x44]
00408d67  51                       push ecx
00408d68  e8 13 df ff ff           call 0x406c80
00408d6d  8d 54 24 58              lea edx, [esp + 0x58]
00408d71  52                       push edx
00408d72  8d 44 24 4c              lea eax, [esp + 0x4c]
00408d76  50                       push eax
00408d77  8d 4c 24 40              lea ecx, [esp + 0x40]
00408d7b  51                       push ecx
00408d7c  52                       push edx
00408d7d  e8 5e dd ff ff           call 0x406ae0
00408d82  83 c4 24                 add esp, 0x24
00408d85  33 c0                    xor eax, eax
00408d87  8b 4c 84 44              mov ecx, dword ptr [esp + eax*4 + 0x44]
00408d8b  85 c9                    test ecx, ecx
00408d8d  75 0b                    jne 0x408d9a
00408d8f  40                       inc eax
00408d90  83 f8 04                 cmp eax, 4
00408d93  72 f2                    jb 0x408d87
00408d95  e9 d7 fd ff ff           jmp 0x408b71
00408d9a  8d 44 24 04              lea eax, [esp + 4]
00408d9e  50                       push eax
00408d9f  56                       push esi
00408da0  8d 4c 24 5c              lea ecx, [esp + 0x5c]
00408da4  51                       push ecx
00408da5  8d 54 24 20              lea edx, [esp + 0x20]
00408da9  52                       push edx
00408daa  8d 44 24 44              lea eax, [esp + 0x44]
00408dae  50                       push eax
00408daf  e8 cc de ff ff           call 0x406c80
00408db4  8d 4c 24 38              lea ecx, [esp + 0x38]
00408db8  51                       push ecx
00408db9  8d 54 24 4c              lea edx, [esp + 0x4c]
00408dbd  52                       push edx
00408dbe  8d 44 24 60              lea eax, [esp + 0x60]
00408dc2  50                       push eax
00408dc3  51                       push ecx
00408dc4  e8 17 dd ff ff           call 0x406ae0
00408dc9  83 c4 24                 add esp, 0x24
00408dcc  33 c0                    xor eax, eax
00408dce  8b ff                    mov edi, edi
00408dd0  8b 4c 84 24              mov ecx, dword ptr [esp + eax*4 + 0x24]
00408dd4  85 c9                    test ecx, ecx
00408dd6  0f 85 36 fe ff ff        jne 0x408c12
00408ddc  40                       inc eax
00408ddd  83 f8 04                 cmp eax, 4
00408de0  72 ee                    jb 0x408dd0
00408de2  e9 07 fe ff ff           jmp 0x408bee
