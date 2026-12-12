; FUN_00426847 @ 0x00426847, 70 bytes
00426847  6a 0c                    push 0xc
00426849  68 28 6a 43 00           push 0x436a28
0042684e  e8 89 1d 00 00           call 0x4285dc
00426853  33 f6                    xor esi, esi
00426855  39 75 08                 cmp dword ptr [ebp + 8], esi
00426858  75 09                    jne 0x426863
0042685a  56                       push esi
0042685b  e8 12 ff ff ff           call 0x426772
00426860  59                       pop ecx
00426861  eb 24                    jmp 0x426887
00426863  ff 75 08                 push dword ptr [ebp + 8]
00426866  e8 f2 00 00 00           call 0x42695d
0042686b  59                       pop ecx
0042686c  89 75 fc                 mov dword ptr [ebp - 4], esi
0042686f  ff 75 08                 push dword ptr [ebp + 8]
00426872  e8 cd fe ff ff           call 0x426744
00426877  59                       pop ecx
00426878  89 45 e4                 mov dword ptr [ebp - 0x1c], eax
0042687b  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
0042687f  e8 09 00 00 00           call 0x42688d
00426884  8b 45 e4                 mov eax, dword ptr [ebp - 0x1c]
00426887  e8 8b 1d 00 00           call 0x428617
0042688c  c3                       ret
