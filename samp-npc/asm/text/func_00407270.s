; FUN_00407270 @ 0x00407270, 259 bytes
00407270  53                       push ebx
00407271  55                       push ebp
00407272  8b 6c 24 0c              mov ebp, dword ptr [esp + 0xc]
00407276  85 ed                    test ebp, ebp
00407278  56                       push esi
00407279  57                       push edi
0040727a  8b f1                    mov esi, ecx
0040727c  0f 84 e8 00 00 00        je 0x40736a
00407282  8b 7c 24 18              mov edi, dword ptr [esp + 0x18]
00407286  85 ff                    test edi, edi
00407288  0f 8c dc 00 00 00        jl 0x40736a
0040728e  8b 86 34 03 00 00        mov eax, dword ptr [esi + 0x334]
00407294  85 c0                    test eax, eax
00407296  0f 84 ce 00 00 00        je 0x40736a
0040729c  80 7e 04 01              cmp byte ptr [esi + 4], 1
004072a0  0f 84 c4 00 00 00        je 0x40736a
004072a6  8b 5c 24 30              mov ebx, dword ptr [esp + 0x30]
004072aa  84 db                    test bl, bl
004072ac  75 7d                    jne 0x40732b
004072ae  68 44 e2 43 00           push 0x43e244
004072b3  8d 4c 24 2c              lea ecx, [esp + 0x2c]
004072b7  e8 04 b4 ff ff           call 0x4026c0
004072bc  84 c0                    test al, al
004072be  0f 85 a6 00 00 00        jne 0x40736a
004072c4  8b 86 1a 0c 00 00        mov eax, dword ptr [esi + 0xc1a]
004072ca  85 c0                    test eax, eax
004072cc  74 5d                    je 0x40732b
004072ce  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
004072d2  8b 06                    mov eax, dword ptr [esi]
004072d4  83 ec 08                 sub esp, 8
004072d7  8b cc                    mov ecx, esp
004072d9  89 11                    mov dword ptr [ecx], edx
004072db  66 8b 54 24 34           mov dx, word ptr [esp + 0x34]
004072e0  66 89 51 04              mov word ptr [ecx + 4], dx
004072e4  8b ce                    mov ecx, esi
004072e6  ff 50 5c                 call dword ptr [eax + 0x5c]
004072e9  83 f8 ff                 cmp eax, -1
004072ec  75 3d                    jne 0x40732b
004072ee  8b 8e 1a 0c 00 00        mov ecx, dword ptr [esi + 0xc1a]
004072f4  8b 74 24 28              mov esi, dword ptr [esp + 0x28]
004072f8  8b 01                    mov eax, dword ptr [ecx]
004072fa  83 ec 08                 sub esp, 8
004072fd  8b d4                    mov edx, esp
004072ff  89 32                    mov dword ptr [edx], esi
00407301  66 8b 74 24 34           mov si, word ptr [esp + 0x34]
00407306  66 89 72 04              mov word ptr [edx + 4], si
0040730a  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
0040730e  52                       push edx
0040730f  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
00407313  52                       push edx
00407314  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
00407318  52                       push edx
00407319  8d 14 fd 00 00 00 00     lea edx, [edi*8]
00407320  52                       push edx
00407321  55                       push ebp
00407322  ff 10                    call dword ptr [eax]
00407324  5f                       pop edi
00407325  5e                       pop esi
00407326  5d                       pop ebp
00407327  5b                       pop ebx
00407328  c2 20 00                 ret 0x20
0040732b  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
0040732f  66 8b 54 24 2c           mov dx, word ptr [esp + 0x2c]
00407334  6a 00                    push 0
00407336  53                       push ebx
00407337  83 ec 08                 sub esp, 8
0040733a  8b c4                    mov eax, esp
0040733c  89 08                    mov dword ptr [eax], ecx
0040733e  8b 4c 24 30              mov ecx, dword ptr [esp + 0x30]
00407342  66 89 50 04              mov word ptr [eax + 4], dx
00407346  8b 44 24 34              mov eax, dword ptr [esp + 0x34]
0040734a  8b 54 24 2c              mov edx, dword ptr [esp + 0x2c]
0040734e  50                       push eax
0040734f  51                       push ecx
00407350  52                       push edx
00407351  8d 04 fd 00 00 00 00     lea eax, [edi*8]
00407358  50                       push eax
00407359  55                       push ebp
0040735a  8b ce                    mov ecx, esi
0040735c  e8 4f ec ff ff           call 0x405fb0
00407361  b0 01                    mov al, 1
00407363  5f                       pop edi
00407364  5e                       pop esi
00407365  5d                       pop ebp
00407366  5b                       pop ebx
00407367  c2 20 00                 ret 0x20
0040736a  5f                       pop edi
0040736b  5e                       pop esi
0040736c  5d                       pop ebp
0040736d  32 c0                    xor al, al
0040736f  5b                       pop ebx
00407370  c2 20 00                 ret 0x20
