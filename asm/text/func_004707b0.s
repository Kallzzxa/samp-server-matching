; FUN_004707b0 @ 0x004707b0, 37 bytes
004707b0  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004707b4  66 8b 40 04              mov    ax,WORD PTR [eax+0x4]
004707b8  66 3d e8 03              cmp    ax,0x3e8
004707bc  72 13                    jb     0x4707d1
004707be  66 3d a9 04              cmp    ax,0x4a9
004707c2  77 0d                    ja     0x4707d1
004707c4  04 18                    add    al,0x18
004707c6  0f b6 c8                 movzx  ecx,al
004707c9  0f b6 81 c0 e3 4b 00     movzx  eax,BYTE PTR [ecx+0x4be3c0]
004707d0  c3                       ret
004707d1  83 c8 ff                 or     eax,0xffffffff
004707d4  c3                       ret
