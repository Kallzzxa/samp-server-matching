; FUN_004148f0 @ 0x004148f0, 54 bytes
004148f0  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
004148f3  56                       PUSH ESI
004148f4  3b 50 54                 CMP EDX,dword ptr [EAX + 0x54]
004148f7  74 0c                    JZ 0x00414905
004148f9  c7 01 00 00 00 00        MOV dword ptr [ECX],0x0
004148ff  8b 50 54                 MOV EDX,dword ptr [EAX + 0x54]
00414902  89 51 0c                 MOV dword ptr [ECX + 0xc],EDX
00414905  8b 70 30                 MOV ESI,dword ptr [EAX + 0x30]
00414908  8b 11                    MOV EDX,dword ptr [ECX]
0041490a  3b d6                    CMP EDX,ESI
0041490c  5e                       POP ESI
0041490d  73 14                    JNC 0x00414923
0041490f  89 50 30                 MOV dword ptr [EAX + 0x30],EDX
00414912  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00414915  89 50 38                 MOV dword ptr [EAX + 0x38],EDX
00414918  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0041491b  89 48 3c                 MOV dword ptr [EAX + 0x3c],ECX
0041491e  e8 8d fc ff ff           CALL 0x004145b0
00414923  33 c0                    XOR EAX,EAX
00414925  c3                       RET
