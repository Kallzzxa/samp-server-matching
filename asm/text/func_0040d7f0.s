; FUN_0040d7f0 @ 0x0040d7f0, 66 bytes
0040d7f0  8b 08                    MOV ECX,dword ptr [EAX]
0040d7f2  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0040d7f5  89 51 14                 MOV dword ptr [ECX + 0x14],EDX
0040d7f8  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0040d7fb  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
0040d7fe  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
0040d801  89 51 4c                 MOV dword ptr [ECX + 0x4c],EDX
0040d804  8b 50 14                 MOV EDX,dword ptr [EAX + 0x14]
0040d807  89 51 48                 MOV dword ptr [ECX + 0x48],EDX
0040d80a  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
0040d80d  89 51 34                 MOV dword ptr [ECX + 0x34],EDX
0040d810  66 8b 50 1c              MOV DX,word ptr [EAX + 0x1c]
0040d814  66 89 51 32              MOV word ptr [ECX + 0x32],DX
0040d818  8b 11                    MOV EDX,dword ptr [ECX]
0040d81a  56                       PUSH ESI
0040d81b  8b 70 30                 MOV ESI,dword ptr [EAX + 0x30]
0040d81e  89 72 30                 MOV dword ptr [EDX + 0x30],ESI
0040d821  8b 70 34                 MOV ESI,dword ptr [EAX + 0x34]
0040d824  89 72 34                 MOV dword ptr [EDX + 0x34],ESI
0040d827  8b 50 38                 MOV EDX,dword ptr [EAX + 0x38]
0040d82a  89 51 6c                 MOV dword ptr [ECX + 0x6c],EDX
0040d82d  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
0040d830  5e                       POP ESI
0040d831  c3                       RET
