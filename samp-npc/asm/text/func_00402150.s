; FUN_00402150 @ 0x00402150, 155 bytes
00402150  a0 38 34 44 00           mov al, byte ptr [0x443438]
00402155  83 ec 08                 sub esp, 8
00402158  84 c0                    test al, al
0040215a  75 12                    jne 0x40216e
0040215c  68 30 34 44 00           push 0x443430
00402161  ff 15 08 50 43 00        call dword ptr [0x435008]
00402167  c6 05 38 34 44 00 01     mov byte ptr [0x443438], 1
0040216e  53                       push ebx
0040216f  55                       push ebp
00402170  56                       push esi
00402171  57                       push edi
00402172  8d 44 24 10              lea eax, [esp + 0x10]
00402176  50                       push eax
00402177  ff 15 04 50 43 00        call dword ptr [0x435004]
0040217d  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00402181  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
00402185  6a 00                    push 0
00402187  68 e8 03 00 00           push 0x3e8
0040218c  51                       push ecx
0040218d  52                       push edx
0040218e  e8 1d 3a 02 00           call 0x425bb0
00402193  8b 35 34 34 44 00        mov esi, dword ptr [0x443434]
00402199  8b 3d 30 34 44 00        mov edi, dword ptr [0x443430]
0040219f  56                       push esi
004021a0  57                       push edi
004021a1  52                       push edx
004021a2  50                       push eax
004021a3  e8 48 3a 02 00           call 0x425bf0
004021a8  6a 00                    push 0
004021aa  68 e8 03 00 00           push 0x3e8
004021af  53                       push ebx
004021b0  51                       push ecx
004021b1  8b e8                    mov ebp, eax
004021b3  89 54 24 24              mov dword ptr [esp + 0x24], edx
004021b7  e8 f4 39 02 00           call 0x425bb0
004021bc  56                       push esi
004021bd  57                       push edi
004021be  52                       push edx
004021bf  50                       push eax
004021c0  e8 3b 39 02 00           call 0x425b00
004021c5  6a 00                    push 0
004021c7  8b f0                    mov esi, eax
004021c9  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
004021cd  68 e8 03 00 00           push 0x3e8
004021d2  50                       push eax
004021d3  55                       push ebp
004021d4  8b fa                    mov edi, edx
004021d6  e8 d5 39 02 00           call 0x425bb0
004021db  03 f0                    add esi, eax
004021dd  13 fa                    adc edi, edx
004021df  8b d7                    mov edx, edi
004021e1  5f                       pop edi
004021e2  8b c6                    mov eax, esi
004021e4  5e                       pop esi
004021e5  5d                       pop ebp
004021e6  5b                       pop ebx
004021e7  83 c4 08                 add esp, 8
004021ea  c3                       ret
