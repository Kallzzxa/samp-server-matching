; FUN_0040d860 @ 0x0040d860, 47 bytes
0040d860  8b 44 24 04              mov eax, dword ptr [esp + 4]
0040d864  83 c8 01                 or eax, 1
0040d867  c7 05 64 e2 43 00 00 00 00 00 mov dword ptr [0x43e264], 0
0040d871  a3 60 36 44 00           mov dword ptr [0x443660], eax
0040d876  b9 64 36 44 00           mov ecx, 0x443664
0040d87b  ba 6f 02 00 00           mov edx, 0x26f
0040d880  69 c0 cd 0d 01 00        imul eax, eax, 0x10dcd
0040d886  89 01                    mov dword ptr [ecx], eax
0040d888  83 c1 04                 add ecx, 4
0040d88b  4a                       dec edx
0040d88c  75 f2                    jne 0x40d880
0040d88e  c3                       ret
