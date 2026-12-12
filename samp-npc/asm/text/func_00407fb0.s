; FUN_00407fb0 @ 0x00407fb0, 219 bytes
00407fb0  83 ec 60                 sub esp, 0x60
00407fb3  33 c0                    xor eax, eax
00407fb5  89 44 24 24              mov dword ptr [esp + 0x24], eax
00407fb9  89 44 24 28              mov dword ptr [esp + 0x28], eax
00407fbd  89 44 24 2c              mov dword ptr [esp + 0x2c], eax
00407fc1  89 44 24 30              mov dword ptr [esp + 0x30], eax
00407fc5  89 44 24 34              mov dword ptr [esp + 0x34], eax
00407fc9  53                       push ebx
00407fca  8b 5c 24 6c              mov ebx, dword ptr [esp + 0x6c]
00407fce  89 44 24 3c              mov dword ptr [esp + 0x3c], eax
00407fd2  55                       push ebp
00407fd3  8b 6c 24 6c              mov ebp, dword ptr [esp + 0x6c]
00407fd7  89 44 24 44              mov dword ptr [esp + 0x44], eax
00407fdb  56                       push esi
00407fdc  33 c9                    xor ecx, ecx
00407fde  c7 03 ff ff 00 00        mov dword ptr [ebx], 0xffff
00407fe4  33 d2                    xor edx, edx
00407fe6  89 4c 24 10              mov dword ptr [esp + 0x10], ecx
00407fea  8d 73 04                 lea esi, [ebx + 4]
00407fed  89 4c 24 14              mov dword ptr [esp + 0x14], ecx
00407ff1  8b c6                    mov eax, esi
00407ff3  89 10                    mov dword ptr [eax], edx
00407ff5  89 50 04                 mov dword ptr [eax + 4], edx
00407ff8  89 50 08                 mov dword ptr [eax + 8], edx
00407ffb  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
00407fff  89 50 0c                 mov dword ptr [eax + 0xc], edx
00408002  89 4c 24 1c              mov dword ptr [esp + 0x1c], ecx
00408006  57                       push edi
00408007  89 50 10                 mov dword ptr [eax + 0x10], edx
0040800a  89 4c 24 24              mov dword ptr [esp + 0x24], ecx
0040800e  89 4c 24 28              mov dword ptr [esp + 0x28], ecx
00408012  89 50 14                 mov dword ptr [eax + 0x14], edx
00408015  55                       push ebp
00408016  53                       push ebx
00408017  c7 44 24 38 01 00 00 00  mov dword ptr [esp + 0x38], 1
0040801f  c7 44 24 18 02 00 00 00  mov dword ptr [esp + 0x18], 2
00408027  89 4c 24 34              mov dword ptr [esp + 0x34], ecx
0040802b  89 50 18                 mov dword ptr [eax + 0x18], edx
0040802e  e8 cd d0 ff ff           call 0x405100
00408033  83 c4 08                 add esp, 8
00408036  84 c0                    test al, al
00408038  74 1c                    je 0x408056
0040803a  c7 03 03 00 00 00        mov dword ptr [ebx], 3
00408040  33 c9                    xor ecx, ecx
00408042  89 0e                    mov dword ptr [esi], ecx
00408044  89 4e 04                 mov dword ptr [esi + 4], ecx
00408047  89 4e 08                 mov dword ptr [esi + 8], ecx
0040804a  89 4e 0c                 mov dword ptr [esi + 0xc], ecx
0040804d  89 4e 10                 mov dword ptr [esi + 0x10], ecx
00408050  89 4e 14                 mov dword ptr [esi + 0x14], ecx
00408053  89 4e 18                 mov dword ptr [esi + 0x18], ecx
00408056  8d 54 24 10              lea edx, [esp + 0x10]
0040805a  52                       push edx
0040805b  53                       push ebx
0040805c  e8 5f cf ff ff           call 0x404fc0
00408061  8d 44 24 58              lea eax, [esp + 0x58]
00408065  50                       push eax
00408066  53                       push ebx
00408067  55                       push ebp
00408068  e8 b3 e9 ff ff           call 0x406a20
0040806d  83 c4 14                 add esp, 0x14
00408070  b9 08 00 00 00           mov ecx, 8
00408075  8d 7c 24 30              lea edi, [esp + 0x30]
00408079  8d 74 24 50              lea esi, [esp + 0x50]
0040807d  33 d2                    xor edx, edx
0040807f  f3 a7                    repe cmpsd dword ptr [esi], dword ptr es:[edi]
00408081  75 d3                    jne 0x408056
00408083  5f                       pop edi
00408084  5e                       pop esi
00408085  5d                       pop ebp
00408086  5b                       pop ebx
00408087  83 c4 60                 add esp, 0x60
0040808a  c3                       ret
