; FUN_0042a72a @ 0x0042a72a, 116 bytes
0042a72a  6a 0c                    push 0xc
0042a72c  68 28 6e 43 00           push 0x436e28
0042a731  e8 a6 de ff ff           call 0x4285dc
0042a736  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0042a739  3b 1d 14 74 47 00        cmp ebx, dword ptr [0x477414]
0042a73f  73 68                    jae 0x42a7a9
0042a741  8b c3                    mov eax, ebx
0042a743  c1 f8 05                 sar eax, 5
0042a746  8d 3c 85 20 74 47 00     lea edi, [eax*4 + 0x477420]
0042a74d  8b c3                    mov eax, ebx
0042a74f  83 e0 1f                 and eax, 0x1f
0042a752  8d 34 c0                 lea esi, [eax + eax*8]
0042a755  c1 e6 02                 shl esi, 2
0042a758  8b 07                    mov eax, dword ptr [edi]
0042a75a  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
0042a75f  74 48                    je 0x42a7a9
0042a761  53                       push ebx
0042a762  e8 65 65 00 00           call 0x430ccc
0042a767  59                       pop ecx
0042a768  83 65 fc 00              and dword ptr [ebp - 4], 0
0042a76c  8b 07                    mov eax, dword ptr [edi]
0042a76e  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
0042a773  74 0c                    je 0x42a781
0042a775  53                       push ebx
0042a776  e8 2c ff ff ff           call 0x42a6a7
0042a77b  59                       pop ecx
0042a77c  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042a77f  eb 0f                    jmp 0x42a790
0042a781  e8 56 fd ff ff           call 0x42a4dc
0042a786  c7 00 09 00 00 00        mov dword ptr [eax], 9
0042a78c  83 4d e4 ff              or dword ptr [ebp - 0x1c], 0xffffffff
0042a790  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042a794  e8 08 00 00 00           call 0x42a7a1
0042a799  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
0042a79c  eb 21                    jmp 0x42a7bf
