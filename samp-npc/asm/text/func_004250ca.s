; FUN_004250ca @ 0x004250ca, 47 bytes
004250ca  6a 14                    push 0x14
004250cc  68 b0 68 43 00           push 0x4368b0
004250d1  e8 06 35 00 00           call 0x4285dc
004250d6  83 65 fc 00              and dword ptr [ebp - 4], 0
004250da  ff 4d 10                 dec dword ptr [ebp + 0x10]
004250dd  78 0e                    js 0x4250ed
004250df  8b 4d 08                 mov ecx, dword ptr [ebp + 8]
004250e2  2b 4d 0c                 sub ecx, dword ptr [ebp + 0xc]
004250e5  89 4d 08                 mov dword ptr [ebp + 8], ecx
004250e8  ff 55 14                 call dword ptr [ebp + 0x14]
004250eb  eb ed                    jmp 0x4250da
004250ed  83 4d fc ff              or dword ptr [ebp - 4], 0xffffffff
004250f1  e8 21 35 00 00           call 0x428617
004250f6  c2 10 00                 ret 0x10
