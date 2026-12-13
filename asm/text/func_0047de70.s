; FUN_0047de70 @ 0x0047de70, 60 bytes
0047de70  64 a1 00 00 00 00        mov    eax,fs:0x0
0047de76  6a ff                    push   0xffffffff
0047de78  68 c6 16 4b 00           push   0x4b16c6
0047de7d  50                       push   eax
0047de7e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0047de83  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
0047de8a  8b 40 14                 mov    eax,DWORD PTR [eax+0x14]
0047de8d  81 ec 48 02 00 00        sub    esp,0x248
0047de93  85 c0                    test   eax,eax
0047de95  75 15                    jne    0x47deac
0047de97  8b 8c 24 48 02 00 00     mov    ecx,DWORD PTR [esp+0x248]
0047de9e  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
0047dea5  81 c4 54 02 00 00        add    esp,0x254
0047deab  c3                       ret
