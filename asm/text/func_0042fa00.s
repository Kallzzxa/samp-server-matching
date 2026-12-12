; FUN_0042fa00 @ 0x0042fa00, 208 bytes
0042fa00  56                       PUSH ESI
0042fa01  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0042fa05  85 f6                    TEST ESI,ESI
0042fa07  75 04                    JNZ 0x0042fa0d
0042fa09  33 c0                    XOR EAX,EAX
0042fa0b  5e                       POP ESI
0042fa0c  c3                       RET
0042fa0d  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0042fa10  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
0042fa13  53                       PUSH EBX
0042fa14  57                       PUSH EDI
0042fa15  51                       PUSH ECX
0042fa16  e8 35 84 fd ff           CALL 0x00407e50
0042fa1b  8b 7e 18                 MOV EDI,dword ptr [ESI + 0x18]
0042fa1e  83 c4 04                 ADD ESP,0x4
0042fa21  e8 9a c8 fd ff           CALL 0x0040c2c0
0042fa26  8b 06                    MOV EAX,dword ptr [ESI]
0042fa28  85 c0                    TEST EAX,EAX
0042fa2a  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0042fa2d  8b 5a 44                 MOV EBX,dword ptr [EDX + 0x44]
0042fa30  74 18                    JZ 0x0042fa4a
0042fa32  8b 40 44                 MOV EAX,dword ptr [EAX + 0x44]
0042fa35  50                       PUSH EAX
0042fa36  e8 15 84 fd ff           CALL 0x00407e50
0042fa3b  8b 06                    MOV EAX,dword ptr [ESI]
0042fa3d  83 c4 04                 ADD ESP,0x4
0042fa40  85 c0                    TEST EAX,EAX
0042fa42  74 06                    JZ 0x0042fa4a
0042fa44  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0042fa47  ff 48 10                 DEC dword ptr [EAX + 0x10]
0042fa4a  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0042fa4d  85 c0                    TEST EAX,EAX
0042fa4f  74 22                    JZ 0x0042fa73
0042fa51  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0042fa54  e8 c7 d5 fd ff           CALL 0x0040d020
0042fa59  e8 f2 bf fd ff           CALL 0x0040ba50
0042fa5e  39 30                    CMP dword ptr [EAX],ESI
0042fa60  74 0c                    JZ 0x0042fa6e
0042fa62  8b 00                    MOV EAX,dword ptr [EAX]
0042fa64  8b 48 2c                 MOV ECX,dword ptr [EAX + 0x2c]
0042fa67  83 c0 2c                 ADD EAX,0x2c
0042fa6a  3b ce                    CMP ECX,ESI
0042fa6c  75 f4                    JNZ 0x0042fa62
0042fa6e  8b 4e 2c                 MOV ECX,dword ptr [ESI + 0x2c]
0042fa71  89 08                    MOV dword ptr [EAX],ECX
0042fa73  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0042fa76  52                       PUSH EDX
0042fa77  e8 94 b2 ff ff           CALL 0x0042ad10
0042fa7c  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
0042fa7f  33 c9                    XOR ECX,ECX
0042fa81  83 f8 65                 CMP EAX,0x65
0042fa84  0f 94 c1                 SETZ CL
0042fa87  6a 00                    PUSH 0x0
0042fa89  49                       DEC ECX
0042fa8a  23 c8                    AND ECX,EAX
0042fa8c  8b 06                    MOV EAX,dword ptr [ESI]
0042fa8e  8b f9                    MOV EDI,ECX
0042fa90  57                       PUSH EDI
0042fa91  e8 fa fe ff ff           CALL 0x0042f990
0042fa96  8b 06                    MOV EAX,dword ptr [ESI]
0042fa98  83 c4 0c                 ADD ESP,0xc
0042fa9b  85 c0                    TEST EAX,EAX
0042fa9d  74 0c                    JZ 0x0042faab
0042fa9f  8b 50 44                 MOV EDX,dword ptr [EAX + 0x44]
0042faa2  52                       PUSH EDX
0042faa3  e8 e8 83 fd ff           CALL 0x00407e90
0042faa8  83 c4 04                 ADD ESP,0x4
0042faab  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0042faae  e8 8d c8 fd ff           CALL 0x0040c340
0042fab3  83 3e 00                 CMP dword ptr [ESI],0x0
0042fab6  74 09                    JZ 0x0042fac1
0042fab8  56                       PUSH ESI
0042fab9  e8 12 86 fd ff           CALL 0x004080d0
0042fabe  83 c4 04                 ADD ESP,0x4
0042fac1  53                       PUSH EBX
0042fac2  e8 c9 83 fd ff           CALL 0x00407e90
0042fac7  83 c4 04                 ADD ESP,0x4
0042faca  8b c7                    MOV EAX,EDI
0042facc  5f                       POP EDI
0042facd  5b                       POP EBX
0042face  5e                       POP ESI
0042facf  c3                       RET
