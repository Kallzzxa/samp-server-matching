; FUN_0042f2a0 @ 0x0042f2a0, 218 bytes
0042f2a0  83 ec 08                 SUB ESP,0x8
0042f2a3  53                       PUSH EBX
0042f2a4  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0042f2a8  55                       PUSH EBP
0042f2a9  56                       PUSH ESI
0042f2aa  57                       PUSH EDI
0042f2ab  53                       PUSH EBX
0042f2ac  33 ed                    XOR EBP,EBP
0042f2ae  e8 6d eb fd ff           CALL 0x0040de20
0042f2b3  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0042f2b7  8b f8                    MOV EDI,EAX
0042f2b9  8b 06                    MOV EAX,dword ptr [ESI]
0042f2bb  50                       PUSH EAX
0042f2bc  e8 ef 0c ff ff           CALL 0x0041ffb0
0042f2c1  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0042f2c4  51                       PUSH ECX
0042f2c5  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042f2c9  e8 e2 0c ff ff           CALL 0x0041ffb0
0042f2ce  8b 16                    MOV EDX,dword ptr [ESI]
0042f2d0  52                       PUSH EDX
0042f2d1  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0042f2d5  e8 96 0c ff ff           CALL 0x0041ff70
0042f2da  8b 4f 68                 MOV ECX,dword ptr [EDI + 0x68]
0042f2dd  83 c4 10                 ADD ESP,0x10
0042f2e0  3b c1                    CMP EAX,ECX
0042f2e2  7e 18                    JLE 0x0042f2fc
0042f2e4  6a ff                    PUSH -0x1
0042f2e6  68 d8 7f 4b 00           PUSH 0x4b7fd8
0042f2eb  53                       PUSH EBX
0042f2ec  e8 7f f6 ff ff           CALL 0x0042e970
0042f2f1  83 c4 0c                 ADD ESP,0xc
0042f2f4  5f                       POP EDI
0042f2f5  5e                       POP ESI
0042f2f6  5d                       POP EBP
0042f2f7  5b                       POP EBX
0042f2f8  83 c4 08                 ADD ESP,0x8
0042f2fb  c3                       RET
0042f2fc  83 7c 24 20 03           CMP dword ptr [ESP + 0x20],0x3
0042f301  75 46                    JNZ 0x0042f349
0042f303  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0042f306  50                       PUSH EAX
0042f307  e8 a4 0c ff ff           CALL 0x0041ffb0
0042f30c  8b f0                    MOV ESI,EAX
0042f30e  83 c4 04                 ADD ESP,0x4
0042f311  85 f6                    TEST ESI,ESI
0042f313  74 5d                    JZ 0x0042f372
0042f315  83 ca ff                 OR EDX,0xffffffff
0042f318  8b ce                    MOV ECX,ESI
0042f31a  e8 91 8f fd ff           CALL 0x004082b0
0042f31f  83 f8 01                 CMP EAX,0x1
0042f322  74 18                    JZ 0x0042f33c
0042f324  6a ff                    PUSH -0x1
0042f326  68 a8 7f 4b 00           PUSH 0x4b7fa8
0042f32b  53                       PUSH EBX
0042f32c  e8 3f f6 ff ff           CALL 0x0042e970
0042f331  83 c4 0c                 ADD ESP,0xc
0042f334  5f                       POP EDI
0042f335  5e                       POP ESI
0042f336  5d                       POP EBP
0042f337  5b                       POP EBX
0042f338  83 c4 08                 ADD ESP,0x8
0042f33b  c3                       RET
0042f33c  8d 7c 24 14              LEA EDI,[ESP + 0x14]
0042f340  8b d6                    MOV EDX,ESI
0042f342  e8 f9 8e fd ff           CALL 0x00408240
0042f347  8b e8                    MOV EBP,EAX
0042f349  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
0042f34d  85 f6                    TEST ESI,ESI
0042f34f  74 21                    JZ 0x0042f372
0042f351  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0042f355  85 d2                    TEST EDX,EDX
0042f357  74 19                    JZ 0x0042f372
0042f359  53                       PUSH EBX
0042f35a  e8 b1 ea fd ff           CALL 0x0040de10
0042f35f  55                       PUSH EBP
0042f360  50                       PUSH EAX
0042f361  56                       PUSH ESI
0042f362  52                       PUSH EDX
0042f363  e8 48 01 fe ff           CALL 0x0040f4b0
0042f368  50                       PUSH EAX
0042f369  53                       PUSH EBX
0042f36a  e8 41 ea fd ff           CALL 0x0040ddb0
0042f36f  83 c4 1c                 ADD ESP,0x1c
0042f372  5f                       POP EDI
0042f373  5e                       POP ESI
0042f374  5d                       POP EBP
0042f375  5b                       POP EBX
0042f376  83 c4 08                 ADD ESP,0x8
0042f379  c3                       RET
