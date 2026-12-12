; __CallSettingFrame@12 @ 0x0042a300, 76 bytes
0042a300  55                       push ebp
0042a301  8b ec                    mov ebp, esp
0042a303  83 ec 04                 sub esp, 4
0042a306  53                       push ebx
0042a307  51                       push ecx
0042a308  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
0042a30b  83 c0 0c                 add eax, 0xc
0042a30e  89 45 fc                 mov dword ptr [ebp - 4], eax
0042a311  8b 45 08                 mov eax, dword ptr [ebp + 8]
0042a314  55                       push ebp
0042a315  ff 75 10                 push dword ptr [ebp + 0x10]
0042a318  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
0042a31b  8b 6d fc                 mov ebp, dword ptr [ebp - 4]
0042a31e  e8 72 ad ff ff           call 0x425095
0042a323  56                       push esi
0042a324  57                       push edi
0042a325  ff d0                    call eax
0042a327  5f                       pop edi
0042a328  5e                       pop esi
0042a329  8b dd                    mov ebx, ebp
0042a32b  5d                       pop ebp
0042a32c  8b 4d 10                 mov ecx, dword ptr [ebp + 0x10]
0042a32f  55                       push ebp
0042a330  8b eb                    mov ebp, ebx
0042a332  81 f9 00 01 00 00        cmp ecx, 0x100
0042a338  75 05                    jne 0x42a33f
0042a33a  b9 02 00 00 00           mov ecx, 2
0042a33f  51                       push ecx
0042a340  e8 50 ad ff ff           call 0x425095
0042a345  5d                       pop ebp
0042a346  59                       pop ecx
0042a347  5b                       pop ebx
0042a348  c9                       leave
0042a349  c2 0c 00                 ret 0xc
