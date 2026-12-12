; FUN_00401570 @ 0x00401570, 30 bytes
00401570  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00401574  8b 08                    MOV ECX,dword ptr [EAX]
00401576  8b 51 24                 MOV EDX,dword ptr [ECX + 0x24]
00401579  8b 41 28                 MOV EAX,dword ptr [ECX + 0x28]
0040157c  0f bf 49 0a              MOVSX ECX,word ptr [ECX + 0xa]
00401580  2b c2                    SUB EAX,EDX
00401582  99                       CDQ
00401583  f7 f9                    IDIV ECX
00401585  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00401589  89 02                    MOV dword ptr [EDX],EAX
0040158b  33 c0                    XOR EAX,EAX
0040158d  c3                       RET
