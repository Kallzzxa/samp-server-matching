; FUN_004276e3 @ 0x004276e3, 36 bytes
004276e3  83 3d 38 6d 47 00 02     cmp dword ptr [0x476d38], 2
004276ea  74 05                    je 0x4276f1
004276ec  e8 fe 7b 00 00           call 0x42f2ef
004276f1  ff 74 24 04              push dword ptr [esp + 4]
004276f5  e8 7e 7a 00 00           call 0x42f178
004276fa  68 ff 00 00 00           push 0xff
004276ff  e8 ea e9 ff ff           call 0x4260ee
00427704  59                       pop ecx
00427705  59                       pop ecx
00427706  c3                       ret
