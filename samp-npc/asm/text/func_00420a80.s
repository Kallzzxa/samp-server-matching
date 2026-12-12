; FUN_00420a80 @ 0x00420a80, 238 bytes
00420a80  55                       push ebp
00420a81  8b ec                    mov ebp, esp
00420a83  83 ec 0c                 sub esp, 0xc
00420a86  53                       push ebx
00420a87  56                       push esi
00420a88  57                       push edi
00420a89  e8 22 f9 ff ff           call 0x4203b0
00420a8e  8b 45 0c                 mov eax, dword ptr [ebp + 0xc]
00420a91  8b 78 08                 mov edi, dword ptr [eax + 8]
00420a94  85 ff                    test edi, edi
00420a96  89 7d fc                 mov dword ptr [ebp - 4], edi
00420a99  7f 0c                    jg 0x420aa7
00420a9b  33 c0                    xor eax, eax
00420a9d  8d 65 e8                 lea esp, [ebp - 0x18]
00420aa0  5f                       pop edi
00420aa1  5e                       pop esi
00420aa2  5b                       pop ebx
00420aa3  8b e5                    mov esp, ebp
00420aa5  5d                       pop ebp
00420aa6  c3                       ret
00420aa7  8b 48 0c                 mov ecx, dword ptr [eax + 0xc]
00420aaa  85 c9                    test ecx, ecx
00420aac  74 0c                    je 0x420aba
00420aae  8d 04 bd 00 00 00 00     lea eax, [edi*4]
00420ab5  89 45 fc                 mov dword ptr [ebp - 4], eax
00420ab8  8b f8                    mov edi, eax
00420aba  8b c7                    mov eax, edi
00420abc  83 c0 03                 add eax, 3
00420abf  83 e0 fc                 and eax, 0xfffffffc
00420ac2  33 f6                    xor esi, esi
00420ac4  e8 a7 4e 00 00           call 0x425970
00420ac9  8b c4                    mov eax, esp
00420acb  85 c0                    test eax, eax
00420acd  89 45 f8                 mov dword ptr [ebp - 8], eax
00420ad0  0f 84 8c 00 00 00        je 0x420b62
00420ad6  e8 1b 37 01 00           call 0x4341f6
00420adb  8b d8                    mov ebx, eax
00420add  83 fb ff                 cmp ebx, -1
00420ae0  74 3f                    je 0x420b21
00420ae2  eb 03                    jmp 0x420ae7
00420ae4  8b 7d fc                 mov edi, dword ptr [ebp - 4]
00420ae7  83 fb 0d                 cmp ebx, 0xd
00420aea  74 3a                    je 0x420b26
00420aec  4f                       dec edi
00420aed  3b f7                    cmp esi, edi
00420aef  7d 2d                    jge 0x420b1e
00420af1  8b 4d f8                 mov ecx, dword ptr [ebp - 8]
00420af4  0f be d3                 movsx edx, bl
00420af7  88 1c 31                 mov byte ptr [ecx + esi], bl
00420afa  52                       push edx
00420afb  46                       inc esi
00420afc  e8 bb 3c 00 00           call 0x4247bc
00420b01  68 58 22 44 00           push 0x442258
00420b06  e8 3c 5d 00 00           call 0x426847
00420b0b  83 c4 08                 add esp, 8
00420b0e  3b f7                    cmp esi, edi
00420b10  7d 07                    jge 0x420b19
00420b12  e8 df 36 01 00           call 0x4341f6
00420b17  8b d8                    mov ebx, eax
00420b19  83 fb ff                 cmp ebx, -1
00420b1c  75 c6                    jne 0x420ae4
00420b1e  8b 7d fc                 mov edi, dword ptr [ebp - 4]
00420b21  83 fb 0d                 cmp ebx, 0xd
00420b24  75 0a                    jne 0x420b30
00420b26  6a 0a                    push 0xa
00420b28  e8 8f 3c 00 00           call 0x4247bc
00420b2d  83 c4 04                 add esp, 4
00420b30  8b 5d f8                 mov ebx, dword ptr [ebp - 8]
00420b33  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00420b36  8d 45 f4                 lea eax, [ebp - 0xc]
00420b39  50                       push eax
00420b3a  8b 45 08                 mov eax, dword ptr [ebp + 8]
00420b3d  c6 04 33 00              mov byte ptr [ebx + esi], 0
00420b41  8b 51 04                 mov edx, dword ptr [ecx + 4]
00420b44  52                       push edx
00420b45  50                       push eax
00420b46  e8 25 f0 ff ff           call 0x41fb70
00420b4b  8b 4d 0c                 mov ecx, dword ptr [ebp + 0xc]
00420b4e  8b 51 0c                 mov edx, dword ptr [ecx + 0xc]
00420b51  8b 45 f4                 mov eax, dword ptr [ebp - 0xc]
00420b54  57                       push edi
00420b55  6a 00                    push 0
00420b57  52                       push edx
00420b58  53                       push ebx
00420b59  50                       push eax
00420b5a  e8 61 f1 ff ff           call 0x41fcc0
00420b5f  83 c4 20                 add esp, 0x20
00420b62  8b c6                    mov eax, esi
00420b64  8d 65 e8                 lea esp, [ebp - 0x18]
00420b67  5f                       pop edi
00420b68  5e                       pop esi
00420b69  5b                       pop ebx
00420b6a  8b e5                    mov esp, ebp
00420b6c  5d                       pop ebp
00420b6d  c3                       ret
