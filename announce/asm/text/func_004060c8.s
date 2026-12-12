; FUN_004060c8 @ 0x004060c8, 56 bytes
004060c8  68 18 01 00 00           push 0x118
004060cd  68 08 7f 40 00           push 0x407f08
004060d2  e8 f9 d9 ff ff           call 0x403ad0
004060d7  a1 30 94 40 00           mov eax, dword ptr [0x409430]
004060dc  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
004060df  a1 ec 98 40 00           mov eax, dword ptr [0x4098ec]
004060e4  33 c9                    xor ecx, ecx
004060e6  3b c1                    cmp eax, ecx
004060e8  74 1f                    je 0x406109
004060ea  89 4d fc                 mov dword ptr [ebp - 4], ecx
004060ed  ff 75 0c                 push dword ptr [ebp + 0xc]
004060f0  ff 75 08                 push dword ptr [ebp + 8]
004060f3  ff d0                    call eax
004060f5  59                       pop ecx
004060f6  59                       pop ecx
004060f7  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
004060fb  e9 08 01 00 00           jmp 0x406208
