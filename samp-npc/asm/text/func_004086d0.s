; FUN_004086d0 @ 0x004086d0, 406 bytes
004086d0  81 ec 80 00 00 00        sub esp, 0x80
004086d6  53                       push ebx
004086d7  55                       push ebp
004086d8  56                       push esi
004086d9  57                       push edi
004086da  8b 84 24 94 00 00 00     mov eax, dword ptr [esp + 0x94]
004086e1  8b 08                    mov ecx, dword ptr [eax]
004086e3  8b 50 04                 mov edx, dword ptr [eax + 4]
004086e6  89 4c 24 30              mov dword ptr [esp + 0x30], ecx
004086ea  8b 48 08                 mov ecx, dword ptr [eax + 8]
004086ed  89 54 24 34              mov dword ptr [esp + 0x34], edx
004086f1  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
004086f4  33 c0                    xor eax, eax
004086f6  89 44 24 40              mov dword ptr [esp + 0x40], eax
004086fa  89 44 24 44              mov dword ptr [esp + 0x44], eax
004086fe  89 4c 24 38              mov dword ptr [esp + 0x38], ecx
00408702  8b 8c 24 98 00 00 00     mov ecx, dword ptr [esp + 0x98]
00408709  89 44 24 48              mov dword ptr [esp + 0x48], eax
0040870d  89 54 24 3c              mov dword ptr [esp + 0x3c], edx
00408711  8b 11                    mov edx, dword ptr [ecx]
00408713  89 44 24 4c              mov dword ptr [esp + 0x4c], eax
00408717  8b 41 04                 mov eax, dword ptr [ecx + 4]
0040871a  89 54 24 70              mov dword ptr [esp + 0x70], edx
0040871e  8b 51 08                 mov edx, dword ptr [ecx + 8]
00408721  89 44 24 74              mov dword ptr [esp + 0x74], eax
00408725  8b 41 0c                 mov eax, dword ptr [ecx + 0xc]
00408728  33 c9                    xor ecx, ecx
0040872a  89 54 24 78              mov dword ptr [esp + 0x78], edx
0040872e  8b 94 24 9c 00 00 00     mov edx, dword ptr [esp + 0x9c]
00408735  89 44 24 7c              mov dword ptr [esp + 0x7c], eax
00408739  8b 02                    mov eax, dword ptr [edx]
0040873b  89 8c 24 80 00 00 00     mov dword ptr [esp + 0x80], ecx
00408742  89 8c 24 84 00 00 00     mov dword ptr [esp + 0x84], ecx
00408749  89 44 24 50              mov dword ptr [esp + 0x50], eax
0040874d  89 8c 24 88 00 00 00     mov dword ptr [esp + 0x88], ecx
00408754  89 8c 24 8c 00 00 00     mov dword ptr [esp + 0x8c], ecx
0040875b  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0040875e  8b 42 08                 mov eax, dword ptr [edx + 8]
00408761  89 44 24 58              mov dword ptr [esp + 0x58], eax
00408765  33 c0                    xor eax, eax
00408767  89 44 24 14              mov dword ptr [esp + 0x14], eax
0040876b  89 44 24 18              mov dword ptr [esp + 0x18], eax
0040876f  89 4c 24 54              mov dword ptr [esp + 0x54], ecx
00408773  8b 4a 0c                 mov ecx, dword ptr [edx + 0xc]
00408776  33 d2                    xor edx, edx
00408778  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
0040877c  89 54 24 60              mov dword ptr [esp + 0x60], edx
00408780  89 44 24 20              mov dword ptr [esp + 0x20], eax
00408784  89 54 24 64              mov dword ptr [esp + 0x64], edx
00408788  89 54 24 68              mov dword ptr [esp + 0x68], edx
0040878c  89 44 24 24              mov dword ptr [esp + 0x24], eax
00408790  89 4c 24 5c              mov dword ptr [esp + 0x5c], ecx
00408794  8d 4c 24 30              lea ecx, [esp + 0x30]
00408798  89 44 24 28              mov dword ptr [esp + 0x28], eax
0040879c  89 54 24 6c              mov dword ptr [esp + 0x6c], edx
004087a0  51                       push ecx
004087a1  8d 54 24 54              lea edx, [esp + 0x54]
004087a5  89 44 24 30              mov dword ptr [esp + 0x30], eax
004087a9  52                       push edx
004087aa  8b c1                    mov eax, ecx
004087ac  50                       push eax
004087ad  c7 44 24 1c 01 00 00 00  mov dword ptr [esp + 0x1c], 1
004087b5  e8 46 df ff ff           call 0x406700
004087ba  83 c4 0c                 add esp, 0xc
004087bd  33 f6                    xor esi, esi
004087bf  33 ed                    xor ebp, ebp
004087c1  8b 5c ac 70              mov ebx, dword ptr [esp + ebp*4 + 0x70]
004087c5  85 db                    test ebx, ebx
004087c7  bf 20 00 00 00           mov edi, 0x20
004087cc  74 63                    je 0x408831
004087ce  8b ff                    mov edi, edi
004087d0  f6 c3 01                 test bl, 1
004087d3  74 54                    je 0x408829
004087d5  85 f6                    test esi, esi
004087d7  74 29                    je 0x408802
004087d9  8d a4 24 00 00 00 00     lea esp, [esp]
004087e0  8d 4c 24 30              lea ecx, [esp + 0x30]
004087e4  51                       push ecx
004087e5  e8 76 cc ff ff           call 0x405460
004087ea  8d 54 24 34              lea edx, [esp + 0x34]
004087ee  52                       push edx
004087ef  8d 44 24 58              lea eax, [esp + 0x58]
004087f3  50                       push eax
004087f4  8b ca                    mov ecx, edx
004087f6  51                       push ecx
004087f7  e8 04 df ff ff           call 0x406700
004087fc  83 c4 10                 add esp, 0x10
004087ff  4e                       dec esi
00408800  75 de                    jne 0x4087e0
00408802  8d 54 24 10              lea edx, [esp + 0x10]
00408806  52                       push edx
00408807  8d 44 24 34              lea eax, [esp + 0x34]
0040880b  50                       push eax
0040880c  8b ca                    mov ecx, edx
0040880e  51                       push ecx
0040880f  e8 bc e9 ff ff           call 0x4071d0
00408814  8d 54 24 1c              lea edx, [esp + 0x1c]
00408818  52                       push edx
00408819  8d 44 24 60              lea eax, [esp + 0x60]
0040881d  50                       push eax
0040881e  8b ca                    mov ecx, edx
00408820  51                       push ecx
00408821  e8 da de ff ff           call 0x406700
00408826  83 c4 18                 add esp, 0x18
00408829  d1 eb                    shr ebx, 1
0040882b  46                       inc esi
0040882c  4f                       dec edi
0040882d  85 db                    test ebx, ebx
0040882f  75 9f                    jne 0x4087d0
00408831  03 f7                    add esi, edi
00408833  45                       inc ebp
00408834  83 fd 04                 cmp ebp, 4
00408837  72 88                    jb 0x4087c1
00408839  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0040883d  8b 94 24 a0 00 00 00     mov edx, dword ptr [esp + 0xa0]
00408844  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
00408848  89 02                    mov dword ptr [edx], eax
0040884a  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0040884e  5f                       pop edi
0040884f  89 4a 04                 mov dword ptr [edx + 4], ecx
00408852  8b 4c 24 18              mov ecx, dword ptr [esp + 0x18]
00408856  5e                       pop esi
00408857  89 42 08                 mov dword ptr [edx + 8], eax
0040885a  5d                       pop ebp
0040885b  89 4a 0c                 mov dword ptr [edx + 0xc], ecx
0040885e  5b                       pop ebx
0040885f  81 c4 80 00 00 00        add esp, 0x80
00408865  c3                       ret
