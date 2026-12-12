; __errcode @ 0x0042ef11, 45 bytes
0042ef11  8a 44 24 04              mov al, byte ptr [esp + 4]
0042ef15  a8 20                    test al, 0x20
0042ef17  74 04                    je 0x42ef1d
0042ef19  6a 05                    push 5
0042ef1b  eb 16                    jmp 0x42ef33
0042ef1d  a8 08                    test al, 8
0042ef1f  74 04                    je 0x42ef25
0042ef21  33 c0                    xor eax, eax
0042ef23  40                       inc eax
0042ef24  c3                       ret
0042ef25  a8 04                    test al, 4
0042ef27  74 04                    je 0x42ef2d
0042ef29  6a 02                    push 2
0042ef2b  eb 06                    jmp 0x42ef33
0042ef2d  a8 01                    test al, 1
0042ef2f  74 04                    je 0x42ef35
0042ef31  6a 03                    push 3
0042ef33  58                       pop eax
0042ef34  c3                       ret
0042ef35  0f b6 c0                 movzx eax, al
0042ef38  83 e0 02                 and eax, 2
0042ef3b  d1 e0                    shl eax, 1
0042ef3d  c3                       ret
