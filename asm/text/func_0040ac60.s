; FUN_0040ac60 @ 0x0040ac60, 44 bytes
0040ac60  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0040ac63  8d 50 20                 LEA EDX,[EAX + 0x20]
0040ac66  89 50 10                 MOV dword ptr [EAX + 0x10],EDX
0040ac69  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0040ac6d  33 c9                    XOR ECX,ECX
0040ac6f  83 c2 e0                 ADD EDX,-0x20
0040ac72  c1 ea 04                 SHR EDX,0x4
0040ac75  89 08                    MOV dword ptr [EAX],ECX
0040ac77  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0040ac7a  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
0040ac7d  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
0040ac80  66 89 50 18              MOV word ptr [EAX + 0x18],DX
0040ac84  c6 40 1a 01              MOV byte ptr [EAX + 0x1a],0x1
0040ac88  88 48 1b                 MOV byte ptr [EAX + 0x1b],CL
0040ac8b  c3                       RET
