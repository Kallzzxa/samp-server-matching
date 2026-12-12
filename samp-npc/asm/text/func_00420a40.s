; FUN_00420a40 @ 0x00420a40, 50 bytes
00420a40  53                       push ebx
00420a41  e8 6a f9 ff ff           call 0x4203b0
00420a46  e8 ab 37 01 00           call 0x4341f6
00420a4b  8b d8                    mov ebx, eax
00420a4d  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
00420a51  8b 48 04                 mov ecx, dword ptr [eax + 4]
00420a54  85 c9                    test ecx, ecx
00420a56  74 16                    je 0x420a6e
00420a58  0f be cb                 movsx ecx, bl
00420a5b  51                       push ecx
00420a5c  e8 5b 3d 00 00           call 0x4247bc
00420a61  68 58 22 44 00           push 0x442258
00420a66  e8 dc 5d 00 00           call 0x426847
00420a6b  83 c4 08                 add esp, 8
00420a6e  8b c3                    mov eax, ebx
00420a70  5b                       pop ebx
00420a71  c3                       ret
