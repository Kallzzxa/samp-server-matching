; FUN_0049d9d0 @ 0x0049d9d0, 129 bytes
0049d9d0  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
0049d9d5  66 3d ff ff              CMP AX,0xffff
0049d9d9  75 30                    JNZ 0x0049da0b
0049d9db  66 89 81 a4 00 00 00     MOV word ptr [ECX + 0xa4],AX
0049d9e2  33 c0                    XOR EAX,EAX
0049d9e4  89 81 a8 00 00 00        MOV dword ptr [ECX + 0xa8],EAX
0049d9ea  89 81 ac 00 00 00        MOV dword ptr [ECX + 0xac],EAX
0049d9f0  89 81 b0 00 00 00        MOV dword ptr [ECX + 0xb0],EAX
0049d9f6  89 81 b4 00 00 00        MOV dword ptr [ECX + 0xb4],EAX
0049d9fc  89 81 b8 00 00 00        MOV dword ptr [ECX + 0xb8],EAX
0049da02  89 81 bc 00 00 00        MOV dword ptr [ECX + 0xbc],EAX
0049da08  c2 0c 00                 RET 0xc
0049da0b  66 89 81 a4 00 00 00     MOV word ptr [ECX + 0xa4],AX
0049da12  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0049da16  8b 10                    MOV EDX,dword ptr [EAX]
0049da18  89 91 a8 00 00 00        MOV dword ptr [ECX + 0xa8],EDX
0049da1e  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0049da21  89 91 ac 00 00 00        MOV dword ptr [ECX + 0xac],EDX
0049da27  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0049da2a  89 81 b0 00 00 00        MOV dword ptr [ECX + 0xb0],EAX
0049da30  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0049da34  8b 10                    MOV EDX,dword ptr [EAX]
0049da36  89 91 b4 00 00 00        MOV dword ptr [ECX + 0xb4],EDX
0049da3c  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0049da3f  89 91 b8 00 00 00        MOV dword ptr [ECX + 0xb8],EDX
0049da45  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0049da48  89 81 bc 00 00 00        MOV dword ptr [ECX + 0xbc],EAX
0049da4e  c2 0c 00                 RET 0xc
