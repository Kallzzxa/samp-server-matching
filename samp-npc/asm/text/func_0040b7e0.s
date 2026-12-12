; FUN_0040b7e0 @ 0x0040b7e0, 230 bytes
0040b7e0  53                       push ebx
0040b7e1  56                       push esi
0040b7e2  57                       push edi
0040b7e3  8b d9                    mov ebx, ecx
0040b7e5  e8 66 90 ff ff           call 0x404850
0040b7ea  84 c0                    test al, al
0040b7ec  75 4d                    jne 0x40b83b
0040b7ee  c6 44 24 20 1f           mov byte ptr [esp + 0x20], 0x1f
0040b7f3  e8 f8 68 ff ff           call 0x4020f0
0040b7f8  8b 4c 24 14              mov ecx, dword ptr [esp + 0x14]
0040b7fc  66 8b 54 24 18           mov dx, word ptr [esp + 0x18]
0040b801  6a 00                    push 0
0040b803  50                       push eax
0040b804  6a 00                    push 0
0040b806  6a 00                    push 0
0040b808  83 ec 08                 sub esp, 8
0040b80b  8b c4                    mov eax, esp
0040b80d  6a 00                    push 0
0040b80f  6a 08                    push 8
0040b811  89 08                    mov dword ptr [eax], ecx
0040b813  6a 00                    push 0
0040b815  66 89 50 04              mov word ptr [eax + 4], dx
0040b819  6a 08                    push 8
0040b81b  8d 44 24 48              lea eax, [esp + 0x48]
0040b81f  50                       push eax
0040b820  8b cb                    mov ecx, ebx
0040b822  e8 d9 c0 ff ff           call 0x407900
0040b827  8b 4c 24 10              mov ecx, dword ptr [esp + 0x10]
0040b82b  c7 81 62 0c 00 00 02 00 00 00 mov dword ptr [ecx + 0xc62], 2
0040b835  5f                       pop edi
0040b836  5e                       pop esi
0040b837  5b                       pop ebx
0040b838  c2 14 00                 ret 0x14
0040b83b  0f b6 8b 33 03 00 00     movzx ecx, byte ptr [ebx + 0x333]
0040b842  8b 54 24 20              mov edx, dword ptr [esp + 0x20]
0040b846  4a                       dec edx
0040b847  3b ca                    cmp ecx, edx
0040b849  75 5c                    jne 0x40b8a7
0040b84b  8b 74 24 1c              mov esi, dword ptr [esp + 0x1c]
0040b84f  46                       inc esi
0040b850  8d bb 33 02 00 00        lea edi, [ebx + 0x233]
0040b856  33 c0                    xor eax, eax
0040b858  f3 a6                    repe cmpsb byte ptr [esi], byte ptr es:[edi]
0040b85a  75 4b                    jne 0x40b8a7
0040b85c  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0040b860  c7 80 62 0c 00 00 05 00 00 00 mov dword ptr [eax + 0xc62], 5
0040b86a  8a 8b 80 0d 00 00        mov cl, byte ptr [ebx + 0xd80]
0040b870  84 c9                    test cl, cl
0040b872  75 12                    jne 0x40b886
0040b874  6a 00                    push 0
0040b876  6a 00                    push 0
0040b878  50                       push eax
0040b879  8b cb                    mov ecx, ebx
0040b87b  e8 90 de ff ff           call 0x409710
0040b880  5f                       pop edi
0040b881  5e                       pop esi
0040b882  5b                       pop ebx
0040b883  c2 14 00                 ret 0x14
0040b886  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040b88a  66 8b 44 24 18           mov ax, word ptr [esp + 0x18]
0040b88f  83 ec 08                 sub esp, 8
0040b892  8b cc                    mov ecx, esp
0040b894  89 11                    mov dword ptr [ecx], edx
0040b896  66 89 41 04              mov word ptr [ecx + 4], ax
0040b89a  8b cb                    mov ecx, ebx
0040b89c  e8 af e3 ff ff           call 0x409c50
0040b8a1  5f                       pop edi
0040b8a2  5e                       pop esi
0040b8a3  5b                       pop ebx
0040b8a4  c2 14 00                 ret 0x14
0040b8a7  c6 44 24 20 25           mov byte ptr [esp + 0x20], 0x25
0040b8ac  e8 3f 68 ff ff           call 0x4020f0
0040b8b1  8b 54 24 14              mov edx, dword ptr [esp + 0x14]
0040b8b5  6a 00                    push 0
0040b8b7  50                       push eax
0040b8b8  66 8b 44 24 20           mov ax, word ptr [esp + 0x20]
0040b8bd  6a 00                    push 0
0040b8bf  6a 00                    push 0
0040b8c1  83 ec 08                 sub esp, 8
0040b8c4  8b cc                    mov ecx, esp
