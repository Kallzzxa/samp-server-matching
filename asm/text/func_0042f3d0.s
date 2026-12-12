; FUN_0042f3d0 @ 0x0042f3d0, 106 bytes
0042f3d0  56                       PUSH ESI
0042f3d1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0042f3d5  6a 00                    PUSH 0x0
0042f3d7  56                       PUSH ESI
0042f3d8  e8 c3 60 fe ff           CALL 0x004154a0
0042f3dd  83 c4 08                 ADD ESP,0x8
0042f3e0  85 c0                    TEST EAX,EAX
0042f3e2  74 54                    JZ 0x0042f438
0042f3e4  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
0042f3e7  85 c9                    TEST ECX,ECX
0042f3e9  7c 4d                    JL 0x0042f438
0042f3eb  7f 07                    JG 0x0042f3f4
0042f3ed  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
0042f3f0  85 c9                    TEST ECX,ECX
0042f3f2  76 44                    JBE 0x0042f438
0042f3f4  8a 48 18                 MOV CL,byte ptr [EAX + 0x18]
0042f3f7  84 c9                    TEST CL,CL
0042f3f9  74 12                    JZ 0x0042f40d
0042f3fb  6a ff                    PUSH -0x1
0042f3fd  68 84 7f 4b 00           PUSH 0x4b7f84
0042f402  56                       PUSH ESI
0042f403  e8 68 f5 ff ff           CALL 0x0042e970
0042f408  83 c4 0c                 ADD ESP,0xc
0042f40b  5e                       POP ESI
0042f40c  c3                       RET
0042f40d  8a 48 19                 MOV CL,byte ptr [EAX + 0x19]
0042f410  84 c9                    TEST CL,CL
0042f412  74 13                    JZ 0x0042f427
0042f414  dd 00                    FLD double ptr [EAX]
0042f416  83 ec 08                 SUB ESP,0x8
0042f419  dd 1c 24                 FSTP double ptr [ESP]
0042f41c  56                       PUSH ESI
0042f41d  e8 2e f5 ff ff           CALL 0x0042e950
0042f422  83 c4 0c                 ADD ESP,0xc
0042f425  5e                       POP ESI
0042f426  c3                       RET
0042f427  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0042f42a  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0042f42d  51                       PUSH ECX
0042f42e  52                       PUSH EDX
0042f42f  56                       PUSH ESI
0042f430  e8 9b e9 fd ff           CALL 0x0040ddd0
0042f435  83 c4 0c                 ADD ESP,0xc
0042f438  5e                       POP ESI
0042f439  c3                       RET
