; FUN_00430f8d @ 0x00430f8d, 149 bytes
00430f8d  6a 10                    push 0x10
00430f8f  68 38 b7 43 00           push 0x43b738
00430f94  e8 43 76 ff ff           call 0x4285dc
00430f99  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
00430f9c  3b 1d 14 74 47 00        cmp ebx, dword ptr [0x477414]
00430fa2  0f 83 85 00 00 00        jae 0x43102d
00430fa8  8b c3                    mov eax, ebx
00430faa  c1 f8 05                 sar eax, 5
00430fad  8d 3c 85 20 74 47 00     lea edi, [eax*4 + 0x477420]
00430fb4  8b c3                    mov eax, ebx
00430fb6  83 e0 1f                 and eax, 0x1f
00430fb9  8d 34 c0                 lea esi, [eax + eax*8]
00430fbc  c1 e6 02                 shl esi, 2
00430fbf  8b 07                    mov eax, dword ptr [edi]
00430fc1  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
00430fc6  74 65                    je 0x43102d
00430fc8  53                       push ebx
00430fc9  e8 fe fc ff ff           call 0x430ccc
00430fce  59                       pop ecx
00430fcf  83 65 fc 00              and dword ptr [ebp - 4], 0
00430fd3  8b 07                    mov eax, dword ptr [edi]
00430fd5  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
00430fda  74 1a                    je 0x430ff6
00430fdc  ff 75 14                 push dword ptr [ebp + 0x14]
00430fdf  ff 75 10                 push dword ptr [ebp + 0x10]
00430fe2  ff 75 0c                 push dword ptr [ebp + 0xc]
00430fe5  53                       push ebx
00430fe6  e8 1f ff ff ff           call 0x430f0a
00430feb  83 c4 10                 add esp, 0x10
00430fee  89 45 e0                 mov dword ptr [ebp - 0x20], eax
00430ff1  89 55 e4                 mov dword ptr [ebp - 0x1c], edx
00430ff4  eb 1b                    jmp 0x431011
00430ff6  e8 e1 94 ff ff           call 0x42a4dc
00430ffb  c7 00 09 00 00 00        mov dword ptr [eax], 9
00431001  e8 df 94 ff ff           call 0x42a4e5
00431006  83 20 00                 and dword ptr [eax], 0
00431009  83 4d e0 ff              or dword ptr [ebp - 0x20], 0xffffffff
0043100d  83 4d e4 ff              or dword ptr [ebp - 0x1c], 0xffffffff
00431011  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00431015  e8 0b 00 00 00           call 0x431025
0043101a  8b 45 e0                 mov eax, dword ptr [ebp - 0x20]
0043101d  8b 55 e4                 mov edx, dword ptr [ebp - 0x1c]
00431020  eb 23                    jmp 0x431045
