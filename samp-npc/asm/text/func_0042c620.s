; FUN_0042c620 @ 0x0042c620, 61 bytes
0042c620  6a 10                    push 0x10
0042c622  68 68 6f 43 00           push 0x436f68
0042c627  e8 b0 bf ff ff           call 0x4285dc
0042c62c  ff 75 08                 push dword ptr [ebp + 8]
0042c62f  e8 29 a3 ff ff           call 0x42695d
0042c634  59                       pop ecx
0042c635  83 65 fc 00              and dword ptr [ebp - 4], 0
0042c639  ff 75 08                 push dword ptr [ebp + 8]
0042c63c  e8 4a fe ff ff           call 0x42c48b
0042c641  59                       pop ecx
0042c642  89 45 e0                 mov dword ptr [ebp - 0x20], eax
0042c645  89 55 e4                 mov dword ptr [ebp - 0x1c], edx
0042c648  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042c64c  e8 0c 00 00 00           call 0x42c65d
0042c651  8b 45 e0                 mov eax, dword ptr [ebp - 0x20]
0042c654  8b 55 e4                 mov edx, dword ptr [ebp - 0x1c]
0042c657  e8 bb bf ff ff           call 0x428617
0042c65c  c3                       ret
