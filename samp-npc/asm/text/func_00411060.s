; FUN_00411060 @ 0x00411060, 73 bytes
00411060  6a ff                    push -1
00411062  68 b8 47 43 00           push 0x4347b8
00411067  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
0041106d  50                       push eax
0041106e  64 89 25 00 00 00 00     mov dword ptr fs:[0], esp
00411075  51                       push ecx
00411076  56                       push esi
00411077  8b f1                    mov esi, ecx
00411079  89 74 24 04              mov dword ptr [esp + 4], esi
0041107d  c7 44 24 10 00 00 00 00  mov dword ptr [esp + 0x10], 0
00411085  e8 56 f2 ff ff           call 0x4102e0
0041108a  8b ce                    mov ecx, esi
0041108c  c7 44 24 10 ff ff ff ff  mov dword ptr [esp + 0x10], 0xffffffff
00411094  e8 87 e3 ff ff           call 0x40f420
00411099  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041109d  5e                       pop esi
0041109e  64 89 0d 00 00 00 00     mov dword ptr fs:[0], ecx
004110a5  83 c4 10                 add esp, 0x10
004110a8  c3                       ret
