; FUN_0040b7a0 @ 0x0040b7a0, 30 bytes
0040b7a0  8b 54 24 04              mov edx, dword ptr [esp + 4]
0040b7a4  6a 00                    push 0
0040b7a6  83 ec 08                 sub esp, 8
0040b7a9  8b c4                    mov eax, esp
0040b7ab  89 10                    mov dword ptr [eax], edx
0040b7ad  66 8b 54 24 14           mov dx, word ptr [esp + 0x14]
0040b7b2  66 89 50 04              mov word ptr [eax + 4], dx
0040b7b6  e8 55 e7 ff ff           call 0x409f10
0040b7bb  c2 08 00                 ret 8
