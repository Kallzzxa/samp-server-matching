; FUN_0040ac30 @ 0x0040ac30, 816 bytes
0040ac30  81 ec 20 01 00 00        sub esp, 0x120
0040ac36  53                       push ebx
0040ac37  56                       push esi
0040ac38  8b b4 24 38 01 00 00     mov esi, dword ptr [esp + 0x138]
0040ac3f  8b c6                    mov eax, esi
0040ac41  8b 08                    mov ecx, dword ptr [eax]
0040ac43  8b 50 04                 mov edx, dword ptr [eax + 4]
0040ac46  89 4c 24 58              mov dword ptr [esp + 0x58], ecx
0040ac4a  8b 48 08                 mov ecx, dword ptr [eax + 8]
0040ac4d  89 54 24 5c              mov dword ptr [esp + 0x5c], edx
0040ac51  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
0040ac54  33 c0                    xor eax, eax
0040ac56  89 44 24 68              mov dword ptr [esp + 0x68], eax
0040ac5a  89 4c 24 60              mov dword ptr [esp + 0x60], ecx
0040ac5e  89 44 24 6c              mov dword ptr [esp + 0x6c], eax
0040ac62  8d 4c 24 58              lea ecx, [esp + 0x58]
0040ac66  57                       push edi
0040ac67  89 44 24 74              mov dword ptr [esp + 0x74], eax
0040ac6b  51                       push ecx
0040ac6c  89 54 24 6c              mov dword ptr [esp + 0x6c], edx
0040ac70  89 44 24 7c              mov dword ptr [esp + 0x7c], eax
0040ac74  e8 67 a2 ff ff           call 0x404ee0
0040ac79  8b bc 24 3c 01 00 00     mov edi, dword ptr [esp + 0x13c]
0040ac80  8d 54 24 60              lea edx, [esp + 0x60]
0040ac84  52                       push edx
0040ac85  8b c2                    mov eax, edx
0040ac87  50                       push eax
0040ac88  57                       push edi
0040ac89  e8 72 ba ff ff           call 0x406700
0040ac8e  8b 54 24 70              mov edx, dword ptr [esp + 0x70]
0040ac92  8b 4c 24 6c              mov ecx, dword ptr [esp + 0x6c]
0040ac96  8b 44 24 74              mov eax, dword ptr [esp + 0x74]
0040ac9a  8b 9c 24 44 01 00 00     mov ebx, dword ptr [esp + 0x144]
0040aca1  89 54 24 20              mov dword ptr [esp + 0x20], edx
0040aca5  89 4c 24 1c              mov dword ptr [esp + 0x1c], ecx
0040aca9  8b 4c 24 78              mov ecx, dword ptr [esp + 0x78]
0040acad  89 44 24 24              mov dword ptr [esp + 0x24], eax
0040acb1  89 4c 24 28              mov dword ptr [esp + 0x28], ecx
0040acb5  8b d6                    mov edx, esi
0040acb7  8b 02                    mov eax, dword ptr [edx]
0040acb9  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0040acbc  89 84 24 9c 00 00 00     mov dword ptr [esp + 0x9c], eax
0040acc3  8b 42 08                 mov eax, dword ptr [edx + 8]
0040acc6  89 8c 24 a0 00 00 00     mov dword ptr [esp + 0xa0], ecx
0040accd  8b 4a 0c                 mov ecx, dword ptr [edx + 0xc]
0040acd0  33 d2                    xor edx, edx
0040acd2  89 84 24 a4 00 00 00     mov dword ptr [esp + 0xa4], eax
0040acd9  89 94 24 ac 00 00 00     mov dword ptr [esp + 0xac], edx
0040ace0  8d 84 24 fc 00 00 00     lea eax, [esp + 0xfc]
0040ace7  89 8c 24 a8 00 00 00     mov dword ptr [esp + 0xa8], ecx
0040acee  50                       push eax
0040acef  8d 8c 24 a0 00 00 00     lea ecx, [esp + 0xa0]
0040acf6  89 94 24 b4 00 00 00     mov dword ptr [esp + 0xb4], edx
0040acfd  51                       push ecx
0040acfe  89 94 24 bc 00 00 00     mov dword ptr [esp + 0xbc], edx
0040ad05  53                       push ebx
0040ad06  89 94 24 c4 00 00 00     mov dword ptr [esp + 0xc4], edx
0040ad0d  e8 ee b9 ff ff           call 0x406700
0040ad12  8b 84 24 0c 01 00 00     mov eax, dword ptr [esp + 0x10c]
0040ad19  8b 94 24 08 01 00 00     mov edx, dword ptr [esp + 0x108]
0040ad20  8b 8c 24 10 01 00 00     mov ecx, dword ptr [esp + 0x110]
0040ad27  89 44 24 3c              mov dword ptr [esp + 0x3c], eax
0040ad2b  8d 44 24 48              lea eax, [esp + 0x48]
0040ad2f  50                       push eax
0040ad30  89 54 24 3c              mov dword ptr [esp + 0x3c], edx
0040ad34  8b 94 24 18 01 00 00     mov edx, dword ptr [esp + 0x118]
0040ad3b  89 4c 24 44              mov dword ptr [esp + 0x44], ecx
0040ad3f  56                       push esi
0040ad40  8d 4c 24 30              lea ecx, [esp + 0x30]
0040ad44  89 54 24 4c              mov dword ptr [esp + 0x4c], edx
0040ad48  51                       push ecx
0040ad49  8d 54 24 44              lea edx, [esp + 0x44]
0040ad4d  52                       push edx
0040ad4e  e8 7d d9 ff ff           call 0x4086d0
0040ad53  8b b4 24 6c 01 00 00     mov esi, dword ptr [esp + 0x16c]
0040ad5a  8b c6                    mov eax, esi
0040ad5c  8b 08                    mov ecx, dword ptr [eax]
0040ad5e  8b 50 04                 mov edx, dword ptr [eax + 4]
0040ad61  89 4c 24 68              mov dword ptr [esp + 0x68], ecx
0040ad65  8b 48 08                 mov ecx, dword ptr [eax + 8]
0040ad68  89 54 24 6c              mov dword ptr [esp + 0x6c], edx
0040ad6c  89 4c 24 70              mov dword ptr [esp + 0x70], ecx
0040ad70  8b 50 0c                 mov edx, dword ptr [eax + 0xc]
0040ad73  33 c0                    xor eax, eax
0040ad75  89 44 24 78              mov dword ptr [esp + 0x78], eax
0040ad79  89 44 24 7c              mov dword ptr [esp + 0x7c], eax
0040ad7d  8d 4c 24 68              lea ecx, [esp + 0x68]
0040ad81  89 84 24 80 00 00 00     mov dword ptr [esp + 0x80], eax
0040ad88  51                       push ecx
0040ad89  89 54 24 78              mov dword ptr [esp + 0x78], edx
0040ad8d  89 84 24 88 00 00 00     mov dword ptr [esp + 0x88], eax
0040ad94  e8 47 a1 ff ff           call 0x404ee0
0040ad99  8d 54 24 6c              lea edx, [esp + 0x6c]
0040ad9d  52                       push edx
0040ad9e  8b c2                    mov eax, edx
0040ada0  50                       push eax
0040ada1  57                       push edi
0040ada2  e8 59 b9 ff ff           call 0x406700
0040ada7  8b 54 24 7c              mov edx, dword ptr [esp + 0x7c]
0040adab  8b 4c 24 78              mov ecx, dword ptr [esp + 0x78]
0040adaf  8b 84 24 80 00 00 00     mov eax, dword ptr [esp + 0x80]
0040adb6  89 54 24 5c              mov dword ptr [esp + 0x5c], edx
0040adba  89 4c 24 58              mov dword ptr [esp + 0x58], ecx
0040adbe  8b 8c 24 84 00 00 00     mov ecx, dword ptr [esp + 0x84]
0040adc5  89 44 24 60              mov dword ptr [esp + 0x60], eax
0040adc9  89 4c 24 64              mov dword ptr [esp + 0x64], ecx
0040adcd  8b d6                    mov edx, esi
0040adcf  8b 02                    mov eax, dword ptr [edx]
0040add1  8b 4a 04                 mov ecx, dword ptr [edx + 4]
0040add4  89 84 24 e8 00 00 00     mov dword ptr [esp + 0xe8], eax
0040addb  8b 42 08                 mov eax, dword ptr [edx + 8]
0040adde  89 8c 24 ec 00 00 00     mov dword ptr [esp + 0xec], ecx
0040ade5  8b 4a 0c                 mov ecx, dword ptr [edx + 0xc]
0040ade8  33 d2                    xor edx, edx
0040adea  89 84 24 f0 00 00 00     mov dword ptr [esp + 0xf0], eax
0040adf1  89 94 24 f8 00 00 00     mov dword ptr [esp + 0xf8], edx
0040adf8  8d 84 24 48 01 00 00     lea eax, [esp + 0x148]
0040adff  89 8c 24 f4 00 00 00     mov dword ptr [esp + 0xf4], ecx
0040ae06  50                       push eax
0040ae07  8d 8c 24 ec 00 00 00     lea ecx, [esp + 0xec]
0040ae0e  89 94 24 00 01 00 00     mov dword ptr [esp + 0x100], edx
0040ae15  51                       push ecx
0040ae16  89 94 24 08 01 00 00     mov dword ptr [esp + 0x108], edx
0040ae1d  53                       push ebx
0040ae1e  89 94 24 10 01 00 00     mov dword ptr [esp + 0x110], edx
0040ae25  e8 d6 b8 ff ff           call 0x406700
0040ae2a  8b 84 24 58 01 00 00     mov eax, dword ptr [esp + 0x158]
0040ae31  8b 94 24 54 01 00 00     mov edx, dword ptr [esp + 0x154]
0040ae38  8b 8c 24 5c 01 00 00     mov ecx, dword ptr [esp + 0x15c]
0040ae3f  83 c4 48                 add esp, 0x48
0040ae42  89 44 24 10              mov dword ptr [esp + 0x10], eax
0040ae46  8d 44 24 7c              lea eax, [esp + 0x7c]
0040ae4a  50                       push eax
0040ae4b  89 54 24 10              mov dword ptr [esp + 0x10], edx
0040ae4f  8b 94 24 1c 01 00 00     mov edx, dword ptr [esp + 0x11c]
0040ae56  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
0040ae5a  56                       push esi
0040ae5b  8d 4c 24 24              lea ecx, [esp + 0x24]
0040ae5f  89 54 24 20              mov dword ptr [esp + 0x20], edx
0040ae63  51                       push ecx
0040ae64  8d 54 24 18              lea edx, [esp + 0x18]
0040ae68  52                       push edx
0040ae69  e8 62 d8 ff ff           call 0x4086d0
0040ae6e  8d 44 24 3c              lea eax, [esp + 0x3c]
0040ae72  50                       push eax
0040ae73  8d 8c 24 90 00 00 00     lea ecx, [esp + 0x90]
0040ae7a  51                       push ecx
0040ae7b  e8 b0 9f ff ff           call 0x404e30
0040ae80  83 c4 18                 add esp, 0x18
0040ae83  84 c0                    test al, al
0040ae85  74 17                    je 0x40ae9e
0040ae87  8d 54 24 2c              lea edx, [esp + 0x2c]
0040ae8b  52                       push edx
0040ae8c  8d 84 24 80 00 00 00     lea eax, [esp + 0x80]
0040ae93  50                       push eax
0040ae94  e8 67 a0 ff ff           call 0x404f00
0040ae99  83 c4 08                 add esp, 8
0040ae9c  eb 23                    jmp 0x40aec1
0040ae9e  8d 4c 24 2c              lea ecx, [esp + 0x2c]
0040aea2  51                       push ecx
0040aea3  8d 94 24 80 00 00 00     lea edx, [esp + 0x80]
0040aeaa  52                       push edx
0040aeab  e8 50 a0 ff ff           call 0x404f00
0040aeb0  8d 84 24 84 00 00 00     lea eax, [esp + 0x84]
0040aeb7  56                       push esi
0040aeb8  50                       push eax
0040aeb9  e8 a2 a0 ff ff           call 0x404f60
0040aebe  83 c4 10                 add esp, 0x10
0040aec1  8b b4 24 30 01 00 00     mov esi, dword ptr [esp + 0x130]
0040aec8  8b 8c 24 44 01 00 00     mov ecx, dword ptr [esp + 0x144]
0040aecf  56                       push esi
0040aed0  51                       push ecx
0040aed1  8d 94 24 84 00 00 00     lea edx, [esp + 0x84]
0040aed8  52                       push edx
0040aed9  e8 92 b4 ff ff           call 0x406370
0040aede  56                       push esi
0040aedf  8d 84 24 bc 00 00 00     lea eax, [esp + 0xbc]
0040aee6  50                       push eax
0040aee7  56                       push esi
0040aee8  e8 13 b8 ff ff           call 0x406700
0040aeed  8d 8c 24 a4 00 00 00     lea ecx, [esp + 0xa4]
0040aef4  51                       push ecx
0040aef5  56                       push esi
0040aef6  e8 55 b9 ff ff           call 0x406850
0040aefb  8b 44 24 50              mov eax, dword ptr [esp + 0x50]
0040aeff  8b 4c 24 54              mov ecx, dword ptr [esp + 0x54]
0040af03  8b 54 24 4c              mov edx, dword ptr [esp + 0x4c]
0040af07  89 84 24 f0 00 00 00     mov dword ptr [esp + 0xf0], eax
0040af0e  33 c0                    xor eax, eax
0040af10  89 84 24 fc 00 00 00     mov dword ptr [esp + 0xfc], eax
0040af17  89 8c 24 f4 00 00 00     mov dword ptr [esp + 0xf4], ecx
0040af1e  8d 8c 24 ec 00 00 00     lea ecx, [esp + 0xec]
0040af25  89 84 24 00 01 00 00     mov dword ptr [esp + 0x100], eax
0040af2c  89 94 24 ec 00 00 00     mov dword ptr [esp + 0xec], edx
0040af33  8b 54 24 58              mov edx, dword ptr [esp + 0x58]
0040af37  51                       push ecx
0040af38  89 84 24 08 01 00 00     mov dword ptr [esp + 0x108], eax
0040af3f  56                       push esi
0040af40  89 94 24 00 01 00 00     mov dword ptr [esp + 0x100], edx
0040af47  89 84 24 10 01 00 00     mov dword ptr [esp + 0x110], eax
0040af4e  e8 6d a0 ff ff           call 0x404fc0
0040af53  83 c4 28                 add esp, 0x28
0040af56  5f                       pop edi
0040af57  5e                       pop esi
0040af58  5b                       pop ebx
0040af59  81 c4 20 01 00 00        add esp, 0x120
0040af5f  c3                       ret
