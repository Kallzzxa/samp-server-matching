; FUN_00420b70 @ 0x00420b70, 93 bytes
00420b70  83 f8 08                 cmp eax, 8
00420b73  74 3d                    je 0x420bb2
00420b75  83 f8 0d                 cmp eax, 0xd
00420b78  74 1d                    je 0x420b97
00420b7a  0f be c0                 movsx eax, al
00420b7d  50                       push eax
00420b7e  e8 39 3c 00 00           call 0x4247bc
00420b83  8b 06                    mov eax, dword ptr [esi]
00420b85  83 c4 04                 add esp, 4
00420b88  40                       inc eax
00420b89  68 58 22 44 00           push 0x442258
00420b8e  89 06                    mov dword ptr [esi], eax
00420b90  e8 b2 5c 00 00           call 0x426847
00420b95  59                       pop ecx
00420b96  c3                       ret
00420b97  6a 0a                    push 0xa
00420b99  e8 1e 3c 00 00           call 0x4247bc
00420b9e  8b 06                    mov eax, dword ptr [esi]
00420ba0  83 c4 04                 add esp, 4
00420ba3  40                       inc eax
00420ba4  68 58 22 44 00           push 0x442258
00420ba9  89 06                    mov dword ptr [esi], eax
00420bab  e8 97 5c 00 00           call 0x426847
00420bb0  59                       pop ecx
00420bb1  c3                       ret
00420bb2  6a 08                    push 8
00420bb4  e8 03 3c 00 00           call 0x4247bc
00420bb9  8b 06                    mov eax, dword ptr [esi]
00420bbb  83 c4 04                 add esp, 4
00420bbe  48                       dec eax
00420bbf  68 58 22 44 00           push 0x442258
00420bc4  89 06                    mov dword ptr [esi], eax
00420bc6  e8 7c 5c 00 00           call 0x426847
00420bcb  59                       pop ecx
00420bcc  c3                       ret
