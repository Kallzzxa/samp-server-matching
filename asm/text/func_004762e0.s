; FUN_004762e0 @ 0x004762e0, 56 bytes
004762e0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004762e5  8b 48 1c                 mov    ecx,DWORD PTR [eax+0x1c]
004762e8  85 c9                    test   ecx,ecx
004762ea  74 29                    je     0x476315
004762ec  8b 54 24 08              mov    edx,DWORD PTR [esp+0x8]
004762f0  66 8b 42 04              mov    ax,WORD PTR [edx+0x4]
004762f4  66 3d 00 08              cmp    ax,0x800
004762f8  73 1b                    jae    0x476315
004762fa  56                       push   esi
004762fb  0f b7 f0                 movzx  esi,ax
004762fe  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00476302  5e                       pop    esi
00476303  74 10                    je     0x476315
00476305  8b 52 08                 mov    edx,DWORD PTR [edx+0x8]
00476308  52                       push   edx
00476309  50                       push   eax
0047630a  e8 61 0b ff ff           call   0x466e70
0047630f  b8 01 00 00 00           mov    eax,0x1
00476314  c3                       ret
00476315  33 c0                    xor    eax,eax
00476317  c3                       ret
