; FUN_0044e360 @ 0x0044e360, 202 bytes
0044e360  56                       PUSH ESI
0044e361  8b f1                    MOV ESI,ECX
0044e363  8b 06                    MOV EAX,dword ptr [ESI]
0044e365  85 c0                    TEST EAX,EAX
0044e367  6a 0c                    PUSH 0xc
0044e369  75 2f                    JNZ 0x0044e39a
0044e36b  e8 81 2f 05 00           CALL 0x004a12f1
0044e370  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0044e374  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0044e377  8b 11                    MOV EDX,dword ptr [ECX]
0044e379  89 10                    MOV dword ptr [EAX],EDX
0044e37b  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0044e37e  89 40 08                 MOV dword ptr [EAX + 0x8],EAX
0044e381  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0044e384  89 40 04                 MOV dword ptr [EAX + 0x4],EAX
0044e387  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0044e38a  83 c4 04                 ADD ESP,0x4
0044e38d  c7 06 01 00 00 00        MOV dword ptr [ESI],0x1
0044e393  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0044e396  5e                       POP ESI
0044e397  c2 04 00                 RET 0x4
0044e39a  83 f8 01                 CMP EAX,0x1
0044e39d  75 47                    JNZ 0x0044e3e6
0044e39f  e8 4d 2f 05 00           CALL 0x004a12f1
0044e3a4  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0044e3a7  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0044e3aa  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0044e3ad  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0044e3b0  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0044e3b3  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
0044e3b6  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0044e3b9  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044e3bc  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0044e3bf  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0044e3c2  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0044e3c5  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0044e3c8  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0044e3cb  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0044e3cf  8b 08                    MOV ECX,dword ptr [EAX]
0044e3d1  89 0a                    MOV dword ptr [EDX],ECX
0044e3d3  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0044e3d6  83 c4 04                 ADD ESP,0x4
0044e3d9  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0044e3dc  c7 06 02 00 00 00        MOV dword ptr [ESI],0x2
0044e3e2  5e                       POP ESI
0044e3e3  c2 04 00                 RET 0x4
0044e3e6  e8 06 2f 05 00           CALL 0x004a12f1
0044e3eb  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0044e3ef  8b 11                    MOV EDX,dword ptr [ECX]
0044e3f1  89 10                    MOV dword ptr [EAX],EDX
0044e3f3  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044e3f6  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0044e3f9  89 42 08                 MOV dword ptr [EDX + 0x8],EAX
0044e3fc  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044e3ff  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0044e402  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
0044e405  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044e408  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0044e40b  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0044e40e  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
0044e411  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044e414  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0044e417  83 c4 04                 ADD ESP,0x4
0044e41a  3b ca                    CMP ECX,EDX
0044e41c  75 06                    JNZ 0x0044e424
0044e41e  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0044e421  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0044e424  ff 06                    INC dword ptr [ESI]
0044e426  5e                       POP ESI
0044e427  c2 04 00                 RET 0x4
