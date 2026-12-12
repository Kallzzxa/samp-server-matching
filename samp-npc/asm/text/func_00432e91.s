; FUN_00432e91 @ 0x00432e91, 227 bytes
00432e91  55                       push ebp
00432e92  8b ec                    mov ebp, esp
00432e94  83 ec 4c                 sub esp, 0x4c
00432e97  53                       push ebx
00432e98  56                       push esi
00432e99  57                       push edi
00432e9a  6a 04                    push 4
00432e9c  58                       pop eax
00432e9d  e8 ce 2a ff ff           call 0x425970
00432ea2  8b f4                    mov esi, esp
00432ea4  6a 1c                    push 0x1c
00432ea6  8d 45 d8                 lea eax, [ebp - 0x28]
00432ea9  50                       push eax
00432eaa  56                       push esi
00432eab  ff 15 bc 50 43 00        call dword ptr [0x4350bc]
00432eb1  85 c0                    test eax, eax
00432eb3  74 77                    je 0x432f2c
00432eb5  8b 5d dc                 mov ebx, dword ptr [ebp - 0x24]
00432eb8  8d 45 b4                 lea eax, [ebp - 0x4c]
00432ebb  50                       push eax
00432ebc  ff 15 80 50 43 00        call dword ptr [0x435080]
00432ec2  8b 4d b8                 mov ecx, dword ptr [ebp - 0x48]
00432ec5  a1 c8 6c 47 00           mov eax, dword ptr [0x476cc8]
00432eca  8d 79 ff                 lea edi, [ecx - 1]
00432ecd  f7 d7                    not edi
00432ecf  23 fe                    and edi, esi
00432ed1  2b f9                    sub edi, ecx
00432ed3  8b f0                    mov esi, eax
00432ed5  4e                       dec esi
00432ed6  f7 de                    neg esi
00432ed8  1b f6                    sbb esi, esi
00432eda  83 e6 f1                 and esi, 0xfffffff1
00432edd  83 c6 11                 add esi, 0x11
00432ee0  0f af f1                 imul esi, ecx
00432ee3  03 f3                    add esi, ebx
00432ee5  3b fe                    cmp edi, esi
00432ee7  89 4d f8                 mov dword ptr [ebp - 8], ecx
00432eea  72 40                    jb 0x432f2c
00432eec  83 f8 01                 cmp eax, 1
00432eef  74 5c                    je 0x432f4d
00432ef1  89 5d fc                 mov dword ptr [ebp - 4], ebx
00432ef4  bb 00 10 00 00           mov ebx, 0x1000
00432ef9  6a 1c                    push 0x1c
00432efb  8d 45 d8                 lea eax, [ebp - 0x28]
00432efe  50                       push eax
00432eff  ff 75 fc                 push dword ptr [ebp - 4]
00432f02  ff 15 bc 50 43 00        call dword ptr [0x4350bc]
00432f08  85 c0                    test eax, eax
00432f0a  74 20                    je 0x432f2c
00432f0c  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00432f0f  01 45 fc                 add dword ptr [ebp - 4], eax
00432f12  85 5d e8                 test dword ptr [ebp - 0x18], ebx
00432f15  74 e2                    je 0x432ef9
00432f17  f6 45 ed 01              test byte ptr [ebp - 0x13], 1
00432f1b  8b 45 d8                 mov eax, dword ptr [ebp - 0x28]
00432f1e  89 45 fc                 mov dword ptr [ebp - 4], eax
00432f21  74 05                    je 0x432f28
00432f23  33 c0                    xor eax, eax
00432f25  40                       inc eax
00432f26  eb 44                    jmp 0x432f6c
00432f28  3b f8                    cmp edi, eax
00432f2a  73 04                    jae 0x432f30
00432f2c  33 c0                    xor eax, eax
00432f2e  eb 3c                    jmp 0x432f6c
00432f30  3b c6                    cmp eax, esi
00432f32  73 03                    jae 0x432f37
00432f34  89 75 fc                 mov dword ptr [ebp - 4], esi
00432f37  6a 04                    push 4
00432f39  53                       push ebx
00432f3a  ff 75 f8                 push dword ptr [ebp - 8]
00432f3d  ff 75 fc                 push dword ptr [ebp - 4]
00432f40  ff 15 0c 51 43 00        call dword ptr [0x43510c]
00432f46  a1 c8 6c 47 00           mov eax, dword ptr [0x476cc8]
00432f4b  eb 03                    jmp 0x432f50
00432f4d  89 7d fc                 mov dword ptr [ebp - 4], edi
00432f50  48                       dec eax
00432f51  f7 d8                    neg eax
00432f53  1b c0                    sbb eax, eax
00432f55  25 03 01 00 00           and eax, 0x103
00432f5a  8d 4d f4                 lea ecx, [ebp - 0xc]
00432f5d  51                       push ecx
00432f5e  40                       inc eax
00432f5f  50                       push eax
00432f60  ff 75 f8                 push dword ptr [ebp - 8]
00432f63  ff 75 fc                 push dword ptr [ebp - 4]
00432f66  ff 15 84 50 43 00        call dword ptr [0x435084]
00432f6c  8d 65 a8                 lea esp, [ebp - 0x58]
00432f6f  5f                       pop edi
00432f70  5e                       pop esi
00432f71  5b                       pop ebx
00432f72  c9                       leave
00432f73  c3                       ret
