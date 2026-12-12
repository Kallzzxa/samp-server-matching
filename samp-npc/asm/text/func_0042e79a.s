; FUN_0042e79a @ 0x0042e79a, 53 bytes
0042e79a  6a 0c                    push 0xc
0042e79c  68 10 aa 43 00           push 0x43aa10
0042e7a1  e8 36 9e ff ff           call 0x4285dc
0042e7a6  6a 06                    push 6
0042e7a8  e8 6d 92 ff ff           call 0x427a1a
0042e7ad  59                       pop ecx
0042e7ae  83 65 fc 00              and dword ptr [ebp - 4], 0
0042e7b2  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0042e7b5  e8 0d fe ff ff           call 0x42e5c7
0042e7ba  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042e7bd  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042e7c1  e8 09 00 00 00           call 0x42e7cf
0042e7c6  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
0042e7c9  e8 49 9e ff ff           call 0x428617
0042e7ce  c3                       ret
