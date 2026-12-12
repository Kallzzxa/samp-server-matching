; FUN_004168a7 @ 0x004168a7, 59 bytes
004168a7  53                       push ebx
004168a8  47                       inc edi
004168a9  00 56 6a                 add byte ptr [esi + 0x6a], dl
004168ac  04 8d                    add al, 0x8d
004168ae  04 17                    add al, 0x17
004168b0  6a 01                    push 1
004168b2  50                       push eax
004168b3  e8 7e ed 00 00           call 0x425636
004168b8  8b 0d d0 53 47 00        mov ecx, dword ptr [0x4753d0]
004168be  56                       push esi
004168bf  6a 44                    push 0x44
004168c1  8d 14 29                 lea edx, [ecx + ebp]
004168c4  6a 01                    push 1
004168c6  52                       push edx
004168c7  e8 6a ed 00 00           call 0x425636
004168cc  8a 46 0c                 mov al, byte ptr [esi + 0xc]
004168cf  83 c4 20                 add esp, 0x20
004168d2  83 c7 04                 add edi, 4
004168d5  83 c5 44                 add ebp, 0x44
004168d8  a8 10                    test al, 0x10
004168da  74 c8                    je 0x4168a4
004168dc  5f                       pop edi
004168dd  5d                       pop ebp
004168de  5e                       pop esi
004168df  c2 08 00                 ret 8
