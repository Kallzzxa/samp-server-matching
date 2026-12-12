; FUN_0042aaac @ 0x0042aaac, 132 bytes
0042aaac  6a 0c                    push 0xc
0042aaae  68 38 6e 43 00           push 0x436e38
0042aab3  e8 24 db ff ff           call 0x4285dc
0042aab8  8b 5d 08                 mov ebx, dword ptr [ebp + 8]
0042aabb  3b 1d 14 74 47 00        cmp ebx, dword ptr [0x477414]
0042aac1  73 78                    jae 0x42ab3b
0042aac3  8b c3                    mov eax, ebx
0042aac5  c1 f8 05                 sar eax, 5
0042aac8  8d 3c 85 20 74 47 00     lea edi, [eax*4 + 0x477420]
0042aacf  8b c3                    mov eax, ebx
0042aad1  83 e0 1f                 and eax, 0x1f
0042aad4  8d 34 c0                 lea esi, [eax + eax*8]
0042aad7  c1 e6 02                 shl esi, 2
0042aada  8b 07                    mov eax, dword ptr [edi]
0042aadc  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
0042aae1  74 58                    je 0x42ab3b
0042aae3  53                       push ebx
0042aae4  e8 e3 61 00 00           call 0x430ccc
0042aae9  59                       pop ecx
0042aaea  83 65 fc 00              and dword ptr [ebp - 4], 0
0042aaee  8b 07                    mov eax, dword ptr [edi]
0042aaf0  f6 44 30 04 01           test byte ptr [eax + esi + 4], 1
0042aaf5  74 14                    je 0x42ab0b
0042aaf7  ff 75 10                 push dword ptr [ebp + 0x10]
0042aafa  ff 75 0c                 push dword ptr [ebp + 0xc]
0042aafd  53                       push ebx
0042aafe  e8 ce fd ff ff           call 0x42a8d1
0042ab03  83 c4 0c                 add esp, 0xc
0042ab06  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042ab09  eb 17                    jmp 0x42ab22
0042ab0b  e8 cc f9 ff ff           call 0x42a4dc
0042ab10  c7 00 09 00 00 00        mov dword ptr [eax], 9
0042ab16  e8 ca f9 ff ff           call 0x42a4e5
0042ab1b  83 20 00                 and dword ptr [eax], 0
0042ab1e  83 4d e4 ff              or dword ptr [ebp - 0x1c], 0xffffffff
0042ab22  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042ab26  e8 08 00 00 00           call 0x42ab33
0042ab2b  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
0042ab2e  eb 21                    jmp 0x42ab51
