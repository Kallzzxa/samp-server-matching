; FUN_004276be @ 0x004276be, 37 bytes
004276be  83 3d 38 6d 47 00 02     cmp dword ptr [0x476d38], 2
004276c5  74 05                    je 0x4276cc
004276c7  e8 23 7c 00 00           call 0x42f2ef
004276cc  ff 74 24 04              push dword ptr [esp + 4]
004276d0  e8 a3 7a 00 00           call 0x42f178
004276d5  68 ff 00 00 00           push 0xff
004276da  ff 15 cc 24 44 00        call dword ptr [0x4424cc]
004276e0  59                       pop ecx
004276e1  59                       pop ecx
004276e2  c3                       ret
