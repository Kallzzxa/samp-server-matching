; FUN_004771a0 @ 0x004771a0, 51 bytes
004771a0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
004771a5  8b 48 24                 mov    ecx,DWORD PTR [eax+0x24]
004771a8  85 c9                    test   ecx,ecx
004771aa  74 1f                    je     0x4771cb
004771ac  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
004771b0  8b 50 10                 mov    edx,DWORD PTR [eax+0x10]
004771b3  52                       push   edx
004771b4  8b 50 0c                 mov    edx,DWORD PTR [eax+0xc]
004771b7  52                       push   edx
004771b8  8b 50 08                 mov    edx,DWORD PTR [eax+0x8]
004771bb  8b 40 04                 mov    eax,DWORD PTR [eax+0x4]
004771be  52                       push   edx
004771bf  50                       push   eax
004771c0  e8 ab d7 fe ff           call   0x464970
004771c5  66 3d ff ff              cmp    ax,0xffff
004771c9  75 04                    jne    0x4771cf
004771cb  83 c8 ff                 or     eax,0xffffffff
004771ce  c3                       ret
004771cf  0f b7 c0                 movzx  eax,ax
004771d2  c3                       ret
