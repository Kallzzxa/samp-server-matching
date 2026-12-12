; FUN_00425f58 @ 0x00425f58, 56 bytes
00425f58  55                       push ebp
00425f59  8b ec                    mov ebp, esp
00425f5b  83 ec 18                 sub esp, 0x18
00425f5e  56                       push esi
00425f5f  8b 75 08                 mov esi, dword ptr [ebp + 8]
00425f62  eb 01                    jmp 0x425f65
00425f64  46                       inc esi
00425f65  0f b6 06                 movzx eax, byte ptr [esi]
00425f68  50                       push eax
00425f69  e8 06 0b 00 00           call 0x426a74
00425f6e  85 c0                    test eax, eax
00425f70  59                       pop ecx
00425f71  75 f1                    jne 0x425f64
00425f73  50                       push eax
00425f74  50                       push eax
00425f75  56                       push esi
00425f76  e8 05 5a 00 00           call 0x42b980
00425f7b  59                       pop ecx
00425f7c  50                       push eax
00425f7d  8d 45 e8                 lea eax, [ebp - 0x18]
00425f80  56                       push esi
00425f81  50                       push eax
00425f82  e8 84 5a 00 00           call 0x42ba0b
00425f87  dd 40 10                 fld qword ptr [eax + 0x10]
00425f8a  83 c4 14                 add esp, 0x14
00425f8d  5e                       pop esi
00425f8e  c9                       leave
00425f8f  c3                       ret
