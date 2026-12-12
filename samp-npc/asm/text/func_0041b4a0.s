; FUN_0041b4a0 @ 0x0041b4a0, 764 bytes
0041b4a0  51                       push ecx
0041b4a1  8b 4c 24 08              mov ecx, dword ptr [esp + 8]
0041b4a5  8b 54 24 1c              mov edx, dword ptr [esp + 0x1c]
0041b4a9  8b 44 24 0c              mov eax, dword ptr [esp + 0xc]
0041b4ad  53                       push ebx
0041b4ae  55                       push ebp
0041b4af  56                       push esi
0041b4b0  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
0041b4b4  57                       push edi
0041b4b5  8b 3a                    mov edi, dword ptr [edx]
0041b4b7  89 4c 24 18              mov dword ptr [esp + 0x18], ecx
0041b4bb  89 44 24 10              mov dword ptr [esp + 0x10], eax
0041b4bf  90                       nop
0041b4c0  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041b4c4  8a 06                    mov al, byte ptr [esi]
0041b4c6  33 ed                    xor ebp, ebp
0041b4c8  3b cd                    cmp ecx, ebp
0041b4ca  74 26                    je 0x41b4f2
0041b4cc  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0041b4d0  8a 06                    mov al, byte ptr [esi]
0041b4d2  84 c0                    test al, al
0041b4d4  0f 84 6b 02 00 00        je 0x41b745
0041b4da  3c 25                    cmp al, 0x25
0041b4dc  74 14                    je 0x41b4f2
0041b4de  42                       inc edx
0041b4df  88 42 ff                 mov byte ptr [edx - 1], al
0041b4e2  49                       dec ecx
0041b4e3  83 c6 04                 add esi, 4
0041b4e6  3b cd                    cmp ecx, ebp
0041b4e8  89 54 24 18              mov dword ptr [esp + 0x18], edx
0041b4ec  89 4c 24 10              mov dword ptr [esp + 0x10], ecx
0041b4f0  75 de                    jne 0x41b4d0
0041b4f2  84 c0                    test al, al
0041b4f4  0f 84 4b 02 00 00        je 0x41b745
0041b4fa  3b cd                    cmp ecx, ebp
0041b4fc  0f 86 43 02 00 00        jbe 0x41b745
0041b502  83 c6 04                 add esi, 4
0041b505  89 6c 24 20              mov dword ptr [esp + 0x20], ebp
0041b509  83 cb ff                 or ebx, 0xffffffff
0041b50c  8d 64 24 00              lea esp, [esp]
0041b510  8a 0e                    mov cl, byte ptr [esi]
0041b512  83 c6 04                 add esi, 4
0041b515  0f be c1                 movsx eax, cl
0041b518  eb 06                    jmp 0x41b520
0041b51a  8d 9b 00 00 00 00        lea ebx, [ebx]
0041b520  83 f8 78                 cmp eax, 0x78
0041b523  0f 87 ee 01 00 00        ja 0x41b717
0041b529  0f b6 90 9c b7 41 00     movzx edx, byte ptr [eax + 0x41b79c]
0041b530  ff 24 95 64 b7 41 00     jmp dword ptr [edx*4 + 0x41b764]
0041b537  8a 0e                    mov cl, byte ptr [esi]
0041b539  80 f9 2a                 cmp cl, 0x2a
0041b53c  74 67                    je 0x41b5a5
0041b53e  0f be c1                 movsx eax, cl
0041b541  8d 58 d0                 lea ebx, [eax - 0x30]
0041b544  33 d2                    xor edx, edx
0041b546  83 fb 09                 cmp ebx, 9
0041b549  77 1c                    ja 0x41b567
0041b54b  eb 03                    jmp 0x41b550
0041b54d  8d 49 00                 lea ecx, [ecx]
0041b550  8d 0c 92                 lea ecx, [edx + edx*4]
0041b553  83 c6 04                 add esi, 4
0041b556  8d 54 48 d0              lea edx, [eax + ecx*2 - 0x30]
0041b55a  8a 0e                    mov cl, byte ptr [esi]
0041b55c  0f be c1                 movsx eax, cl
0041b55f  8d 58 d0                 lea ebx, [eax - 0x30]
0041b562  83 fb 09                 cmp ebx, 9
0041b565  76 e9                    jbe 0x41b550
0041b567  83 c6 04                 add esi, 4
0041b56a  85 d2                    test edx, edx
0041b56c  7d 05                    jge 0x41b573
0041b56e  83 cb ff                 or ebx, 0xffffffff
0041b571  eb ad                    jmp 0x41b520
0041b573  8b da                    mov ebx, edx
0041b575  eb a9                    jmp 0x41b520
0041b577  33 d2                    xor edx, edx
0041b579  8d a4 24 00 00 00 00     lea esp, [esp]
0041b580  8a 0e                    mov cl, byte ptr [esi]
0041b582  8d 14 92                 lea edx, [edx + edx*4]
0041b585  8d 54 50 d0              lea edx, [eax + edx*2 - 0x30]
0041b589  0f be c1                 movsx eax, cl
0041b58c  8d 68 d0                 lea ebp, [eax - 0x30]
0041b58f  83 c6 04                 add esi, 4
0041b592  83 fd 09                 cmp ebp, 9
0041b595  76 e9                    jbe 0x41b580
0041b597  8b ea                    mov ebp, edx
0041b599  eb 85                    jmp 0x41b520
0041b59b  83 4c 24 20 04           or dword ptr [esp + 0x20], 4
0041b5a0  e9 6b ff ff ff           jmp 0x41b510
0041b5a5  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0041b5a9  8b 04 b8                 mov eax, dword ptr [eax + edi*4]
0041b5ac  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
0041b5b0  50                       push eax
0041b5b1  51                       push ecx
0041b5b2  e8 d9 03 00 00           call 0x41b990
0041b5b7  8b 18                    mov ebx, dword ptr [eax]
0041b5b9  83 c4 08                 add esp, 8
0041b5bc  47                       inc edi
0041b5bd  83 c6 04                 add esi, 4
0041b5c0  e9 4b ff ff ff           jmp 0x41b510
0041b5c5  81 4c 24 20 80 00 00 00  or dword ptr [esp + 0x20], 0x80
0041b5cd  e9 3e ff ff ff           jmp 0x41b510
0041b5d2  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
0041b5d6  8b 04 ba                 mov eax, dword ptr [edx + edi*4]
0041b5d9  50                       push eax
0041b5da  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0041b5de  50                       push eax
0041b5df  e8 ac 03 00 00           call 0x41b990
0041b5e4  8b 28                    mov ebp, dword ptr [eax]
0041b5e6  83 c4 08                 add esp, 8
0041b5e9  47                       inc edi
0041b5ea  e9 21 ff ff ff           jmp 0x41b510
0041b5ef  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
0041b5f3  8b 14 b9                 mov edx, dword ptr [ecx + edi*4]
0041b5f6  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
0041b5fa  52                       push edx
0041b5fb  50                       push eax
0041b5fc  e8 8f 03 00 00           call 0x41b990
0041b601  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
0041b605  8b 10                    mov edx, dword ptr [eax]
0041b607  51                       push ecx
0041b608  55                       push ebp
0041b609  52                       push edx
0041b60a  8d 44 24 24              lea eax, [esp + 0x24]
0041b60e  50                       push eax
0041b60f  8d 4c 24 30              lea ecx, [esp + 0x30]
0041b613  51                       push ecx
0041b614  e8 47 fa ff ff           call 0x41b060
0041b619  83 c4 1c                 add esp, 0x1c
0041b61c  47                       inc edi
0041b61d  e9 9e fe ff ff           jmp 0x41b4c0
0041b622  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
0041b626  8b 04 ba                 mov eax, dword ptr [edx + edi*4]
0041b629  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
0041b62d  50                       push eax
0041b62e  51                       push ecx
0041b62f  e8 5c 03 00 00           call 0x41b990
0041b634  8a 10                    mov dl, byte ptr [eax]
0041b636  8b 44 24 20              mov eax, dword ptr [esp + 0x20]
0041b63a  83 c4 08                 add esp, 8
0041b63d  88 10                    mov byte ptr [eax], dl
0041b63f  40                       inc eax
0041b640  89 44 24 18              mov dword ptr [esp + 0x18], eax
0041b644  47                       inc edi
0041b645  e9 76 fe ff ff           jmp 0x41b4c0
0041b64a  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0041b64e  8b 0c b8                 mov ecx, dword ptr [eax + edi*4]
0041b651  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
0041b655  51                       push ecx
0041b656  52                       push edx
0041b657  e8 34 03 00 00           call 0x41b990
0041b65c  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
0041b660  8b 10                    mov edx, dword ptr [eax]
0041b662  51                       push ecx
0041b663  55                       push ebp
0041b664  52                       push edx
0041b665  8d 44 24 24              lea eax, [esp + 0x24]
0041b669  50                       push eax
0041b66a  8d 4c 24 30              lea ecx, [esp + 0x30]
0041b66e  51                       push ecx
0041b66f  e8 ac fa ff ff           call 0x41b120
0041b674  83 c4 1c                 add esp, 0x1c
0041b677  47                       inc edi
0041b678  e9 43 fe ff ff           jmp 0x41b4c0
0041b67d  8b 54 24 28              mov edx, dword ptr [esp + 0x28]
0041b681  8b 04 ba                 mov eax, dword ptr [edx + edi*4]
0041b684  8b 4c 24 24              mov ecx, dword ptr [esp + 0x24]
0041b688  50                       push eax
0041b689  51                       push ecx
0041b68a  e8 01 03 00 00           call 0x41b990
0041b68f  d9 00                    fld dword ptr [eax]
0041b691  83 c4 08                 add esp, 8
0041b694  53                       push ebx
0041b695  55                       push ebp
0041b696  83 ec 08                 sub esp, 8
0041b699  8d 54 24 20              lea edx, [esp + 0x20]
0041b69d  dd 1c 24                 fstp qword ptr [esp]
0041b6a0  52                       push edx
0041b6a1  8d 44 24 2c              lea eax, [esp + 0x2c]
0041b6a5  50                       push eax
0041b6a6  e8 55 fb ff ff           call 0x41b200
0041b6ab  83 c4 18                 add esp, 0x18
0041b6ae  47                       inc edi
0041b6af  e9 0c fe ff ff           jmp 0x41b4c0
0041b6b4  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
0041b6b8  8b 14 b9                 mov edx, dword ptr [ecx + edi*4]
0041b6bb  8b 44 24 24              mov eax, dword ptr [esp + 0x24]
0041b6bf  53                       push ebx
0041b6c0  55                       push ebp
0041b6c1  52                       push edx
0041b6c2  50                       push eax
0041b6c3  e8 c8 02 00 00           call 0x41b990
0041b6c8  83 c4 08                 add esp, 8
0041b6cb  50                       push eax
0041b6cc  8d 4c 24 1c              lea ecx, [esp + 0x1c]
0041b6d0  51                       push ecx
0041b6d1  8d 54 24 28              lea edx, [esp + 0x28]
0041b6d5  52                       push edx
0041b6d6  e8 55 fc ff ff           call 0x41b330
0041b6db  83 c4 14                 add esp, 0x14
0041b6de  47                       inc edi
0041b6df  e9 dc fd ff ff           jmp 0x41b4c0
0041b6e4  8b 44 24 28              mov eax, dword ptr [esp + 0x28]
0041b6e8  8b 0c b8                 mov ecx, dword ptr [eax + edi*4]
0041b6eb  8b 54 24 24              mov edx, dword ptr [esp + 0x24]
0041b6ef  51                       push ecx
0041b6f0  52                       push edx
0041b6f1  e8 9a 02 00 00           call 0x41b990
0041b6f6  8b 4c 24 28              mov ecx, dword ptr [esp + 0x28]
0041b6fa  8b 10                    mov edx, dword ptr [eax]
0041b6fc  51                       push ecx
0041b6fd  55                       push ebp
0041b6fe  52                       push edx
0041b6ff  8d 44 24 24              lea eax, [esp + 0x24]
0041b703  50                       push eax
0041b704  8d 4c 24 30              lea ecx, [esp + 0x30]
0041b708  51                       push ecx
0041b709  e8 b2 fc ff ff           call 0x41b3c0
0041b70e  83 c4 1c                 add esp, 0x1c
0041b711  47                       inc edi
0041b712  e9 a9 fd ff ff           jmp 0x41b4c0
0041b717  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0041b71b  88 08                    mov byte ptr [eax], cl
0041b71d  40                       inc eax
0041b71e  89 44 24 18              mov dword ptr [esp + 0x18], eax
0041b722  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041b726  48                       dec eax
0041b727  e9 8f fd ff ff           jmp 0x41b4bb
0041b72c  8b 44 24 18              mov eax, dword ptr [esp + 0x18]
0041b730  c6 00 25                 mov byte ptr [eax], 0x25
0041b733  40                       inc eax
0041b734  89 44 24 18              mov dword ptr [esp + 0x18], eax
0041b738  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0041b73c  85 c0                    test eax, eax
0041b73e  74 05                    je 0x41b745
0041b740  48                       dec eax
0041b741  89 44 24 10              mov dword ptr [esp + 0x10], eax
0041b745  8b 54 24 18              mov edx, dword ptr [esp + 0x18]
0041b749  8b 44 24 2c              mov eax, dword ptr [esp + 0x2c]
0041b74d  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0041b751  c6 02 00                 mov byte ptr [edx], 0
0041b754  89 38                    mov dword ptr [eax], edi
0041b756  8b 44 24 1c              mov eax, dword ptr [esp + 0x1c]
0041b75a  5f                       pop edi
0041b75b  5e                       pop esi
0041b75c  5d                       pop ebp
0041b75d  2b c1                    sub eax, ecx
0041b75f  5b                       pop ebx
0041b760  59                       pop ecx
0041b761  c3                       ret
0041b762  8b ff                    mov edi, edi
0041b764  2c b7 41 00              dd 0x0041b72c
0041b768  17 b7 41 00              dd 0x0041b717
0041b76c  d2 b5 41 00              dd 0x0041b5d2
0041b770  9b b5 41 00              dd 0x0041b59b
0041b774  37 b5 41 00              dd 0x0041b537
0041b778  c5 b5 41 00              dd 0x0041b5c5
0041b77c  77 b5 41 00              dd 0x0041b577
0041b780  ef b5 41 00              dd 0x0041b5ef
0041b784  22 b6 41 00              dd 0x0041b622
0041b788  4a b6 41 00              dd 0x0041b64a
0041b78c  7d b6 41 00              dd 0x0041b67d
0041b790  e4 b6 41 00              dd 0x0041b6e4
0041b794  b4 b6 41 00              dd 0x0041b6b4
0041b798  17 b7 41 00              dd 0x0041b717
