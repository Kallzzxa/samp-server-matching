; FUN_0040e850 @ 0x0040e850, 66 bytes
0040e850  8b 44 24 08              mov eax, dword ptr [esp + 8]
0040e854  8b 00                    mov eax, dword ptr [eax]
0040e856  56                       push esi
0040e857  57                       push edi
0040e858  8d 70 08                 lea esi, [eax + 8]
0040e85b  6a 00                    push 0
0040e85d  8b ce                    mov ecx, esi
0040e85f  e8 4c 08 00 00           call 0x40f0b0
0040e864  8b 4c 24 0c              mov ecx, dword ptr [esp + 0xc]
0040e868  66 8b 39                 mov di, word ptr [ecx]
0040e86b  8b 10                    mov edx, dword ptr [eax]
0040e86d  66 3b 7a 11              cmp di, word ptr [edx + 0x11]
0040e871  73 06                    jae 0x40e879
0040e873  5f                       pop edi
0040e874  83 c8 ff                 or eax, 0xffffffff
0040e877  5e                       pop esi
0040e878  c3                       ret
0040e879  6a 00                    push 0
0040e87b  8b ce                    mov ecx, esi
0040e87d  e8 2e 08 00 00           call 0x40f0b0
0040e882  8b 00                    mov eax, dword ptr [eax]
0040e884  33 c9                    xor ecx, ecx
0040e886  66 3b 78 11              cmp di, word ptr [eax + 0x11]
0040e88a  5f                       pop edi
0040e88b  0f 95 c1                 setne cl
0040e88e  5e                       pop esi
0040e88f  8b c1                    mov eax, ecx
0040e891  c3                       ret
