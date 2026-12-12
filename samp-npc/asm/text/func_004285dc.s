; FUN_004285dc @ 0x004285dc, 59 bytes
004285dc  68 30 86 42 00           push 0x428630
004285e1  64 a1 00 00 00 00        mov eax, dword ptr fs:[0]
004285e7  50                       push eax
004285e8  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
004285ec  89 6c 24 10              mov dword ptr [esp + 0x10], ebp
004285f0  8d 6c 24 10              lea ebp, [esp + 0x10]
004285f4  2b e0                    sub esp, eax
004285f6  53                       push ebx
004285f7  56                       push esi
004285f8  57                       push edi
004285f9  8b 45 f8                 mov eax, dword ptr [ebp - 8]
004285fc  89 65 e8                 mov dword ptr [ebp - 0x18], esp
004285ff  50                       push eax
00428600  8b 45 fc                 mov eax, dword ptr [ebp - 4]
00428603  c7 45 fc ff ff ff ff     mov dword ptr [ebp - 4], 0xffffffff
0042860a  89 45 f8                 mov dword ptr [ebp - 8], eax
0042860d  8d 45 f0                 lea eax, [ebp - 0x10]
00428610  64 a3 00 00 00 00        mov dword ptr fs:[0], eax
00428616  c3                       ret
