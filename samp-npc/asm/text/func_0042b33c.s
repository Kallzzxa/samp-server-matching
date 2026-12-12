; FUN_0042b33c @ 0x0042b33c, 132 bytes
0042b33c  6a 0c                    push 0xc
0042b33e  68 68 6e 43 00           push 0x436e68
0042b343  e8 94 d2 ff ff           call 0x4285dc
0042b348  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0042b34b  3b 1d 14 74 47 00        cmp ebx, dword ptr [0x477414]
0042b351  73 78                    jae 0x42b3cb
0042b353  8b c3                    mov eax, ebx
0042b355  c1 f8 05                 sar eax, 5
0042b358  8d 3c 85 20 74 47 00     lea edi, [eax*4 + 0x477420]
0042b35f  8b c3                    mov eax, ebx
0042b361  83 e0 1f                 and eax, 0x1f
0042b364  8d 34 c0                 lea esi, [eax + eax*8]
0042b367  c1 e6 02                 shl esi, 2
0042b36a  8b 07                    mov eax, dword ptr [edi]
0042b36c  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
0042b371  74 58                    je 0x42b3cb
0042b373  53                       push ebx
0042b374  e8 53 59 00 00           call 0x430ccc
0042b379  59                       pop ecx
0042b37a  83 65 fc 00              and dword ptr [ebp - 4], 0
0042b37e  8b 07                    mov eax, dword ptr [edi]
0042b380  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
0042b385  74 14                    je 0x42b39b
0042b387  ff 75 10                 push dword ptr [ebp + 0x10]
0042b38a  ff 75 0c                 push dword ptr [ebp + 0xc]
0042b38d  53                       push ebx
0042b38e  e8 db fd ff ff           call 0x42b16e
0042b393  83 c4 0c                 add esp, 0xc
0042b396  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042b399  eb 17                    jmp 0x42b3b2
0042b39b  e8 3c f1 ff ff           call 0x42a4dc
0042b3a0  c7 00 09 00 00 00        mov dword ptr [eax], 9
0042b3a6  e8 3a f1 ff ff           call 0x42a4e5
0042b3ab  83 20 00                 and dword ptr [eax], 0
0042b3ae  83 4d e4 ff              or dword ptr [ebp - 0x1c], 0xffffffff
0042b3b2  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042b3b6  e8 08 00 00 00           call 0x42b3c3
0042b3bb  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
0042b3be  eb 21                    jmp 0x42b3e1
