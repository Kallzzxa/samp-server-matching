; FUN_004073a0 @ 0x004073a0, 39 bytes
004073a0  8b 14 8d 20 d4 4e 00     MOV EDX,dword ptr [ECX*0x4 + 0x4ed420]
004073a7  03 d0                    ADD EDX,EAX
004073a9  89 14 8d 20 d4 4e 00     MOV dword ptr [ECX*0x4 + 0x4ed420],EDX
004073b0  8b c2                    MOV EAX,EDX
004073b2  8b 14 8d 44 d4 4e 00     MOV EDX,dword ptr [ECX*0x4 + 0x4ed444]
004073b9  3b c2                    CMP EAX,EDX
004073bb  8d 0c 8d 44 d4 4e 00     LEA ECX,[ECX*0x4 + 0x4ed444]
004073c2  7e 02                    JLE 0x004073c6
004073c4  89 01                    MOV dword ptr [ECX],EAX
004073c6  c3                       RET
