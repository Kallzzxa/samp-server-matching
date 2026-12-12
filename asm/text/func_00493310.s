; FUN_00493310 @ 0x00493310, 38 bytes
00493310  8b c1                    MOV EAX,ECX
00493312  56                       PUSH ESI
00493313  8d 90 00 80 01 00        LEA EDX,[EAX + 0x18000]
00493319  be 00 10 00 00           MOV ESI,0x1000
0049331e  33 c9                    XOR ECX,ECX
00493320  89 8a 00 c0 ff ff        MOV dword ptr [EDX + 0xffffc000],ECX
00493326  89 0a                    MOV dword ptr [EDX],ECX
00493328  83 c2 04                 ADD EDX,0x4
0049332b  4e                       DEC ESI
0049332c  75 f2                    JNZ 0x00493320
0049332e  89 88 00 c0 01 00        MOV dword ptr [EAX + 0x1c000],ECX
00493334  5e                       POP ESI
00493335  c3                       RET
