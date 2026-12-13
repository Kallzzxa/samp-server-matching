; FUN_00477cd0 @ 0x00477cd0, 75 bytes
00477cd0  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00477cd5  8b 48 20                 mov    ecx,DWORD PTR [eax+0x20]
00477cd8  85 c9                    test   ecx,ecx
00477cda  75 03                    jne    0x477cdf
00477cdc  33 c0                    xor    eax,eax
00477cde  c3                       ret
00477cdf  8b 44 24 08              mov    eax,DWORD PTR [esp+0x8]
00477ce3  66 8b 50 04              mov    dx,WORD PTR [eax+0x4]
00477ce7  66 81 fa 00 04           cmp    dx,0x400
00477cec  56                       push   esi
00477ced  73 28                    jae    0x477d17
00477cef  0f b7 f2                 movzx  esi,dx
00477cf2  83 3c b1 00              cmp    DWORD PTR [ecx+esi*4],0x0
00477cf6  74 1f                    je     0x477d17
00477cf8  8b 70 14                 mov    esi,DWORD PTR [eax+0x14]
00477cfb  56                       push   esi
00477cfc  8b 70 10                 mov    esi,DWORD PTR [eax+0x10]
00477cff  56                       push   esi
00477d00  8b 70 0c                 mov    esi,DWORD PTR [eax+0xc]
00477d03  0f b7 40 08              movzx  eax,WORD PTR [eax+0x8]
00477d07  56                       push   esi
00477d08  50                       push   eax
00477d09  52                       push   edx
00477d0a  e8 71 c4 fe ff           call   0x464180
00477d0f  f7 d8                    neg    eax
00477d11  1b c0                    sbb    eax,eax
00477d13  f7 d8                    neg    eax
00477d15  5e                       pop    esi
00477d16  c3                       ret
00477d17  33 c0                    xor    eax,eax
00477d19  5e                       pop    esi
00477d1a  c3                       ret
