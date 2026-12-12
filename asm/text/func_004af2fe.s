; ___security_error_handler @ 0x004af2fe, 328 bytes
004af2fe  68 18 01 00 00           PUSH 0x118
004af303  68 70 52 4c 00           PUSH 0x4c5270
004af308  e8 93 47 ff ff           CALL 0x004a3aa0
004af30d  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004af312  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004af315  a1 90 c6 51 00           MOV EAX,[0x0051c690]
004af31a  33 c9                    XOR ECX,ECX
004af31c  3b c1                    CMP EAX,ECX
004af31e  74 1f                    JZ 0x004af33f
004af320  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
004af323  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004af326  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004af329  ff d0                    CALL EAX
004af32b  59                       POP ECX
004af32c  59                       POP ECX
004af32d  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004af331  e9 08 01 00 00           JMP 0x004af43e
004af336  33 c0 40 c3 8b 65 e8 eb ee ; alignment pad
004af33f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004af342  48                       DEC EAX
004af343  74 16                    JZ 0x004af35b
004af345  bf 4c 52 4c 00           MOV EDI,0x4c524c
004af34a  c7 85 d8 fe ff ff 98 51 4c 00 MOV dword ptr [EBP + 0xfffffed8],0x4c5198
004af354  be d4 00 00 00           MOV ESI,0xd4
004af359  eb 14                    JMP 0x004af36f
004af35b  bf 78 51 4c 00           MOV EDI,0x4c5178
004af360  c7 85 d8 fe ff ff d8 50 4c 00 MOV dword ptr [EBP + 0xfffffed8],0x4c50d8
004af36a  be b9 00 00 00           MOV ESI,0xb9
004af36f  88 4d e0                 MOV byte ptr [EBP + -0x20],CL
004af372  68 04 01 00 00           PUSH 0x104
004af377  8d 85 dc fe ff ff        LEA EAX,[EBP + 0xfffffedc]
004af37d  50                       PUSH EAX
004af37e  51                       PUSH ECX
004af37f  ff 15 94 21 4b 00        CALL dword ptr [0x004b2194]
004af385  85 c0                    TEST EAX,EAX
004af387  75 13                    JNZ 0x004af39c
004af389  68 f0 4f 4c 00           PUSH 0x4c4ff0
004af38e  8d 85 dc fe ff ff        LEA EAX,[EBP + 0xfffffedc]
004af394  50                       PUSH EAX
004af395  e8 56 75 ff ff           CALL 0x004a68f0
004af39a  59                       POP ECX
004af39b  59                       POP ECX
004af39c  8d 9d dc fe ff ff        LEA EBX,[EBP + 0xfffffedc]
004af3a2  8b c3                    MOV EAX,EBX
004af3a4  50                       PUSH EAX
004af3a5  e8 e6 6e ff ff           CALL 0x004a6290
004af3aa  59                       POP ECX
004af3ab  83 c0 0b                 ADD EAX,0xb
004af3ae  83 f8 3c                 CMP EAX,0x3c
004af3b1  76 25                    JBE 0x004af3d8
004af3b3  8b c3                    MOV EAX,EBX
004af3b5  50                       PUSH EAX
004af3b6  e8 d5 6e ff ff           CALL 0x004a6290
004af3bb  8b d8                    MOV EBX,EAX
004af3bd  8d 85 dc fe ff ff        LEA EAX,[EBP + 0xfffffedc]
004af3c3  83 e8 31                 SUB EAX,0x31
004af3c6  03 d8                    ADD EBX,EAX
004af3c8  6a 03                    PUSH 0x3
004af3ca  68 ec 4f 4c 00           PUSH 0x4c4fec
004af3cf  53                       PUSH EBX
004af3d0  e8 9b 25 ff ff           CALL 0x004a1970
004af3d5  83 c4 10                 ADD ESP,0x10
004af3d8  53                       PUSH EBX
004af3d9  e8 b2 6e ff ff           CALL 0x004a6290
004af3de  59                       POP ECX
004af3df  8d 44 30 0c              LEA EAX,[EAX + ESI*0x1 + 0xc]
004af3e3  83 c0 03                 ADD EAX,0x3
004af3e6  83 e0 fc                 AND EAX,0xfffffffc
004af3e9  e8 82 01 ff ff           CALL 0x0049f570
004af3ee  89 65 e8                 MOV dword ptr [EBP + -0x18],ESP
004af3f1  8b f4                    MOV ESI,ESP
004af3f3  57                       PUSH EDI
004af3f4  56                       PUSH ESI
004af3f5  e8 f6 74 ff ff           CALL 0x004a68f0
004af3fa  bf 88 b5 4b 00           MOV EDI,0x4bb588
004af3ff  57                       PUSH EDI
004af400  56                       PUSH ESI
004af401  e8 fa 74 ff ff           CALL 0x004a6900
004af406  68 cc 50 4c 00           PUSH 0x4c50cc
004af40b  56                       PUSH ESI
004af40c  e8 ef 74 ff ff           CALL 0x004a6900
004af411  53                       PUSH EBX
004af412  56                       PUSH ESI
004af413  e8 e8 74 ff ff           CALL 0x004a6900
004af418  57                       PUSH EDI
004af419  56                       PUSH ESI
004af41a  e8 e1 74 ff ff           CALL 0x004a6900
004af41f  ff b5 d8 fe ff ff        PUSH dword ptr [EBP + 0xfffffed8]
004af425  56                       PUSH ESI
004af426  e8 d5 74 ff ff           CALL 0x004a6900
004af42b  68 10 20 01 00           PUSH 0x12010
004af430  68 a8 4f 4c 00           PUSH 0x4c4fa8
004af435  56                       PUSH ESI
004af436  e8 f6 00 00 00           CALL 0x004af531
004af43b  83 c4 3c                 ADD ESP,0x3c
004af43e  6a 03                    PUSH 0x3
004af440  e8 1e 35 ff ff           CALL 0x004a2963
004af445  cc                       INT3
