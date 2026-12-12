; FUN_0040b7c0 @ 0x0040b7c0, 30 bytes
0040b7c0  8b 54 24 04              mov edx, dword ptr [esp + 4]
0040b7c4  6a 00                    push 0
0040b7c6  83 ec 08                 sub esp, 8
0040b7c9  8b c4                    mov eax, esp
0040b7cb  89 10                    mov dword ptr [eax], edx
0040b7cd  66 8b 54 24 14           mov dx, word ptr [esp + 0x14]
0040b7d2  66 89 50 04              mov word ptr [eax + 4], dx
0040b7d6  e8 c5 e5 ff ff           call 0x409da0
0040b7db  c2 08 00                 ret 8
