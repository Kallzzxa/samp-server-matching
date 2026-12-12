; FUN_00409710 @ 0x00409710, 380 bytes
00409710  6a ff                    push -1
00409712  68 9b 44 43 00           push 0x43449b
00409717  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0040971d  50                       push eax
0040971e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00409725  81 ec 20 01 00 00        sub esp, 0x120
0040972b  53                       push ebx
0040972c  55                       push ebp
0040972d  56                       push esi
0040972e  57                       push edi
0040972f  8b e9                    mov ebp, ecx
00409731  6a 0f                    push 0xf
00409733  8d 4c 24 20              lea ecx, [esp + 0x20]
00409737  e8 54 79 ff ff           call 0x401090
0040973c  6a 01                    push 1
0040973e  6a 08                    push 8
00409740  8d 44 24 1c              lea eax, [esp + 0x1c]
00409744  33 db                    xor ebx, ebx
00409746  50                       push eax
00409747  8d 4c 24 28              lea ecx, [esp + 0x28]
0040974b  89 9c 24 44 01 00 00     mov dword ptr [esp + 0x144], ebx
00409752  c6 44 24 20 22           mov byte ptr [esp + 0x20], 0x22
00409757  e8 94 7f ff ff           call 0x4016f0
0040975c  8b bc 24 40 01 00 00     mov edi, dword ptr [esp + 0x140]
00409763  8b 4f 01                 mov ecx, dword ptr [edi + 1]
00409766  6a 01                    push 1
00409768  8d 77 01                 lea esi, [edi + 1]
0040976b  6a 20                    push 0x20
0040976d  8d 54 24 18              lea edx, [esp + 0x18]
00409771  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
00409775  52                       push edx
00409776  8d 4c 24 28              lea ecx, [esp + 0x28]
0040977a  e8 71 7f ff ff           call 0x4016f0
0040977f  33 c0                    xor eax, eax
00409781  66 8b 47 05              mov ax, word ptr [edi + 5]
00409785  6a 01                    push 1
00409787  6a 10                    push 0x10
00409789  8d 4c 24 18              lea ecx, [esp + 0x18]
0040978d  51                       push ecx
0040978e  8d 4c 24 28              lea ecx, [esp + 0x28]
00409792  89 44 24 1c              mov dword ptr [esp + 0x1c], eax
00409796  e8 55 7f ff ff           call 0x4016f0
0040979b  6a 01                    push 1
0040979d  83 ec 08                 sub esp, 8
004097a0  8b d6                    mov edx, esi
004097a2  8b 0a                    mov ecx, dword ptr [edx]
004097a4  66 8b 52 04              mov dx, word ptr [edx + 4]
004097a8  8b c4                    mov eax, esp
004097aa  89 08                    mov dword ptr [eax], ecx
004097ac  8b cd                    mov ecx, ebp
004097ae  66 89 50 04              mov word ptr [eax + 4], dx
004097b2  e8 29 df ff ff           call 0x4076e0
004097b7  6a 01                    push 1
004097b9  89 44 24 14              mov dword ptr [esp + 0x14], eax
004097bd  6a 10                    push 0x10
004097bf  8d 44 24 18              lea eax, [esp + 0x18]
004097c3  50                       push eax
004097c4  8d 4c 24 28              lea ecx, [esp + 0x28]
004097c8  e8 23 7f ff ff           call 0x4016f0
004097cd  6a 01                    push 1
004097cf  6a 20                    push 0x20
004097d1  8d 4c 24 18              lea ecx, [esp + 0x18]
004097d5  51                       push ecx
004097d6  8d 4c 24 28              lea ecx, [esp + 0x28]
004097da  89 5c 24 1c              mov dword ptr [esp + 0x1c], ebx
004097de  e8 0d 7f ff ff           call 0x4016f0
004097e3  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
004097e7  8b 5c 24 1c              mov ebx, dword ptr [esp + 0x1c]
004097eb  89 54 24 18              mov dword ptr [esp + 0x18], edx
004097ef  e8 fc 88 ff ff           call 0x4020f0
004097f4  8b 0e                    mov ecx, dword ptr [esi]
004097f6  66 8b 56 04              mov dx, word ptr [esi + 4]
004097fa  6a 00                    push 0
004097fc  50                       push eax
004097fd  6a 00                    push 0
004097ff  6a 00                    push 0
00409801  83 ec 08                 sub esp, 8
00409804  8b c4                    mov eax, esp
00409806  6a 00                    push 0
00409808  6a 08                    push 8
0040980a  89 08                    mov dword ptr [eax], ecx
0040980c  6a 00                    push 0
0040980e  66 89 50 04              mov word ptr [eax + 4], dx
00409812  8b 44 24 3c              mov eax, dword ptr [esp + 0x3c]
00409816  53                       push ebx
00409817  50                       push eax
00409818  8b cd                    mov ecx, ebp
0040981a  e8 e1 e0 ff ff           call 0x407900
0040981f  8a 84 24 48 01 00 00     mov al, byte ptr [esp + 0x148]
00409826  84 c0                    test al, al
00409828  88 87 61 08 00 00        mov byte ptr [edi + 0x861], al
0040982e  74 2d                    je 0x40985d
00409830  8b 94 24 44 01 00 00     mov edx, dword ptr [esp + 0x144]
00409837  8b 02                    mov eax, dword ptr [edx]
00409839  8d 8f 51 08 00 00        lea ecx, [edi + 0x851]
0040983f  89 01                    mov dword ptr [ecx], eax
00409841  8b 42 04                 mov eax, dword ptr [edx + 4]
00409844  89 41 04                 mov dword ptr [ecx + 4], eax
00409847  8b 42 08                 mov eax, dword ptr [edx + 8]
0040984a  89 41 08                 mov dword ptr [ecx + 8], eax
0040984d  8b 52 0c                 mov edx, dword ptr [edx + 0xc]
00409850  89 51 0c                 mov dword ptr [ecx + 0xc], edx
00409853  c7 87 62 0c 00 00 07 00 00 00 mov dword ptr [edi + 0xc62], 7
0040985d  8d 4c 24 1c              lea ecx, [esp + 0x1c]
00409861  c7 84 24 38 01 00 00 ff ff ff ff mov dword ptr [esp + 0x138], 0xffffffff
0040986c  e8 ff 78 ff ff           call 0x401170
00409871  8b 8c 24 30 01 00 00     mov ecx, dword ptr [esp + 0x130]
00409878  5f                       pop edi
00409879  5e                       pop esi
0040987a  5d                       pop ebp
0040987b  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
00409882  5b                       pop ebx
00409883  81 c4 2c 01 00 00        add esp, 0x12c
00409889  c2 0c 00                 ret 0xc
