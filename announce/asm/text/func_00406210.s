; FUN_00406210 @ 0x00406210, 67 bytes
00406210  55                       push ebp
00406211  8b ec                    mov ebp, esp
00406213  83 ec 0c                 sub esp, 0xc
00406216  a1 30 94 40 00           mov eax, dword ptr [0x409430]
0040621b  6a 06                    push 6
0040621d  89 45 fc                 mov dword ptr [ebp - 4], eax
00406220  8d 45 f4                 lea eax, [ebp - 0xc]
00406223  50                       push eax
00406224  68 04 10 00 00           push 0x1004
00406229  ff 75 08                 push dword ptr [ebp + 8]
0040622c  c6 45 fa 00              mov byte ptr [ebp - 6], 0
00406230  ff 15 14 70 40 00        call dword ptr [0x407014]
00406236  85 c0                    test eax, eax
00406238  75 05                    jne 0x40623f
0040623a  83 c8 ff                 or eax, 0xffffffff
0040623d  eb 0a                    jmp 0x406249
0040623f  8d 45 f4                 lea eax, [ebp - 0xc]
00406242  50                       push eax
00406243  e8 06 b9 ff ff           call 0x401b4e
00406248  59                       pop ecx
00406249  8b 4d fc                 mov ecx, dword ptr [ebp - 4]
0040624c  e8 c1 e9 ff ff           call 0x404c12
00406251  c9                       leave
00406252  c3                       ret
