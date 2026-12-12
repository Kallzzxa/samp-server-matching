; FUN_004073d0 @ 0x004073d0, 28 bytes
004073d0  89 04 8d 20 d4 4e 00     MOV dword ptr [ECX*0x4 + 0x4ed420],EAX
004073d7  8b 14 8d 44 d4 4e 00     MOV EDX,dword ptr [ECX*0x4 + 0x4ed444]
004073de  3b c2                    CMP EAX,EDX
004073e0  8d 0c 8d 44 d4 4e 00     LEA ECX,[ECX*0x4 + 0x4ed444]
004073e7  7e 02                    JLE 0x004073eb
004073e9  89 01                    MOV dword ptr [ECX],EAX
004073eb  c3                       RET
