; FUN_00430a48 @ 0x00430a48, 56 bytes
00430a48  68 18 01 00 00           push 0x118
00430a4d  68 00 b7 43 00           push 0x43b700
00430a52  e8 85 7b ff ff           call 0x4285dc
00430a57  a1 ac 27 44 00           mov eax, dword ptr [0x4427ac]
00430a5c  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
00430a5f  a1 84 71 47 00           mov eax, dword ptr [0x477184]
00430a64  33 c9                    xor ecx, ecx
00430a66  3b c1                    cmp eax, ecx
00430a68  74 1f                    je 0x430a89
00430a6a  89 4d fc                 mov dword ptr [ebp - 4], ecx
00430a6d  ff 75 0c                 push dword ptr [ebp + 0xc]
00430a70  ff 75 08                 push dword ptr [ebp + 8]
00430a73  ff d0                    call eax
00430a75  59                       pop ecx
00430a76  59                       pop ecx
00430a77  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00430a7b  e9 08 01 00 00           jmp 0x430b88
