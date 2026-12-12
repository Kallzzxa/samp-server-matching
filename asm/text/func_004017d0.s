; FUN_004017d0 @ 0x004017d0, 30 bytes
004017d0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004017d4  8b 08                    MOV ECX,dword ptr [EAX]
004017d6  8b 51 2c                 MOV EDX,dword ptr [ECX + 0x2c]
004017d9  8b 41 30                 MOV EAX,dword ptr [ECX + 0x30]
004017dc  0f bf 49 0a              MOVSX ECX,word ptr [ECX + 0xa]
004017e0  2b c2                    SUB EAX,EDX
004017e2  99                       CDQ
004017e3  f7 f9                    IDIV ECX
004017e5  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004017e9  89 02                    MOV dword ptr [EDX],EAX
004017eb  33 c0                    XOR EAX,EAX
004017ed  c3                       RET
