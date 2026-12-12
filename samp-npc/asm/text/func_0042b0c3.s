; FUN_0042b0c3 @ 0x0042b0c3, 132 bytes
0042b0c3  6a 0c                    push 0xc
0042b0c5  68 58 6e 43 00           push 0x436e58
0042b0ca  e8 0d d5 ff ff           call 0x4285dc
0042b0cf  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0042b0d2  3b 1d 14 74 47 00        cmp ebx, dword ptr [0x477414]
0042b0d8  73 78                    jae 0x42b152
0042b0da  8b c3                    mov eax, ebx
0042b0dc  c1 f8 05                 sar eax, 5
0042b0df  8d 3c 85 20 74 47 00     lea edi, [eax*4 + 0x477420]
0042b0e6  8b c3                    mov eax, ebx
0042b0e8  83 e0 1f                 and eax, 0x1f
0042b0eb  8d 34 c0                 lea esi, [eax + eax*8]
0042b0ee  c1 e6 02                 shl esi, 2
0042b0f1  8b 07                    mov eax, dword ptr [edi]
0042b0f3  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
0042b0f8  74 58                    je 0x42b152
0042b0fa  53                       push ebx
0042b0fb  e8 cc 5b 00 00           call 0x430ccc
0042b100  59                       pop ecx
0042b101  83 65 fc 00              and dword ptr [ebp - 4], 0
0042b105  8b 07                    mov eax, dword ptr [edi]
0042b107  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
0042b10c  74 14                    je 0x42b122
0042b10e  ff 75 10                 push dword ptr [ebp + 0x10]
0042b111  ff 75 0c                 push dword ptr [ebp + 0xc]
0042b114  53                       push ebx
0042b115  e8 35 ff ff ff           call 0x42b04f
0042b11a  83 c4 0c                 add esp, 0xc
0042b11d  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042b120  eb 17                    jmp 0x42b139
0042b122  e8 b5 f3 ff ff           call 0x42a4dc
0042b127  c7 00 09 00 00 00        mov dword ptr [eax], 9
0042b12d  e8 b3 f3 ff ff           call 0x42a4e5
0042b132  83 20 00                 and dword ptr [eax], 0
0042b135  83 4d e4 ff              or dword ptr [ebp - 0x1c], 0xffffffff
0042b139  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042b13d  e8 08 00 00 00           call 0x42b14a
0042b142  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
0042b145  eb 21                    jmp 0x42b168
