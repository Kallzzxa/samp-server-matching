; FUN_0045bd60 @ 0x0045bd60, 83 bytes
0045bd60  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0045bd63  56                       PUSH ESI
0045bd64  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
0045bd67  3b f2                    CMP ESI,EDX
0045bd69  77 06                    JA 0x0045bd71
0045bd6b  2b d6                    SUB EDX,ESI
0045bd6d  8b c2                    MOV EAX,EDX
0045bd6f  eb 07                    JMP 0x0045bd78
0045bd71  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
0045bd74  2b c6                    SUB EAX,ESI
0045bd76  03 c2                    ADD EAX,EDX
0045bd78  85 c0                    TEST EAX,EAX
0045bd7a  74 2b                    JZ 0x0045bda7
0045bd7c  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
0045bd7f  8d 46 01                 LEA EAX,[ESI + 0x1]
0045bd82  3b c2                    CMP EAX,EDX
0045bd84  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0045bd87  75 07                    JNZ 0x0045bd90
0045bd89  c7 41 04 00 00 00 00     MOV dword ptr [ECX + 0x4],0x0
0045bd90  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045bd93  85 c0                    TEST EAX,EAX
0045bd95  75 08                    JNZ 0x0045bd9f
0045bd97  8b 01                    MOV EAX,dword ptr [ECX]
0045bd99  8b 44 90 fc              MOV EAX,dword ptr [EAX + EDX*0x4 + -0x4]
0045bd9d  5e                       POP ESI
0045bd9e  c3                       RET
0045bd9f  8b 09                    MOV ECX,dword ptr [ECX]
0045bda1  8b 44 81 fc              MOV EAX,dword ptr [ECX + EAX*0x4 + -0x4]
0045bda5  5e                       POP ESI
0045bda6  c3                       RET
0045bda7  6a 40                    PUSH 0x40
0045bda9  e8 43 55 04 00           CALL 0x004a12f1
0045bdae  83 c4 04                 ADD ESP,0x4
0045bdb1  5e                       POP ESI
0045bdb2  c3                       RET
