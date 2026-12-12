; FUN_00491da0 @ 0x00491da0, 60 bytes
00491da0  8b 44 24 04              mov    eax,DWORD PTR [esp+0x4]
00491da4  83 f8 06                 cmp    eax,0x6
00491da7  77 1b                    ja     0x491dc4
00491da9  0f b6 80 d4 1d 49 00     movzx  eax,BYTE PTR [eax+0x491dd4]
00491db0  ff 24 85 cc 1d 49 00     jmp    DWORD PTR [eax*4+0x491dcc]
00491db7  b8 01 00 00 00           mov    eax,0x1
00491dbc  a2 50 c4 4f 00           mov    ds:0x4fc450,al
00491dc1  c2 04 00                 ret    0x4
00491dc4  33 c0                    xor    eax,eax
00491dc6  c2 04 00                 ret    0x4
00491dc9  8d 49 00                 lea    ecx,[ecx+0x0]
00491dcc  b7 1d                    mov    bh,0x1d
00491dce  49                       dec    ecx
00491dcf  00 c4                    add    ah,al
00491dd1  1d 49 00 00 00           sbb    eax,0x49
00491dd6  00 01                    add    BYTE PTR [ecx],al
00491dd8  01 00                    add    DWORD PTR [eax],eax
00491dda  00 cc                    add    ah,cl
