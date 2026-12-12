; FUN_0040b770 @ 0x0040b770, 40 bytes
0040b770  8b 44 24 10              mov eax, dword ptr [esp + 0x10]
0040b774  8b 54 24 0c              mov edx, dword ptr [esp + 0xc]
0040b778  50                       push eax
0040b779  6a 00                    push 0
0040b77b  52                       push edx
0040b77c  8b 54 24 10              mov edx, dword ptr [esp + 0x10]
0040b780  83 ec 08                 sub esp, 8
0040b783  8b c4                    mov eax, esp
0040b785  89 10                    mov dword ptr [eax], edx
0040b787  66 8b 54 24 1c           mov dx, word ptr [esp + 0x1c]
0040b78c  66 89 50 04              mov word ptr [eax + 4], dx
0040b790  e8 9b e8 ff ff           call 0x40a030
0040b795  c2 10 00                 ret 0x10
