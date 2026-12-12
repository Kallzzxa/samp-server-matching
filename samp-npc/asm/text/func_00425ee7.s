; FUN_00425ee7 @ 0x00425ee7, 103 bytes
00425ee7  6a 14                    push 0x14
00425ee9  68 50 69 43 00           push 0x436950
00425eee  e8 e9 26 00 00           call 0x4285dc
00425ef3  ff 75 08                 push dword ptr [ebp + 8]
00425ef6  e8 85 5a 00 00           call 0x42b980
00425efb  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00425efe  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
00425f01  56                       push esi
00425f02  e8 56 0a 00 00           call 0x42695d
00425f07  59                       pop ecx
00425f08  59                       pop ecx
00425f09  83 65 fc 00              and dword ptr [ebp - 4], 0
00425f0d  56                       push esi
00425f0e  e8 7a 2b 00 00           call 0x428a8d
00425f13  89 45 e0                 mov dword ptr [ebp - 0x20], eax
00425f16  56                       push esi
00425f17  ff 75 e4                 push dword ptr [ebp - 0x1c]
00425f1a  6a 01                    push 1
00425f1c  ff 75 08                 push dword ptr [ebp + 8]
00425f1f  e8 89 fa ff ff           call 0x4259ad
00425f24  89 45 dc                 mov dword ptr [ebp - 0x24], eax
00425f27  56                       push esi
00425f28  ff 75 e0                 push dword ptr [ebp - 0x20]
00425f2b  e8 e5 2b 00 00           call 0x428b15
00425f30  83 c4 1c                 add esp, 0x1c
00425f33  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00425f37  e8 12 00 00 00           call 0x425f4e
00425f3c  33 c0                    xor eax, eax
00425f3e  8b 4d e4                 mov ecx, dword ptr [ebp - 0x1c]
00425f41  39 4d dc                 cmp dword ptr [ebp - 0x24], ecx
00425f44  0f 94 c0                 sete al
00425f47  48                       dec eax
00425f48  e8 ca 26 00 00           call 0x428617
00425f4d  c3                       ret
