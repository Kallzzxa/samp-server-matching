; FUN_00425128 @ 0x00425128, 72 bytes
00425128  6a 0c                    push 0xc
0042512a  68 c0 68 43 00           push 0x4368c0
0042512f  e8 a8 34 00 00           call 0x4285dc
00425134  83 65 e4 00              and dword ptr [ebp - 0x1c], 0
00425138  8b 75 0c                 mov esi, dword ptr [ebp + 0xc]
0042513b  8b c6                    mov eax, esi
0042513d  0f af 45 10              imul eax, dword ptr [ebp + 0x10]
00425141  01 45 08                 add dword ptr [ebp + 8], eax
00425144  83 65 fc 00              and dword ptr [ebp - 4], 0
00425148  ff 4d 10                 dec dword ptr [ebp + 0x10]
0042514b  78 0b                    js 0x425158
0042514d  29 75 08                 sub dword ptr [ebp + 8], esi
00425150  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
00425153  ff 55 14                 call dword ptr [ebp + 0x14]
00425156  eb f0                    jmp 0x425148
00425158  c7 45 e4 01 00 00 00     mov dword ptr [ebp - 0x1c], 1
0042515f  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
00425163  e8 08 00 00 00           call 0x425170
00425168  e8 aa 34 00 00           call 0x428617
0042516d  c2 10 00                 ret 0x10
