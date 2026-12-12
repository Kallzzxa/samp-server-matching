; FUN_004108c0 @ 0x004108c0, 14 bytes
004108c0  8b 12                    MOV EDX,dword ptr [EDX]
004108c2  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
004108c5  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
004108c8  03 10                    ADD EDX,dword ptr [EAX]
004108ca  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
004108cd  c3                       RET
