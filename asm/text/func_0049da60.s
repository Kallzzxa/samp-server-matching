; FUN_0049da60 @ 0x0049da60, 146 bytes
0049da60  66 8b 44 24 04           MOV AX,word ptr [ESP + 0x4]
0049da65  66 3d ff ff              CMP AX,0xffff
0049da69  75 37                    JNZ 0x0049daa2
0049da6b  66 89 81 a6 00 00 00     MOV word ptr [ECX + 0xa6],AX
0049da72  33 c0                    XOR EAX,EAX
0049da74  89 81 a8 00 00 00        MOV dword ptr [ECX + 0xa8],EAX
0049da7a  89 81 ac 00 00 00        MOV dword ptr [ECX + 0xac],EAX
0049da80  89 81 b0 00 00 00        MOV dword ptr [ECX + 0xb0],EAX
0049da86  89 81 b4 00 00 00        MOV dword ptr [ECX + 0xb4],EAX
0049da8c  89 81 b8 00 00 00        MOV dword ptr [ECX + 0xb8],EAX
0049da92  c6 81 c0 00 00 00 01     MOV byte ptr [ECX + 0xc0],0x1
0049da99  89 81 bc 00 00 00        MOV dword ptr [ECX + 0xbc],EAX
0049da9f  c2 10 00                 RET 0x10
0049daa2  66 89 81 a6 00 00 00     MOV word ptr [ECX + 0xa6],AX
0049daa9  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0049daad  8b 10                    MOV EDX,dword ptr [EAX]
0049daaf  89 91 a8 00 00 00        MOV dword ptr [ECX + 0xa8],EDX
0049dab5  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0049dab8  89 91 ac 00 00 00        MOV dword ptr [ECX + 0xac],EDX
0049dabe  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0049dac1  89 81 b0 00 00 00        MOV dword ptr [ECX + 0xb0],EAX
0049dac7  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0049dacb  8b 10                    MOV EDX,dword ptr [EAX]
0049dacd  89 91 b4 00 00 00        MOV dword ptr [ECX + 0xb4],EDX
0049dad3  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0049dad6  89 91 b8 00 00 00        MOV dword ptr [ECX + 0xb8],EDX
0049dadc  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0049dadf  8a 54 24 10              MOV DL,byte ptr [ESP + 0x10]
0049dae3  88 91 c0 00 00 00        MOV byte ptr [ECX + 0xc0],DL
0049dae9  89 81 bc 00 00 00        MOV dword ptr [ECX + 0xbc],EAX
0049daef  c2 10 00                 RET 0x10
