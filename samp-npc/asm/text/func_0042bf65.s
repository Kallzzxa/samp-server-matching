; __fload_withFB @ 0x0042bf65, 67 bytes
0042bf65  8b 42 04                 mov eax, dword ptr [edx + 4]
0042bf68  25 00 00 f0 7f           and eax, 0x7ff00000
0042bf6d  3d 00 00 f0 7f           cmp eax, 0x7ff00000
0042bf72  74 03                    je 0x42bf77
0042bf74  dd 02                    fld qword ptr [edx]
0042bf76  c3                       ret
0042bf77  8b 42 04                 mov eax, dword ptr [edx + 4]
0042bf7a  83 ec 0a                 sub esp, 0xa
0042bf7d  0d 00 00 ff 7f           or eax, 0x7fff0000
0042bf82  89 44 24 06              mov dword ptr [esp + 6], eax
0042bf86  8b 42 04                 mov eax, dword ptr [edx + 4]
0042bf89  8b 0a                    mov ecx, dword ptr [edx]
0042bf8b  0f a4 c8 0b              shld eax, ecx, 0xb
0042bf8f  c1 e1 0b                 shl ecx, 0xb
0042bf92  89 44 24 04              mov dword ptr [esp + 4], eax
0042bf96  89 0c 24                 mov dword ptr [esp], ecx
0042bf99  db 2c 24                 fld xword ptr [esp]
0042bf9c  83 c4 0a                 add esp, 0xa
0042bf9f  a9 00 00 00 00           test eax, 0
0042bfa4  8b 42 04                 mov eax, dword ptr [edx + 4]
0042bfa7  c3                       ret
