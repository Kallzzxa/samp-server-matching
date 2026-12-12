; FUN_004039db @ 0x004039db, 45 bytes
004039db  6a 0c                    push 0xc
004039dd  68 b0 77 40 00           push 0x4077b0
004039e2  e8 e9 00 00 00           call 0x403ad0
004039e7  c7 45 e4 ac 7f 40 00     mov dword ptr [ebp - 0x1c], 0x407fac
004039ee  81 7d e4 ac 7f 40 00     cmp dword ptr [ebp - 0x1c], 0x407fac
004039f5  73 22                    jae 0x403a19
004039f7  83 65 fc 00              and dword ptr [ebp - 4], 0
004039fb  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
004039fe  8b 00                    mov eax, dword ptr [eax]
00403a00  85 c0                    test eax, eax
00403a02  74 0b                    je 0x403a0f
00403a04  ff d0                    call eax
00403a06  eb 07                    jmp 0x403a0f
