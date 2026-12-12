; FUN_00403a63 @ 0x00403a63, 26 bytes
00403a63  83 3d f8 96 40 00 02     cmp dword ptr [0x4096f8], 2
00403a6a  75 0d                    jne 0x403a79
00403a6c  83 3d 04 97 40 00 05     cmp dword ptr [0x409704], 5
00403a73  72 04                    jb 0x403a79
00403a75  33 c0                    xor eax, eax
00403a77  40                       inc eax
00403a78  c3                       ret
00403a79  6a 03                    push 3
00403a7b  58                       pop eax
00403a7c  c3                       ret
