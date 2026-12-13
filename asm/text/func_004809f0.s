; FUN_004809f0 @ 0x004809f0, 894 bytes
004809f0  55                       push   ebp
004809f1  8d 6c 24 90              lea    ebp,[esp-0x70]
004809f5  6a ff                    push   0xffffffff
004809f7  68 9b 16 4b 00           push   0x4b169b
004809fc  64 a1 00 00 00 00        mov    eax,fs:0x0
00480a02  50                       push   eax
00480a03  64 89 25 00 00 00 00     mov    DWORD PTR fs:0x0,esp
00480a0a  81 ec 3c 01 00 00        sub    esp,0x13c
00480a10  53                       push   ebx
00480a11  56                       push   esi
00480a12  57                       push   edi
00480a13  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
00480a19  e8 82 ce fc ff           call   0x44d8a0
00480a1e  a1 38 c4 4f 00           mov    eax,ds:0x4fc438
00480a23  8b 48 08                 mov    ecx,DWORD PTR [eax+0x8]
00480a26  85 c9                    test   ecx,ecx
00480a28  c7 45 6c 00 00 00 00     mov    DWORD PTR [ebp+0x6c],0x0
00480a2f  0f 84 0b 03 00 00        je     0x480d40
00480a35  8b 75 7c                 mov    esi,DWORD PTR [ebp+0x7c]
00480a38  33 c0                    xor    eax,eax
00480a3a  66 8b 46 04              mov    ax,WORD PTR [esi+0x4]
00480a3e  66 3d e8 03              cmp    ax,0x3e8
00480a42  89 45 3c                 mov    DWORD PTR [ebp+0x3c],eax
00480a45  0f 83 f5 02 00 00        jae    0x480d40
00480a4b  0f b7 d0                 movzx  edx,ax
00480a4e  8b 84 91 e4 4d 02 00     mov    eax,DWORD PTR [ecx+edx*4+0x24de4]
00480a55  85 c0                    test   eax,eax
00480a57  0f 84 e3 02 00 00        je     0x480d40
00480a5d  66 8b 46 08              mov    ax,WORD PTR [esi+0x8]
00480a61  8a 4e 0c                 mov    cl,BYTE PTR [esi+0xc]
00480a64  8d 55 54                 lea    edx,[ebp+0x54]
00480a67  66 89 45 44              mov    WORD PTR [ebp+0x44],ax
00480a6b  8b 46 10                 mov    eax,DWORD PTR [esi+0x10]
00480a6e  52                       push   edx
00480a6f  88 4d 60                 mov    BYTE PTR [ebp+0x60],cl
00480a72  8b 4d 78                 mov    ecx,DWORD PTR [ebp+0x78]
00480a75  50                       push   eax
00480a76  51                       push   ecx
00480a77  e8 84 26 f8 ff           call   0x403100
00480a7c  8b 45 54                 mov    eax,DWORD PTR [ebp+0x54]
00480a7f  8d 55 58                 lea    edx,[ebp+0x58]
00480a82  52                       push   edx
00480a83  50                       push   eax
00480a84  e8 47 27 f8 ff           call   0x4031d0
00480a89  8b 45 58                 mov    eax,DWORD PTR [ebp+0x58]
00480a8c  83 c4 14                 add    esp,0x14
00480a8f  85 c0                    test   eax,eax
00480a91  7e 2b                    jle    0x480abe
00480a93  8d 58 01                 lea    ebx,[eax+0x1]
00480a96  8b c3                    mov    eax,ebx
00480a98  83 c0 03                 add    eax,0x3
00480a9b  83 e0 fc                 and    eax,0xfffffffc
00480a9e  e8 cd ea 01 00           call   0x49f570
00480aa3  8b fc                    mov    edi,esp
00480aa5  85 ff                    test   edi,edi
00480aa7  89 7d 50                 mov    DWORD PTR [ebp+0x50],edi
00480aaa  74 12                    je     0x480abe
00480aac  8b 4d 54                 mov    ecx,DWORD PTR [ebp+0x54]
00480aaf  53                       push   ebx
00480ab0  6a 00                    push   0x0
00480ab2  51                       push   ecx
00480ab3  57                       push   edi
00480ab4  e8 97 28 f8 ff           call   0x403350
00480ab9  83 c4 10                 add    esp,0x10
00480abc  eb 0a                    jmp    0x480ac8
00480abe  c7 45 50 00 c4 4f 00     mov    DWORD PTR [ebp+0x50],0x4fc400
00480ac5  8b 7d 50                 mov    edi,DWORD PTR [ebp+0x50]
00480ac8  8b c7                    mov    eax,edi
00480aca  8d 50 01                 lea    edx,[eax+0x1]
00480acd  8d 49 00                 lea    ecx,[ecx+0x0]
00480ad0  8a 08                    mov    cl,BYTE PTR [eax]
00480ad2  40                       inc    eax
00480ad3  84 c9                    test   cl,cl
00480ad5  75 f9                    jne    0x480ad0
00480ad7  8b 4d 78                 mov    ecx,DWORD PTR [ebp+0x78]
00480ada  2b c2                    sub    eax,edx
00480adc  8d 55 5c                 lea    edx,[ebp+0x5c]
00480adf  89 45 40                 mov    DWORD PTR [ebp+0x40],eax
00480ae2  8b 46 18                 mov    eax,DWORD PTR [esi+0x18]
00480ae5  52                       push   edx
00480ae6  50                       push   eax
00480ae7  51                       push   ecx
00480ae8  e8 13 26 f8 ff           call   0x403100
00480aed  8b 45 5c                 mov    eax,DWORD PTR [ebp+0x5c]
00480af0  8d 55 58                 lea    edx,[ebp+0x58]
00480af3  52                       push   edx
00480af4  50                       push   eax
00480af5  e8 d6 26 f8 ff           call   0x4031d0
00480afa  8b 45 58                 mov    eax,DWORD PTR [ebp+0x58]
00480afd  83 c4 14                 add    esp,0x14
00480b00  85 c0                    test   eax,eax
00480b02  7e 2b                    jle    0x480b2f
00480b04  8d 58 01                 lea    ebx,[eax+0x1]
00480b07  8b c3                    mov    eax,ebx
00480b09  83 c0 03                 add    eax,0x3
00480b0c  83 e0 fc                 and    eax,0xfffffffc
00480b0f  e8 5c ea 01 00           call   0x49f570
00480b14  8b fc                    mov    edi,esp
00480b16  85 ff                    test   edi,edi
00480b18  89 7d 54                 mov    DWORD PTR [ebp+0x54],edi
00480b1b  74 12                    je     0x480b2f
00480b1d  8b 4d 5c                 mov    ecx,DWORD PTR [ebp+0x5c]
00480b20  53                       push   ebx
00480b21  6a 00                    push   0x0
00480b23  51                       push   ecx
00480b24  57                       push   edi
00480b25  e8 26 28 f8 ff           call   0x403350
00480b2a  83 c4 10                 add    esp,0x10
00480b2d  eb 0a                    jmp    0x480b39
00480b2f  c7 45 54 00 c4 4f 00     mov    DWORD PTR [ebp+0x54],0x4fc400
00480b36  8b 7d 54                 mov    edi,DWORD PTR [ebp+0x54]
00480b39  8b c7                    mov    eax,edi
00480b3b  8d 50 01                 lea    edx,[eax+0x1]
00480b3e  8b ff                    mov    edi,edi
00480b40  8a 08                    mov    cl,BYTE PTR [eax]
00480b42  40                       inc    eax
00480b43  84 c9                    test   cl,cl
00480b45  75 f9                    jne    0x480b40
00480b47  8b 4d 78                 mov    ecx,DWORD PTR [ebp+0x78]
00480b4a  2b c2                    sub    eax,edx
00480b4c  8d 55 5c                 lea    edx,[ebp+0x5c]
00480b4f  89 45 58                 mov    DWORD PTR [ebp+0x58],eax
00480b52  8b 46 1c                 mov    eax,DWORD PTR [esi+0x1c]
00480b55  52                       push   edx
00480b56  50                       push   eax
00480b57  51                       push   ecx
00480b58  e8 a3 25 f8 ff           call   0x403100
00480b5d  8b 45 5c                 mov    eax,DWORD PTR [ebp+0x5c]
00480b60  8d 55 48                 lea    edx,[ebp+0x48]
00480b63  52                       push   edx
00480b64  50                       push   eax
00480b65  e8 66 26 f8 ff           call   0x4031d0
00480b6a  8b 5d 48                 mov    ebx,DWORD PTR [ebp+0x48]
00480b6d  83 c4 14                 add    esp,0x14
00480b70  85 db                    test   ebx,ebx
00480b72  7e 26                    jle    0x480b9a
00480b74  43                       inc    ebx
00480b75  8b c3                    mov    eax,ebx
00480b77  83 c0 03                 add    eax,0x3
00480b7a  83 e0 fc                 and    eax,0xfffffffc
00480b7d  e8 ee e9 01 00           call   0x49f570
00480b82  8b fc                    mov    edi,esp
00480b84  85 ff                    test   edi,edi
00480b86  74 12                    je     0x480b9a
00480b88  8b 4d 5c                 mov    ecx,DWORD PTR [ebp+0x5c]
00480b8b  53                       push   ebx
00480b8c  6a 00                    push   0x0
00480b8e  51                       push   ecx
00480b8f  57                       push   edi
00480b90  e8 bb 27 f8 ff           call   0x403350
00480b95  83 c4 10                 add    esp,0x10
00480b98  eb 05                    jmp    0x480b9f
00480b9a  bf 00 c4 4f 00           mov    edi,0x4fc400
00480b9f  8b c7                    mov    eax,edi
00480ba1  8d 50 01                 lea    edx,[eax+0x1]
00480ba4  8a 08                    mov    cl,BYTE PTR [eax]
00480ba6  40                       inc    eax
00480ba7  84 c9                    test   cl,cl
00480ba9  75 f9                    jne    0x480ba4
00480bab  8b 4d 78                 mov    ecx,DWORD PTR [ebp+0x78]
00480bae  2b c2                    sub    eax,edx
00480bb0  8d 55 5c                 lea    edx,[ebp+0x5c]
00480bb3  8b d8                    mov    ebx,eax
00480bb5  8b 46 14                 mov    eax,DWORD PTR [esi+0x14]
00480bb8  52                       push   edx
00480bb9  50                       push   eax
00480bba  51                       push   ecx
00480bbb  e8 40 25 f8 ff           call   0x403100
00480bc0  8b 45 5c                 mov    eax,DWORD PTR [ebp+0x5c]
00480bc3  8d 55 48                 lea    edx,[ebp+0x48]
00480bc6  52                       push   edx
00480bc7  50                       push   eax
00480bc8  e8 03 26 f8 ff           call   0x4031d0
00480bcd  8b 45 48                 mov    eax,DWORD PTR [ebp+0x48]
00480bd0  83 c4 14                 add    esp,0x14
00480bd3  85 c0                    test   eax,eax
00480bd5  7e 2a                    jle    0x480c01
00480bd7  40                       inc    eax
00480bd8  89 45 4c                 mov    DWORD PTR [ebp+0x4c],eax
00480bdb  83 c0 03                 add    eax,0x3
00480bde  83 e0 fc                 and    eax,0xfffffffc
00480be1  e8 8a e9 01 00           call   0x49f570
00480be6  8b f4                    mov    esi,esp
00480be8  85 f6                    test   esi,esi
00480bea  74 15                    je     0x480c01
00480bec  8b 4d 4c                 mov    ecx,DWORD PTR [ebp+0x4c]
00480bef  8b 55 5c                 mov    edx,DWORD PTR [ebp+0x5c]
00480bf2  51                       push   ecx
00480bf3  6a 00                    push   0x0
00480bf5  52                       push   edx
00480bf6  56                       push   esi
00480bf7  e8 54 27 f8 ff           call   0x403350
00480bfc  83 c4 10                 add    esp,0x10
00480bff  eb 05                    jmp    0x480c06
00480c01  be 00 c4 4f 00           mov    esi,0x4fc400
00480c06  8b 45 44                 mov    eax,DWORD PTR [ebp+0x44]
00480c09  6a 01                    push   0x1
00480c0b  6a 10                    push   0x10
00480c0d  8d 4d 4c                 lea    ecx,[ebp+0x4c]
00480c10  51                       push   ecx
00480c11  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
00480c17  89 45 4c                 mov    DWORD PTR [ebp+0x4c],eax
00480c1a  e8 21 d3 fc ff           call   0x44df40
00480c1f  8a 55 60                 mov    dl,BYTE PTR [ebp+0x60]
00480c22  6a 01                    push   0x1
00480c24  6a 08                    push   0x8
00480c26  8d 45 60                 lea    eax,[ebp+0x60]
00480c29  50                       push   eax
00480c2a  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
00480c30  88 55 60                 mov    BYTE PTR [ebp+0x60],dl
00480c33  e8 08 d3 fc ff           call   0x44df40
00480c38  8a 4d 40                 mov    cl,BYTE PTR [ebp+0x40]
00480c3b  6a 01                    push   0x1
00480c3d  6a 08                    push   0x8
00480c3f  8d 55 60                 lea    edx,[ebp+0x60]
00480c42  88 4d 60                 mov    BYTE PTR [ebp+0x60],cl
00480c45  52                       push   edx
00480c46  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
00480c4c  e8 ef d2 fc ff           call   0x44df40
00480c51  0f b6 45 40              movzx  eax,BYTE PTR [ebp+0x40]
00480c55  8b 4d 50                 mov    ecx,DWORD PTR [ebp+0x50]
00480c58  50                       push   eax
00480c59  51                       push   ecx
00480c5a  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
00480c60  e8 8b d3 fc ff           call   0x44dff0
00480c65  8a 55 58                 mov    dl,BYTE PTR [ebp+0x58]
00480c68  6a 01                    push   0x1
00480c6a  6a 08                    push   0x8
00480c6c  8d 45 60                 lea    eax,[ebp+0x60]
00480c6f  50                       push   eax
00480c70  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
00480c76  88 55 60                 mov    BYTE PTR [ebp+0x60],dl
00480c79  e8 c2 d2 fc ff           call   0x44df40
00480c7e  0f b6 4d 58              movzx  ecx,BYTE PTR [ebp+0x58]
00480c82  8b 55 54                 mov    edx,DWORD PTR [ebp+0x54]
00480c85  51                       push   ecx
00480c86  52                       push   edx
00480c87  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
00480c8d  e8 5e d3 fc ff           call   0x44dff0
00480c92  6a 01                    push   0x1
00480c94  6a 08                    push   0x8
00480c96  8d 45 60                 lea    eax,[ebp+0x60]
00480c99  50                       push   eax
00480c9a  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
00480ca0  88 5d 60                 mov    BYTE PTR [ebp+0x60],bl
00480ca3  e8 98 d2 fc ff           call   0x44df40
00480ca8  0f b6 cb                 movzx  ecx,bl
00480cab  51                       push   ecx
00480cac  57                       push   edi
00480cad  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
00480cb3  e8 38 d3 fc ff           call   0x44dff0
00480cb8  8b c6                    mov    eax,esi
00480cba  8d 48 01                 lea    ecx,[eax+0x1]
00480cbd  8d 49 00                 lea    ecx,[ecx+0x0]
00480cc0  8a 10                    mov    dl,BYTE PTR [eax]
00480cc2  40                       inc    eax
00480cc3  84 d2                    test   dl,dl
00480cc5  75 f9                    jne    0x480cc0
00480cc7  6a 00                    push   0x0
00480cc9  2b c1                    sub    eax,ecx
00480ccb  8d 95 28 ff ff ff        lea    edx,[ebp-0xd8]
00480cd1  52                       push   edx
00480cd2  40                       inc    eax
00480cd3  50                       push   eax
00480cd4  56                       push   esi
00480cd5  e8 f6 20 fe ff           call   0x462dd0
00480cda  8b c8                    mov    ecx,eax
00480cdc  e8 3f 25 fe ff           call   0x463220
00480ce1  8b 75 3c                 mov    esi,DWORD PTR [ebp+0x3c]
00480ce4  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00480cea  6a 02                    push   0x2
00480cec  56                       push   esi
00480ced  8d 85 28 ff ff ff        lea    eax,[ebp-0xd8]
00480cf3  50                       push   eax
00480cf4  68 98 e9 4b 00           push   0x4be998
00480cf9  e8 12 2f 01 00           call   0x493c10
00480cfe  66 81 fe e8 03           cmp    si,0x3e8
00480d03  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
00480d09  8b 41 08                 mov    eax,DWORD PTR [ecx+0x8]
00480d0c  73 19                    jae    0x480d27
00480d0e  0f b7 d6                 movzx  edx,si
00480d11  8b 84 90 84 5d 02 00     mov    eax,DWORD PTR [eax+edx*4+0x25d84]
00480d18  85 c0                    test   eax,eax
00480d1a  74 0b                    je     0x480d27
00480d1c  66 8b 4d 44              mov    cx,WORD PTR [ebp+0x44]
00480d20  66 89 88 45 2d 00 00     mov    WORD PTR [eax+0x2d45],cx
00480d27  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
00480d2d  c7 45 6c ff ff ff ff     mov    DWORD PTR [ebp+0x6c],0xffffffff
00480d34  e8 77 cc fc ff           call   0x44d9b0
00480d39  b8 01 00 00 00           mov    eax,0x1
00480d3e  eb 14                    jmp    0x480d54
00480d40  8d 8d 28 ff ff ff        lea    ecx,[ebp-0xd8]
00480d46  c7 45 6c ff ff ff ff     mov    DWORD PTR [ebp+0x6c],0xffffffff
00480d4d  e8 5e cc fc ff           call   0x44d9b0
00480d52  33 c0                    xor    eax,eax
00480d54  8d a5 1c ff ff ff        lea    esp,[ebp-0xe4]
00480d5a  8b 4d 64                 mov    ecx,DWORD PTR [ebp+0x64]
00480d5d  64 89 0d 00 00 00 00     mov    DWORD PTR fs:0x0,ecx
00480d64  5f                       pop    edi
00480d65  5e                       pop    esi
00480d66  5b                       pop    ebx
00480d67  83 c5 70                 add    ebp,0x70
00480d6a  8b e5                    mov    esp,ebp
00480d6c  5d                       pop    ebp
00480d6d  c3                       ret
