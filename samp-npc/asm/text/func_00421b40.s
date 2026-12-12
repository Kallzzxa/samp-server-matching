; FUN_00421b40 @ 0x00421b40, 534 bytes
00421b40  53                       push ebx
00421b41  55                       push ebp
00421b42  57                       push edi
00421b43  8b f8                    mov edi, eax
00421b45  8b 1f                    mov ebx, dword ptr [edi]
00421b47  33 ed                    xor ebp, ebp
00421b49  85 db                    test ebx, ebx
00421b4b  0f 84 ff 01 00 00        je 0x421d50
00421b51  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
00421b55  85 c0                    test eax, eax
00421b57  56                       push esi
00421b58  0f 84 d7 01 00 00        je 0x421d35
00421b5e  81 fb 80 00 00 00        cmp ebx, 0x80
00421b64  7d 09                    jge 0x421b6f
00421b66  0f b6 c3                 movzx eax, bl
00421b69  50                       push eax
00421b6a  e9 ca 01 00 00           jmp 0x421d39
00421b6f  81 fb 00 08 00 00        cmp ebx, 0x800
00421b75  7d 2c                    jge 0x421ba3
00421b77  8b cb                    mov ecx, ebx
00421b79  c1 f9 06                 sar ecx, 6
00421b7c  83 e1 1f                 and ecx, 0x1f
00421b7f  81 c9 c0 00 00 00        or ecx, 0xc0
00421b85  51                       push ecx
00421b86  e8 2e 51 00 00           call 0x426cb9
00421b8b  83 e3 3f                 and ebx, 0x3f
00421b8e  56                       push esi
00421b8f  81 cb 80 00 00 00        or ebx, 0x80
00421b95  53                       push ebx
00421b96  e8 1e 51 00 00           call 0x426cb9
00421b9b  83 c4 10                 add esp, 0x10
00421b9e  e9 9e 01 00 00           jmp 0x421d41
00421ba3  81 fb 00 00 01 00        cmp ebx, 0x10000
00421ba9  7d 40                    jge 0x421beb
00421bab  8b d3                    mov edx, ebx
00421bad  c1 fa 0c                 sar edx, 0xc
00421bb0  83 e2 0f                 and edx, 0xf
00421bb3  81 ca e0 00 00 00        or edx, 0xe0
00421bb9  52                       push edx
00421bba  e8 fa 50 00 00           call 0x426cb9
00421bbf  8b c3                    mov eax, ebx
00421bc1  c1 f8 06                 sar eax, 6
00421bc4  83 e0 3f                 and eax, 0x3f
00421bc7  0d 80 00 00 00           or eax, 0x80
00421bcc  56                       push esi
00421bcd  50                       push eax
00421bce  e8 e6 50 00 00           call 0x426cb9
00421bd3  83 e3 3f                 and ebx, 0x3f
00421bd6  56                       push esi
00421bd7  81 cb 80 00 00 00        or ebx, 0x80
00421bdd  53                       push ebx
00421bde  e8 d6 50 00 00           call 0x426cb9
00421be3  83 c4 18                 add esp, 0x18
00421be6  e9 56 01 00 00           jmp 0x421d41
00421beb  81 fb 00 00 20 00        cmp ebx, 0x200000
00421bf1  7d 55                    jge 0x421c48
00421bf3  8b cb                    mov ecx, ebx
00421bf5  c1 f9 12                 sar ecx, 0x12
00421bf8  83 e1 07                 and ecx, 7
00421bfb  81 c9 f0 00 00 00        or ecx, 0xf0
00421c01  51                       push ecx
00421c02  e8 b2 50 00 00           call 0x426cb9
00421c07  8b d3                    mov edx, ebx
00421c09  c1 fa 0c                 sar edx, 0xc
00421c0c  83 e2 3f                 and edx, 0x3f
00421c0f  81 ca 80 00 00 00        or edx, 0x80
00421c15  56                       push esi
00421c16  52                       push edx
00421c17  e8 9d 50 00 00           call 0x426cb9
00421c1c  8b c3                    mov eax, ebx
00421c1e  c1 f8 06                 sar eax, 6
00421c21  83 e0 3f                 and eax, 0x3f
00421c24  0d 80 00 00 00           or eax, 0x80
00421c29  56                       push esi
00421c2a  50                       push eax
00421c2b  e8 89 50 00 00           call 0x426cb9
00421c30  83 e3 3f                 and ebx, 0x3f
00421c33  56                       push esi
00421c34  81 cb 80 00 00 00        or ebx, 0x80
00421c3a  53                       push ebx
00421c3b  e8 79 50 00 00           call 0x426cb9
00421c40  83 c4 20                 add esp, 0x20
00421c43  e9 f9 00 00 00           jmp 0x421d41
00421c48  81 fb 00 00 00 04        cmp ebx, 0x4000000
00421c4e  7d 6a                    jge 0x421cba
00421c50  8b cb                    mov ecx, ebx
00421c52  c1 f9 18                 sar ecx, 0x18
00421c55  83 e1 03                 and ecx, 3
00421c58  81 c9 f8 00 00 00        or ecx, 0xf8
00421c5e  51                       push ecx
00421c5f  e8 55 50 00 00           call 0x426cb9
00421c64  8b d3                    mov edx, ebx
00421c66  c1 fa 12                 sar edx, 0x12
00421c69  83 e2 3f                 and edx, 0x3f
00421c6c  81 ca 80 00 00 00        or edx, 0x80
00421c72  56                       push esi
00421c73  52                       push edx
00421c74  e8 40 50 00 00           call 0x426cb9
00421c79  8b c3                    mov eax, ebx
00421c7b  c1 f8 0c                 sar eax, 0xc
00421c7e  83 e0 3f                 and eax, 0x3f
00421c81  0d 80 00 00 00           or eax, 0x80
00421c86  56                       push esi
00421c87  50                       push eax
00421c88  e8 2c 50 00 00           call 0x426cb9
00421c8d  8b cb                    mov ecx, ebx
00421c8f  c1 f9 06                 sar ecx, 6
00421c92  83 e1 3f                 and ecx, 0x3f
00421c95  81 c9 80 00 00 00        or ecx, 0x80
00421c9b  56                       push esi
00421c9c  51                       push ecx
00421c9d  e8 17 50 00 00           call 0x426cb9
00421ca2  83 e3 3f                 and ebx, 0x3f
00421ca5  56                       push esi
00421ca6  81 cb 80 00 00 00        or ebx, 0x80
00421cac  53                       push ebx
00421cad  e8 07 50 00 00           call 0x426cb9
00421cb2  83 c4 28                 add esp, 0x28
00421cb5  e9 87 00 00 00           jmp 0x421d41
00421cba  8b d3                    mov edx, ebx
00421cbc  c1 fa 1e                 sar edx, 0x1e
00421cbf  83 e2 01                 and edx, 1
00421cc2  81 ca fc 00 00 00        or edx, 0xfc
00421cc8  52                       push edx
00421cc9  e8 eb 4f 00 00           call 0x426cb9
00421cce  8b c3                    mov eax, ebx
00421cd0  c1 f8 18                 sar eax, 0x18
00421cd3  83 e0 3f                 and eax, 0x3f
00421cd6  0d 80 00 00 00           or eax, 0x80
00421cdb  56                       push esi
00421cdc  50                       push eax
00421cdd  e8 d7 4f 00 00           call 0x426cb9
00421ce2  8b cb                    mov ecx, ebx
00421ce4  c1 f9 12                 sar ecx, 0x12
00421ce7  83 e1 3f                 and ecx, 0x3f
00421cea  81 c9 80 00 00 00        or ecx, 0x80
00421cf0  56                       push esi
00421cf1  51                       push ecx
00421cf2  e8 c2 4f 00 00           call 0x426cb9
00421cf7  8b d3                    mov edx, ebx
00421cf9  c1 fa 0c                 sar edx, 0xc
00421cfc  83 e2 3f                 and edx, 0x3f
00421cff  81 ca 80 00 00 00        or edx, 0x80
00421d05  56                       push esi
00421d06  52                       push edx
00421d07  e8 ad 4f 00 00           call 0x426cb9
00421d0c  8b c3                    mov eax, ebx
00421d0e  c1 f8 06                 sar eax, 6
00421d11  83 e0 3f                 and eax, 0x3f
00421d14  0d 80 00 00 00           or eax, 0x80
00421d19  56                       push esi
00421d1a  50                       push eax
00421d1b  e8 99 4f 00 00           call 0x426cb9
00421d20  83 e3 3f                 and ebx, 0x3f
00421d23  56                       push esi
00421d24  81 cb 80 00 00 00        or ebx, 0x80
00421d2a  53                       push ebx
00421d2b  e8 89 4f 00 00           call 0x426cb9
00421d30  83 c4 30                 add esp, 0x30
00421d33  eb 0c                    jmp 0x421d41
00421d35  0f b6 0f                 movzx ecx, byte ptr [edi]
00421d38  51                       push ecx
00421d39  e8 7b 4f 00 00           call 0x426cb9
00421d3e  83 c4 08                 add esp, 8
00421d41  8b 5f 04                 mov ebx, dword ptr [edi + 4]
00421d44  83 c7 04                 add edi, 4
00421d47  45                       inc ebp
00421d48  85 db                    test ebx, ebx
00421d4a  0f 85 01 fe ff ff        jne 0x421b51
00421d50  5f                       pop edi
00421d51  8b c5                    mov eax, ebp
00421d53  5d                       pop ebp
00421d54  5b                       pop ebx
00421d55  c3                       ret
