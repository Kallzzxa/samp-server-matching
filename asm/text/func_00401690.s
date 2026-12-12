; FUN_00401690 @ 0x00401690, 30 bytes
00401690  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00401694  8b 08                    MOV ECX,dword ptr [EAX]
00401696  8b 51 20                 MOV EDX,dword ptr [ECX + 0x20]
00401699  8b 41 24                 MOV EAX,dword ptr [ECX + 0x24]
0040169c  0f bf 49 0a              MOVSX ECX,word ptr [ECX + 0xa]
004016a0  2b c2                    SUB EAX,EDX
004016a2  99                       CDQ
004016a3  f7 f9                    IDIV ECX
004016a5  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004016a9  89 02                    MOV dword ptr [EDX],EAX
004016ab  33 c0                    XOR EAX,EAX
004016ad  c3                       RET
