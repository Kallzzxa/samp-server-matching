; FUN_0047ccf0 @ 0x0047ccf0, 288 bytes
0047ccf0  64 a1 00 00 00 00        mov    eax,fs:0x0
0047ccf6  6a ff                    push   0xffffffff
0047ccf8  68 db 15 4b 00           push   0x4b15db
0047ccfd  50                       push   eax
0047ccfe  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047cd03  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047cd0a  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
0047cd0d  81 ec 18 01 00 00        sub    esp,0x118
0047cd13  56                       push   esi
0047cd14  8b b4 24 30 01 00 00     mov    esi,DWORD PTR [esp+0x130]
0047cd1b  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
0047cd1f  66 3d e8 03              cmp    ax,0x3e8
0047cd23  73 0e                    jae    0x47cd33
0047cd25  0f b7 d0                 movzx  edx,ax
0047cd28  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
0047cd2f  85 c0                    test   eax,eax
0047cd31  75 18                    jne    0x47cd4b
0047cd33  33 c0                    xor    eax,eax
0047cd35  5e                       pop    esi
0047cd36  8b 8c 24 18 01 00 00     mov    ecx,DWORD PTR [esp+0x118]
0047cd3d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047cd44  81 c4 24 01 00 00        add    esp,0x124
0047cd4a  c3                       ret
0047cd4b  8d 4c 24 08              lea    ecx,[esp+0x8]
0047cd4f  e8 4c 0b fd ff           call   0x44d8a0
0047cd54  8b 46 08                 mov    eax,DWORD PTR [esi+0x8]
0047cd57  6a 01                    push   0x1
0047cd59  6a 20                    push   0x20
0047cd5b  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047cd5f  51                       push   ecx
0047cd60  8d 4c 24 14              lea    ecx,[esp+0x14]
0047cd64  c7 84 24 30 01 00 00 00 00 00 00 mov    DWORD PTR [esp+0x130],0x0
0047cd6f  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047cd73  e8 c8 11 fd ff           call   0x44df40
0047cd78  8b 56 0c                 mov    edx,DWORD PTR [esi+0xc]
0047cd7b  6a 01                    push   0x1
0047cd7d  6a 20                    push   0x20
0047cd7f  8d 44 24 0c              lea    eax,[esp+0xc]
0047cd83  50                       push   eax
0047cd84  8d 4c 24 14              lea    ecx,[esp+0x14]
0047cd88  89 54 24 10              mov    DWORD PTR [esp+0x10],edx
0047cd8c  e8 af 11 fd ff           call   0x44df40
0047cd91  8b 4e 10                 mov    ecx,DWORD PTR [esi+0x10]
0047cd94  6a 01                    push   0x1
0047cd96  6a 20                    push   0x20
0047cd98  8d 54 24 0c              lea    edx,[esp+0xc]
0047cd9c  89 4c 24 0c              mov    DWORD PTR [esp+0xc],ecx
0047cda0  52                       push   edx
0047cda1  8d 4c 24 14              lea    ecx,[esp+0x14]
0047cda5  e8 96 11 fd ff           call   0x44df40
0047cdaa  8b 46 14                 mov    eax,DWORD PTR [esi+0x14]
0047cdad  6a 01                    push   0x1
0047cdaf  6a 20                    push   0x20
0047cdb1  8d 4c 24 0c              lea    ecx,[esp+0xc]
0047cdb5  51                       push   ecx
0047cdb6  8d 4c 24 14              lea    ecx,[esp+0x14]
0047cdba  89 44 24 10              mov    DWORD PTR [esp+0x10],eax
0047cdbe  e8 7d 11 fd ff           call   0x44df40
0047cdc3  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0047cdc9  33 d2                    xor    edx,edx
0047cdcb  66 8b 56 04              mov    dx,WORD PTR [esi+0x4]
0047cdcf  6a 02                    push   0x2
0047cdd1  8d 44 24 0c              lea    eax,[esp+0xc]
0047cdd5  52                       push   edx
0047cdd6  50                       push   eax
0047cdd7  68 24 e9 4b 00           push   0x4be924
0047cddc  e8 2f 6e 01 00           call   0x493c10
0047cde1  8d 4c 24 08              lea    ecx,[esp+0x8]
0047cde5  c7 84 24 24 01 00 00 ff ff ff ff mov    DWORD PTR [esp+0x124],0xffffffff
0047cdf0  e8 bb 0b fd ff           call   0x44d9b0
0047cdf5  8b 8c 24 1c 01 00 00     mov    ecx,DWORD PTR [esp+0x11c]
0047cdfc  b8 01 00 00 00           mov    eax,0x1
0047ce01  5e                       pop    esi
0047ce02  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047ce09  81 c4 24 01 00 00        add    esp,0x124
0047ce0f  c3                       ret
