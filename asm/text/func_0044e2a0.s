; FUN_0044e2a0 @ 0x0044e2a0, 189 bytes
0044e2a0  56                       PUSH ESI
0044e2a1  8b f1                    MOV ESI,ECX
0044e2a3  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0044e2a6  85 c0                    TEST EAX,EAX
0044e2a8  75 2d                    JNZ 0x0044e2d7
0044e2aa  6a 40                    PUSH 0x40
0044e2ac  e8 40 30 05 00           CALL 0x004a12f1
0044e2b1  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0044e2b5  89 06                    MOV dword ptr [ESI],EAX
0044e2b7  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0044e2be  c7 46 08 01 00 00 00     MOV dword ptr [ESI + 0x8],0x1
0044e2c5  8b 11                    MOV EDX,dword ptr [ECX]
0044e2c7  83 c4 04                 ADD ESP,0x4
0044e2ca  89 10                    MOV dword ptr [EAX],EDX
0044e2cc  c7 46 0c 10 00 00 00     MOV dword ptr [ESI + 0xc],0x10
0044e2d3  5e                       POP ESI
0044e2d4  c2 04 00                 RET 0x4
0044e2d7  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0044e2da  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0044e2de  8b 0e                    MOV ECX,dword ptr [ESI]
0044e2e0  8b 12                    MOV EDX,dword ptr [EDX]
0044e2e2  89 14 81                 MOV dword ptr [ECX + EAX*0x4],EDX
0044e2e5  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0044e2e8  57                       PUSH EDI
0044e2e9  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
0044e2ec  47                       INC EDI
0044e2ed  8b cf                    MOV ECX,EDI
0044e2ef  3b c8                    CMP ECX,EAX
0044e2f1  89 7e 08                 MOV dword ptr [ESI + 0x8],EDI
0044e2f4  75 07                    JNZ 0x0044e2fd
0044e2f6  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
0044e2fd  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044e300  3b 4e 04                 CMP ECX,dword ptr [ESI + 0x4]
0044e303  75 53                    JNZ 0x0044e358
0044e305  8d 14 c5 00 00 00 00     LEA EDX,[EAX*0x8 + 0x0]
0044e30c  52                       PUSH EDX
0044e30d  e8 df 2f 05 00           CALL 0x004a12f1
0044e312  8b f8                    MOV EDI,EAX
0044e314  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0044e317  83 c4 04                 ADD ESP,0x4
0044e31a  33 c9                    XOR ECX,ECX
0044e31c  85 c0                    TEST EAX,EAX
0044e31e  76 19                    JBE 0x0044e339
0044e320  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0044e323  03 c1                    ADD EAX,ECX
0044e325  33 d2                    XOR EDX,EDX
0044e327  f7 76 0c                 DIV dword ptr [ESI + 0xc]
0044e32a  8b 06                    MOV EAX,dword ptr [ESI]
0044e32c  41                       INC ECX
0044e32d  8b 14 90                 MOV EDX,dword ptr [EAX + EDX*0x4]
0044e330  89 54 8f fc              MOV dword ptr [EDI + ECX*0x4 + -0x4],EDX
0044e334  3b 4e 0c                 CMP ECX,dword ptr [ESI + 0xc]
0044e337  72 e7                    JC 0x0044e320
0044e339  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0044e33c  8b 0e                    MOV ECX,dword ptr [ESI]
0044e33e  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0044e341  03 c0                    ADD EAX,EAX
0044e343  51                       PUSH ECX
0044e344  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0044e34b  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0044e34e  e8 15 30 05 00           CALL 0x004a1368
0044e353  83 c4 04                 ADD ESP,0x4
0044e356  89 3e                    MOV dword ptr [ESI],EDI
0044e358  5f                       POP EDI
0044e359  5e                       POP ESI
0044e35a  c2 04 00                 RET 0x4
