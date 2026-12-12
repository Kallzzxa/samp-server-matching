; FUN_00492300 @ 0x00492300, 123 bytes
00492300  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00492305  85 c0                    test   eax,eax
00492307  74 71                    je     0x49237a
00492309  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
0049230f  56                       push   esi
00492310  68 40 e8 4b 00           push   0x4be840
00492315  e8 86 e8 ff ff           call   0x490ba0
0049231a  8b f0                    mov    esi,eax
0049231c  85 f6                    test   esi,esi
0049231e  74 28                    je     0x492348
00492320  8a 06                    mov    al,BYTE PTR [esi]
00492322  84 c0                    test   al,al
00492324  74 22                    je     0x492348
00492326  3c 30                    cmp    al,0x30
00492328  74 1e                    je     0x492348
0049232a  56                       push   esi
0049232b  68 14 f6 4b 00           push   0x4bf614
00492330  e8 6b fc ff ff           call   0x491fa0
00492335  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0049233a  8b 48 40                 mov    ecx,DWORD PTR [eax+0x40]
0049233d  8b 11                    mov    edx,DWORD PTR [ecx]
0049233f  83 c4 08                 add    esp,0x8
00492342  56                       push   esi
00492343  ff 52 10                 call   DWORD PTR [edx+0x10]
00492346  5e                       pop    esi
00492347  c3                       ret
00492348  68 f0 f5 4b 00           push   0x4bf5f0
0049234d  e8 4e fc ff ff           call   0x491fa0
00492352  8b 0d 3c c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc43c
00492358  83 c4 04                 add    esp,0x4
0049235b  68 04 64 4b 00           push   0x4b6404
00492360  68 40 e8 4b 00           push   0x4be840
00492365  e8 56 e8 ff ff           call   0x490bc0
0049236a  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
0049236f  8b 48 40                 mov    ecx,DWORD PTR [eax+0x40]
00492372  8b 11                    mov    edx,DWORD PTR [ecx]
00492374  6a 00                    push   0x0
00492376  ff 52 10                 call   DWORD PTR [edx+0x10]
00492379  5e                       pop    esi
0049237a  c3                       ret
