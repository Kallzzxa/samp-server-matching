; FUN_0042cca8 @ 0x0042cca8, 69 bytes
0042cca8  6a 14                    push 0x14
0042ccaa  68 90 6f 43 00           push 0x436f90
0042ccaf  e8 28 b9 ff ff           call 0x4285dc
0042ccb4  83 65 e4 00              and dword ptr [ebp - 0x1c], 0
0042ccb8  83 65 fc 00              and dword ptr [ebp - 4], 0
0042ccbc  ff 75 14                 push dword ptr [ebp + 0x14]
0042ccbf  ff 75 0c                 push dword ptr [ebp + 0xc]
0042ccc2  ff 75 08                 push dword ptr [ebp + 8]
0042ccc5  8d 45 e0                 lea eax, [ebp - 0x20]
0042ccc8  50                       push eax
0042ccc9  8d 45 e4                 lea eax, [ebp - 0x1c]
0042cccc  50                       push eax
0042cccd  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
0042ccd0  e8 ec fc ff ff           call 0x42c9c1
0042ccd5  83 c4 14                 add esp, 0x14
0042ccd8  89 45 dc                 mov dword ptr [ebp - 0x24], eax
0042ccdb  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042ccdf  e8 09 00 00 00           call 0x42cced
0042cce4  8b 45 dc                 mov eax, dword ptr [ebp - 0x24]
0042cce7  e8 2b b9 ff ff           call 0x428617
0042ccec  c3                       ret
