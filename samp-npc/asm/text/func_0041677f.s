; FUN_0041677f @ 0x0041677f, 62 bytes
0041677f  53                       push ebx
00416780  47                       inc edi
00416781  00 85 c9 74 0e 51        add byte ptr [ebp + 0x510e74c9], al
00416787  e8 01 de 00 00           call 0x42458d
0041678c  a1 d8 53 47 00           mov eax, dword ptr [0x4753d8]
00416791  83 c4 04                 add esp, 4
00416794  6b c0 3f                 imul eax, eax, 0x3f
00416797  56                       push esi
00416798  50                       push eax
00416799  6a 01                    push 1
0041679b  e8 15 fb 00 00           call 0x4262b5
004167a0  a3 d4 53 47 00           mov dword ptr [0x4753d4], eax
004167a5  a1 d8 53 47 00           mov eax, dword ptr [0x4753d8]
004167aa  8d 0c 85 00 00 00 00     lea ecx, [eax*4]
004167b1  51                       push ecx
004167b2  6a 01                    push 1
004167b4  e8 fc fa 00 00           call 0x4262b5
004167b9  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
