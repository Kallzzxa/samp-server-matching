; FUN_004167d5 @ 0x004167d5, 59 bytes
004167d5  53                       push ebx
004167d6  47                       inc edi
004167d7  00 56 6a                 add byte ptr [esi + 0x6a], dl
004167da  04 8d                    add al, 0x8d
004167dc  04 17                    add al, 0x17
004167de  6a 01                    push 1
004167e0  50                       push eax
004167e1  e8 50 ee 00 00           call 0x425636
004167e6  8b 0d d4 53 47 00        mov ecx, dword ptr [0x4753d4]
004167ec  56                       push esi
004167ed  6a 3f                    push 0x3f
004167ef  8d 14 29                 lea edx, [ecx + ebp]
004167f2  6a 01                    push 1
004167f4  52                       push edx
004167f5  e8 3c ee 00 00           call 0x425636
004167fa  8a 46 0c                 mov al, byte ptr [esi + 0xc]
004167fd  83 c4 20                 add esp, 0x20
00416800  83 c7 04                 add edi, 4
00416803  83 c5 3f                 add ebp, 0x3f
00416806  a8 10                    test al, 0x10
00416808  74 c8                    je 0x4167d2
0041680a  5f                       pop edi
0041680b  5d                       pop ebp
0041680c  5e                       pop esi
0041680d  c2 08 00                 ret 8
