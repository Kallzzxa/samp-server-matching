; FUN_0042f2ef @ 0x0042f2ef, 57 bytes
0042f2ef  a1 38 6d 47 00           mov eax, dword ptr [0x476d38]
0042f2f4  83 f8 01                 cmp eax, 1
0042f2f7  74 0d                    je 0x42f306
0042f2f9  85 c0                    test eax, eax
0042f2fb  75 2a                    jne 0x42f327
0042f2fd  83 3d d0 24 44 00 01     cmp dword ptr [0x4424d0], 1
0042f304  75 21                    jne 0x42f327
0042f306  68 fc 00 00 00           push 0xfc
0042f30b  e8 68 fe ff ff           call 0x42f178
0042f310  a1 a4 6f 47 00           mov eax, dword ptr [0x476fa4]
0042f315  85 c0                    test eax, eax
0042f317  59                       pop ecx
0042f318  74 02                    je 0x42f31c
0042f31a  ff d0                    call eax
0042f31c  68 ff 00 00 00           push 0xff
0042f321  e8 52 fe ff ff           call 0x42f178
0042f326  59                       pop ecx
0042f327  c3                       ret
