; FUN_00477c80 @ 0x00477c80, 75 bytes
00477c80  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00477c85  8b 48 20                 mov    ecx,DWORD PTR [eax+0x20]
00477c88  85 c9                    test   ecx,ecx
00477c8a  75 03                    jne    0x477c8f
00477c8c  33 c0                    xor    eax,eax
00477c8e  c3                       ret
00477c8f  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00477c93  66 8b 50 04              mov    dx,WORD PTR [eax+0x4]
00477c97  66 81 fa 00 04           cmp    dx,0x400
00477c9c  56                       push   esi
00477c9d  73 28                    jae    0x477cc7
00477c9f  0f b7 f2                 movzx  esi,dx
00477ca2  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00477ca6  74 1f                    je     0x477cc7
00477ca8  8b 70 14                 mov    esi,DWORD PTR [eax+0x14]
00477cab  56                       push   esi
00477cac  8b 70 10                 mov    esi,DWORD PTR [eax+0x10]
00477caf  56                       push   esi
00477cb0  8b 70 0c                 mov    esi,DWORD PTR [eax+0xc]
00477cb3  0f b7 40 08              movzx  eax,WORD PTR [eax+0x8]
00477cb7  56                       push   esi
00477cb8  50                       push   eax
00477cb9  52                       push   edx
00477cba  e8 31 c4 fe ff           call   0x4640f0
00477cbf  f7 d8                    neg    eax
00477cc1  1b c0                    sbb    eax,eax
00477cc3  f7 d8                    neg    eax
00477cc5  5e                       pop    esi
00477cc6  c3                       ret
00477cc7  33 c0                    xor    eax,eax
00477cc9  5e                       pop    esi
00477cca  c3                       ret
