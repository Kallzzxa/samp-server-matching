; FUN_00416851 @ 0x00416851, 62 bytes
00416851  53                       push ebx
00416852  47                       inc edi
00416853  00 85 c9 74 0e 51        add byte ptr [ebp + 0x510e74c9], al
00416859  e8 2f dd 00 00           call 0x42458d
0041685e  a1 d8 53 47 00           mov eax, dword ptr [0x4753d8]
00416863  83 c4 04                 add esp, 4
00416866  6b c0 44                 imul eax, eax, 0x44
00416869  56                       push esi
0041686a  50                       push eax
0041686b  6a 01                    push 1
0041686d  e8 43 fa 00 00           call 0x4262b5
00416872  a3 d0 53 47 00           mov dword ptr [0x4753d0], eax
00416877  a1 d8 53 47 00           mov eax, dword ptr [0x4753d8]
0041687c  8d 0c 85 00 00 00 00     lea ecx, [eax*4]
00416883  51                       push ecx
00416884  6a 01                    push 1
00416886  e8 2a fa 00 00           call 0x4262b5
0041688b  8b 74 24 18              mov esi, dword ptr [esp + 0x18]
