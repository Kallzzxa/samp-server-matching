; __ioinit @ 0x004a3bf5, 510 bytes
004a3bf5  83 ec 48                 SUB ESP,0x48
004a3bf8  53                       PUSH EBX
004a3bf9  bb 80 04 00 00           MOV EBX,0x480
004a3bfe  53                       PUSH EBX
004a3bff  e8 50 ba ff ff           CALL 0x0049f654
004a3c04  85 c0                    TEST EAX,EAX
004a3c06  59                       POP ECX
004a3c07  75 08                    JNZ 0x004a3c11
004a3c09  83 c8 ff                 OR EAX,0xffffffff
004a3c0c  e9 dd 01 00 00           JMP 0x004a3dee
004a3c11  a3 40 c9 51 00           MOV [0x0051c940],EAX
004a3c16  c7 05 38 c9 51 00 20 00 00 00 MOV dword ptr [0x0051c938],0x20
004a3c20  8d 88 80 04 00 00        LEA ECX,[EAX + 0x480]
004a3c26  eb 1e                    JMP 0x004a3c46
004a3c28  83 08 ff                 OR dword ptr [EAX],0xffffffff
004a3c2b  83 60 08 00              AND dword ptr [EAX + 0x8],0x0
004a3c2f  c6 40 04 00              MOV byte ptr [EAX + 0x4],0x0
004a3c33  c6 40 05 0a              MOV byte ptr [EAX + 0x5],0xa
004a3c37  8b 0d 40 c9 51 00        MOV ECX,dword ptr [0x0051c940]
004a3c3d  83 c0 24                 ADD EAX,0x24
004a3c40  81 c1 80 04 00 00        ADD ECX,0x480
004a3c46  3b c1                    CMP EAX,ECX
004a3c48  72 de                    JC 0x004a3c28
004a3c4a  55                       PUSH EBP
004a3c4b  56                       PUSH ESI
004a3c4c  57                       PUSH EDI
004a3c4d  8d 44 24 14              LEA EAX,[ESP + 0x14]
004a3c51  50                       PUSH EAX
004a3c52  ff 15 ec 21 4b 00        CALL dword ptr [0x004b21ec]
004a3c58  66 83 7c 24 46 00        CMP word ptr [ESP + 0x46],0x0
004a3c5e  0f 84 e9 00 00 00        JZ 0x004a3d4d
004a3c64  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
004a3c68  85 c0                    TEST EAX,EAX
004a3c6a  0f 84 dd 00 00 00        JZ 0x004a3d4d
004a3c70  8b 38                    MOV EDI,dword ptr [EAX]
004a3c72  8d 68 04                 LEA EBP,[EAX + 0x4]
004a3c75  8d 04 2f                 LEA EAX,[EDI + EBP*0x1]
004a3c78  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004a3c7c  b8 00 08 00 00           MOV EAX,0x800
004a3c81  3b f8                    CMP EDI,EAX
004a3c83  7c 02                    JL 0x004a3c87
004a3c85  8b f8                    MOV EDI,EAX
004a3c87  39 3d 38 c9 51 00        CMP dword ptr [0x0051c938],EDI
004a3c8d  7d 4e                    JGE 0x004a3cdd
004a3c8f  be 44 c9 51 00           MOV ESI,0x51c944
004a3c94  53                       PUSH EBX
004a3c95  e8 ba b9 ff ff           CALL 0x0049f654
004a3c9a  85 c0                    TEST EAX,EAX
004a3c9c  59                       POP ECX
004a3c9d  74 38                    JZ 0x004a3cd7
004a3c9f  83 05 38 c9 51 00 20     ADD dword ptr [0x0051c938],0x20
004a3ca6  89 06                    MOV dword ptr [ESI],EAX
004a3ca8  8d 88 80 04 00 00        LEA ECX,[EAX + 0x480]
004a3cae  eb 16                    JMP 0x004a3cc6
004a3cb0  83 08 ff                 OR dword ptr [EAX],0xffffffff
004a3cb3  83 60 08 00              AND dword ptr [EAX + 0x8],0x0
004a3cb7  c6 40 04 00              MOV byte ptr [EAX + 0x4],0x0
004a3cbb  c6 40 05 0a              MOV byte ptr [EAX + 0x5],0xa
004a3cbf  8b 0e                    MOV ECX,dword ptr [ESI]
004a3cc1  83 c0 24                 ADD EAX,0x24
004a3cc4  03 cb                    ADD ECX,EBX
004a3cc6  3b c1                    CMP EAX,ECX
004a3cc8  72 e6                    JC 0x004a3cb0
004a3cca  83 c6 04                 ADD ESI,0x4
004a3ccd  39 3d 38 c9 51 00        CMP dword ptr [0x0051c938],EDI
004a3cd3  7c bf                    JL 0x004a3c94
004a3cd5  eb 06                    JMP 0x004a3cdd
004a3cd7  8b 3d 38 c9 51 00        MOV EDI,dword ptr [0x0051c938]
004a3cdd  33 db                    XOR EBX,EBX
004a3cdf  85 ff                    TEST EDI,EDI
004a3ce1  7e 6a                    JLE 0x004a3d4d
004a3ce3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a3ce7  8b 00                    MOV EAX,dword ptr [EAX]
004a3ce9  83 f8 ff                 CMP EAX,-0x1
004a3cec  74 54                    JZ 0x004a3d42
004a3cee  8a 4d 00                 MOV CL,byte ptr [EBP]
004a3cf1  f6 c1 01                 TEST CL,0x1
004a3cf4  74 4c                    JZ 0x004a3d42
004a3cf6  f6 c1 08                 TEST CL,0x8
004a3cf9  75 0b                    JNZ 0x004a3d06
004a3cfb  50                       PUSH EAX
004a3cfc  ff 15 e8 21 4b 00        CALL dword ptr [0x004b21e8]
004a3d02  85 c0                    TEST EAX,EAX
004a3d04  74 3c                    JZ 0x004a3d42
004a3d06  8b cb                    MOV ECX,EBX
004a3d08  8b c3                    MOV EAX,EBX
004a3d0a  83 e0 1f                 AND EAX,0x1f
004a3d0d  8d 04 c0                 LEA EAX,[EAX + EAX*0x8]
004a3d10  c1 f9 05                 SAR ECX,0x5
004a3d13  8b 0c 8d 40 c9 51 00     MOV ECX,dword ptr [ECX*0x4 + 0x51c940]
004a3d1a  8d 34 81                 LEA ESI,[ECX + EAX*0x4]
004a3d1d  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004a3d21  8b 00                    MOV EAX,dword ptr [EAX]
004a3d23  89 06                    MOV dword ptr [ESI],EAX
004a3d25  8a 45 00                 MOV AL,byte ptr [EBP]
004a3d28  88 46 04                 MOV byte ptr [ESI + 0x4],AL
004a3d2b  8d 46 0c                 LEA EAX,[ESI + 0xc]
004a3d2e  68 a0 0f 00 00           PUSH 0xfa0
004a3d33  50                       PUSH EAX
004a3d34  e8 b5 87 00 00           CALL 0x004ac4ee
004a3d39  85 c0                    TEST EAX,EAX
004a3d3b  59                       POP ECX
004a3d3c  59                       POP ECX
004a3d3d  74 2e                    JZ 0x004a3d6d
004a3d3f  ff 46 08                 INC dword ptr [ESI + 0x8]
004a3d42  83 44 24 10 04           ADD dword ptr [ESP + 0x10],0x4
004a3d47  43                       INC EBX
004a3d48  45                       INC EBP
004a3d49  3b df                    CMP EBX,EDI
004a3d4b  7c 96                    JL 0x004a3ce3
004a3d4d  33 db                    XOR EBX,EBX
004a3d4f  8b 0d 40 c9 51 00        MOV ECX,dword ptr [0x0051c940]
004a3d55  8d 04 db                 LEA EAX,[EBX + EBX*0x8]
004a3d58  8d 34 81                 LEA ESI,[ECX + EAX*0x4]
004a3d5b  83 3e ff                 CMP dword ptr [ESI],-0x1
004a3d5e  75 6f                    JNZ 0x004a3dcf
004a3d60  85 db                    TEST EBX,EBX
004a3d62  c6 46 04 81              MOV byte ptr [ESI + 0x4],0x81
004a3d66  75 0a                    JNZ 0x004a3d72
004a3d68  6a f6                    PUSH -0xa
004a3d6a  58                       POP EAX
004a3d6b  eb 0f                    JMP 0x004a3d7c
004a3d6d  83 c8 ff                 OR EAX,0xffffffff
004a3d70  eb 79                    JMP 0x004a3deb
004a3d72  8b c3                    MOV EAX,EBX
004a3d74  48                       DEC EAX
004a3d75  f7 d8                    NEG EAX
004a3d77  1b c0                    SBB EAX,EAX
004a3d79  83 c0 f5                 ADD EAX,-0xb
004a3d7c  50                       PUSH EAX
004a3d7d  ff 15 08 20 4b 00        CALL dword ptr [0x004b2008]
004a3d83  8b f8                    MOV EDI,EAX
004a3d85  83 ff ff                 CMP EDI,-0x1
004a3d88  74 3f                    JZ 0x004a3dc9
004a3d8a  57                       PUSH EDI
004a3d8b  ff 15 e8 21 4b 00        CALL dword ptr [0x004b21e8]
004a3d91  85 c0                    TEST EAX,EAX
004a3d93  74 34                    JZ 0x004a3dc9
004a3d95  25 ff 00 00 00           AND EAX,0xff
004a3d9a  83 f8 02                 CMP EAX,0x2
004a3d9d  89 3e                    MOV dword ptr [ESI],EDI
004a3d9f  75 06                    JNZ 0x004a3da7
004a3da1  80 4e 04 40              OR byte ptr [ESI + 0x4],0x40
004a3da5  eb 09                    JMP 0x004a3db0
004a3da7  83 f8 03                 CMP EAX,0x3
004a3daa  75 04                    JNZ 0x004a3db0
004a3dac  80 4e 04 08              OR byte ptr [ESI + 0x4],0x8
004a3db0  8d 46 0c                 LEA EAX,[ESI + 0xc]
004a3db3  68 a0 0f 00 00           PUSH 0xfa0
004a3db8  50                       PUSH EAX
004a3db9  e8 30 87 00 00           CALL 0x004ac4ee
004a3dbe  85 c0                    TEST EAX,EAX
004a3dc0  59                       POP ECX
004a3dc1  59                       POP ECX
004a3dc2  74 a9                    JZ 0x004a3d6d
004a3dc4  ff 46 08                 INC dword ptr [ESI + 0x8]
004a3dc7  eb 0a                    JMP 0x004a3dd3
004a3dc9  80 4e 04 40              OR byte ptr [ESI + 0x4],0x40
004a3dcd  eb 04                    JMP 0x004a3dd3
004a3dcf  80 4e 04 80              OR byte ptr [ESI + 0x4],0x80
004a3dd3  43                       INC EBX
004a3dd4  83 fb 03                 CMP EBX,0x3
004a3dd7  0f 8c 72 ff ff ff        JL 0x004a3d4f
004a3ddd  ff 35 38 c9 51 00        PUSH dword ptr [0x0051c938]
004a3de3  ff 15 e4 21 4b 00        CALL dword ptr [0x004b21e4]
004a3de9  33 c0                    XOR EAX,EAX
004a3deb  5f                       POP EDI
004a3dec  5e                       POP ESI
004a3ded  5d                       POP EBP
004a3dee  5b                       POP EBX
004a3def  83 c4 48                 ADD ESP,0x48
004a3df2  c3                       RET
