; FUN_0045c520 @ 0x0045c520, 91 bytes
0045c520  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045c524  3b 81 e0 02 00 00        CMP EAX,dword ptr [ECX + 0x2e0]
0045c52a  76 0c                    JBE 0x0045c538
0045c52c  c7 81 d8 02 00 00 f4 01 00 00 MOV dword ptr [ECX + 0x2d8],0x1f4
0045c536  eb 06                    JMP 0x0045c53e
0045c538  89 81 d8 02 00 00        MOV dword ptr [ECX + 0x2d8],EAX
0045c53e  8b 91 d8 02 00 00        MOV EDX,dword ptr [ECX + 0x2d8]
0045c544  b8 1e 00 00 00           MOV EAX,0x1e
0045c549  3b d0                    CMP EDX,EAX
0045c54b  73 06                    JNC 0x0045c553
0045c54d  89 81 d8 02 00 00        MOV dword ptr [ECX + 0x2d8],EAX
0045c553  8b 91 20 07 00 00        MOV EDX,dword ptr [ECX + 0x720]
0045c559  8b 81 24 07 00 00        MOV EAX,dword ptr [ECX + 0x724]
0045c55f  03 c2                    ADD EAX,EDX
0045c561  8b 91 d8 02 00 00        MOV EDX,dword ptr [ECX + 0x2d8]
0045c567  d1 e0                    SHL EAX,0x1
0045c569  3b d0                    CMP EDX,EAX
0045c56b  73 06                    JNC 0x0045c573
0045c56d  89 81 d8 02 00 00        MOV dword ptr [ECX + 0x2d8],EAX
0045c573  e8 18 ed ff ff           CALL 0x0045b290
0045c578  c2 04 00                 RET 0x4
