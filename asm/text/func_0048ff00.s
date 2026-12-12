; FUN_0048ff00 @ 0x0048ff00, 73 bytes
0048ff00  81 ec 00 01 00 00        sub    esp,0x100
0048ff06  68 04 64 4b 00           push   0x4b6404
0048ff0b  6a 00                    push   0x0
0048ff0d  e8 34 23 01 00           call   0x4a2246
0048ff12  83 c4 08                 add    esp,0x8
0048ff15  85 c0                    test   eax,eax
0048ff17  74 29                    je     0x48ff42
0048ff19  50                       push   eax
0048ff1a  8d 44 24 04              lea    eax,[esp+0x4]
0048ff1e  68 8c f2 4b 00           push   0x4bf28c
0048ff23  50                       push   eax
0048ff24  e8 e7 f7 00 00           call   0x49f710
0048ff29  8b 15 38 c4 4f 00        mov    edx,DWORD PTR ds:0x4fc438
0048ff2f  8d 4c 24 0c              lea    ecx,[esp+0xc]
0048ff33  51                       push   ecx
0048ff34  68 aa ce 87 25           push   0x2587ceaa
0048ff39  52                       push   edx
0048ff3a  e8 81 5d 00 00           call   0x495cc0
0048ff3f  83 c4 18                 add    esp,0x18
0048ff42  81 c4 00 01 00 00        add    esp,0x100
0048ff48  c3                       ret
