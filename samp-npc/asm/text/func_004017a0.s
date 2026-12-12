; FUN_004017a0 @ 0x004017a0, 113 bytes
004017a0  53                       push ebx
004017a1  55                       push ebp
004017a2  8b 6c 24 10              mov ebp, dword ptr [esp + 0x10]
004017a6  85 ed                    test ebp, ebp
004017a8  8b d9                    mov ebx, ecx
004017aa  74 60                    je 0x40180c
004017ac  56                       push esi
004017ad  8b 74 24 10              mov esi, dword ptr [esp + 0x10]
004017b1  85 f6                    test esi, esi
004017b3  74 56                    je 0x40180b
004017b5  f6 03 07                 test byte ptr [ebx], 7
004017b8  75 3f                    jne 0x4017f9
004017ba  57                       push edi
004017bb  8d 04 ed 00 00 00 00     lea eax, [ebp*8]
004017c2  50                       push eax
004017c3  e8 28 fc ff ff           call 0x4013f0
004017c8  8b 3b                    mov edi, dword ptr [ebx]
004017ca  8b 53 0c                 mov edx, dword ptr [ebx + 0xc]
004017cd  83 c7 07                 add edi, 7
004017d0  c1 ff 03                 sar edi, 3
004017d3  03 fa                    add edi, edx
004017d5  8b cd                    mov ecx, ebp
004017d7  8b d1                    mov edx, ecx
004017d9  c1 e9 02                 shr ecx, 2
004017dc  f3 a5                    rep movsd dword ptr es:[edi], dword ptr [esi]
004017de  8b ca                    mov ecx, edx
004017e0  83 e1 03                 and ecx, 3
004017e3  f3 a4                    rep movsb byte ptr es:[edi], byte ptr [esi]
004017e5  8b 0b                    mov ecx, dword ptr [ebx]
004017e7  5f                       pop edi
004017e8  8d 04 ed 00 00 00 00     lea eax, [ebp*8]
004017ef  5e                       pop esi
004017f0  03 c8                    add ecx, eax
004017f2  5d                       pop ebp
004017f3  89 0b                    mov dword ptr [ebx], ecx
004017f5  5b                       pop ebx
004017f6  c2 08 00                 ret 8
004017f9  6a 01                    push 1
004017fb  8d 0c ed 00 00 00 00     lea ecx, [ebp*8]
00401802  51                       push ecx
00401803  56                       push esi
00401804  8b cb                    mov ecx, ebx
00401806  e8 e5 fe ff ff           call 0x4016f0
0040180b  5e                       pop esi
0040180c  5d                       pop ebp
0040180d  5b                       pop ebx
0040180e  c2 08 00                 ret 8
