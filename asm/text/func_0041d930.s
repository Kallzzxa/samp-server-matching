; FUN_0041d930 @ 0x0041d930, 118 bytes
0041d930  a1 68 a1 4c 00           MOV EAX,[0x004ca168]
0041d935  85 c0                    TEST EAX,EAX
0041d937  75 67                    JNZ 0x0041d9a0
0041d939  a1 2c a1 4c 00           MOV EAX,[0x004ca12c]
0041d93e  85 c0                    TEST EAX,EAX
0041d940  74 07                    JZ 0x0041d949
0041d942  e8 19 a2 ff ff           CALL 0x00417b60
0041d947  eb 05                    JMP 0x0041d94e
0041d949  e8 72 a5 fe ff           CALL 0x00407ec0
0041d94e  8b 08                    MOV ECX,dword ptr [EAX]
0041d950  89 0d 60 a1 4c 00        MOV dword ptr [0x004ca160],ECX
0041d956  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0041d959  89 15 64 a1 4c 00        MOV dword ptr [0x004ca164],EDX
0041d95f  8d 48 0c                 LEA ECX,[EAX + 0xc]
0041d962  8b 11                    MOV EDX,dword ptr [ECX]
0041d964  89 15 6c a1 4c 00        MOV dword ptr [0x004ca16c],EDX
0041d96a  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0041d96d  89 15 70 a1 4c 00        MOV dword ptr [0x004ca170],EDX
0041d973  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0041d976  89 15 74 a1 4c 00        MOV dword ptr [0x004ca174],EDX
0041d97c  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0041d97f  89 15 78 a1 4c 00        MOV dword ptr [0x004ca178],EDX
0041d985  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
0041d988  89 15 7c a1 4c 00        MOV dword ptr [0x004ca17c],EDX
0041d98e  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
0041d991  89 0d 80 a1 4c 00        MOV dword ptr [0x004ca180],ECX
0041d997  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0041d99a  89 15 68 a1 4c 00        MOV dword ptr [0x004ca168],EDX
0041d9a0  ff 25 60 a1 4c 00        JMP dword ptr [0x004ca160]
