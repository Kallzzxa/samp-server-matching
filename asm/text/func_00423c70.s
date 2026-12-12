; FUN_00423c70 @ 0x00423c70, 543 bytes
00423c70  83 ec 50                 SUB ESP,0x50
00423c73  53                       PUSH EBX
00423c74  0f b7 5a 1c              MOVZX EBX,word ptr [EDX + 0x1c]
00423c78  56                       PUSH ESI
00423c79  8b f1                    MOV ESI,ECX
00423c7b  57                       PUSH EDI
00423c7c  8b f8                    MOV EDI,EAX
00423c7e  0f b7 46 1c              MOVZX EAX,word ptr [ESI + 0x1c]
00423c82  8b c8                    MOV ECX,EAX
00423c84  0b cb                    OR ECX,EBX
00423c86  f6 c1 01                 TEST CL,0x1
00423c89  74 0f                    JZ 0x00423c9a
00423c8b  5f                       POP EDI
00423c8c  83 e3 01                 AND EBX,0x1
00423c8f  83 e0 01                 AND EAX,0x1
00423c92  5e                       POP ESI
00423c93  2b c3                    SUB EAX,EBX
00423c95  5b                       POP EBX
00423c96  83 c4 50                 ADD ESP,0x50
00423c99  c3                       RET
00423c9a  f6 c1 0c                 TEST CL,0xc
00423c9d  0f 84 8e 00 00 00        JZ 0x00423d31
00423ca3  f6 c3 0c                 TEST BL,0xc
00423ca6  74 4c                    JZ 0x00423cf4
00423ca8  a8 0c                    TEST AL,0xc
00423caa  74 68                    JZ 0x00423d14
00423cac  8b c8                    MOV ECX,EAX
00423cae  23 cb                    AND ECX,EBX
00423cb0  f6 c1 04                 TEST CL,0x4
00423cb3  75 4b                    JNZ 0x00423d00
00423cb5  f6 c3 08                 TEST BL,0x8
00423cb8  75 04                    JNZ 0x00423cbe
00423cba  df 2a                    FILD qword ptr [EDX]
00423cbc  eb 03                    JMP 0x00423cc1
00423cbe  dd 42 08                 FLD double ptr [EDX + 0x8]
00423cc1  a8 08                    TEST AL,0x8
00423cc3  75 04                    JNZ 0x00423cc9
00423cc5  df 2e                    FILD qword ptr [ESI]
00423cc7  eb 03                    JMP 0x00423ccc
00423cc9  dd 46 08                 FLD double ptr [ESI + 0x8]
00423ccc  d9 c1                    FLD ST1
00423cce  d8 d9                    FCOMP
00423cd0  df e0                    FNSTSW AX
00423cd2  f6 c4 05                 TEST AH,0x5
00423cd5  7a 10                    JP 0x00423ce7
00423cd7  5f                       POP EDI
00423cd8  dd d8                    FSTP ST0
00423cda  5e                       POP ESI
00423cdb  dd d8                    FSTP ST0
00423cdd  b8 ff ff ff ff           MOV EAX,0xffffffff
00423ce2  5b                       POP EBX
00423ce3  83 c4 50                 ADD ESP,0x50
00423ce6  c3                       RET
00423ce7  d9 c9                    FXCH
00423ce9  d8 d9                    FCOMP
00423ceb  df e0                    FNSTSW AX
00423ced  dd d8                    FSTP ST0
00423cef  f6 c4 41                 TEST AH,0x41
00423cf2  75 34                    JNZ 0x00423d28
00423cf4  5f                       POP EDI
00423cf5  5e                       POP ESI
00423cf6  b8 01 00 00 00           MOV EAX,0x1
00423cfb  5b                       POP EBX
00423cfc  83 c4 50                 ADD ESP,0x50
00423cff  c3                       RET
00423d00  8b 02                    MOV EAX,dword ptr [EDX]
00423d02  8b 0e                    MOV ECX,dword ptr [ESI]
00423d04  8b 52 04                 MOV EDX,dword ptr [EDX + 0x4]
00423d07  8b 76 04                 MOV ESI,dword ptr [ESI + 0x4]
00423d0a  3b d6                    CMP EDX,ESI
00423d0c  7f e6                    JG 0x00423cf4
00423d0e  7c 04                    JL 0x00423d14
00423d10  3b c1                    CMP EAX,ECX
00423d12  73 0a                    JNC 0x00423d1e
00423d14  5f                       POP EDI
00423d15  5e                       POP ESI
00423d16  83 c8 ff                 OR EAX,0xffffffff
00423d19  5b                       POP EBX
00423d1a  83 c4 50                 ADD ESP,0x50
00423d1d  c3                       RET
00423d1e  3b d6                    CMP EDX,ESI
00423d20  7c 06                    JL 0x00423d28
00423d22  7f d0                    JG 0x00423cf4
00423d24  3b c1                    CMP EAX,ECX
00423d26  77 cc                    JA 0x00423cf4
00423d28  5f                       POP EDI
00423d29  5e                       POP ESI
00423d2a  33 c0                    XOR EAX,EAX
00423d2c  5b                       POP EBX
00423d2d  83 c4 50                 ADD ESP,0x50
00423d30  c3                       RET
00423d31  f6 c1 02                 TEST CL,0x2
00423d34  55                       PUSH EBP
00423d35  0f 84 25 01 00 00        JZ 0x00423e60
00423d3b  f6 c3 02                 TEST BL,0x2
00423d3e  75 0d                    JNZ 0x00423d4d
00423d40  5d                       POP EBP
00423d41  5f                       POP EDI
00423d42  5e                       POP ESI
00423d43  b8 01 00 00 00           MOV EAX,0x1
00423d48  5b                       POP EBX
00423d49  83 c4 50                 ADD ESP,0x50
00423d4c  c3                       RET
00423d4d  a8 02                    TEST AL,0x2
00423d4f  75 0b                    JNZ 0x00423d5c
00423d51  5d                       POP EBP
00423d52  5f                       POP EDI
00423d53  5e                       POP ESI
00423d54  83 c8 ff                 OR EAX,0xffffffff
00423d57  5b                       POP EBX
00423d58  83 c4 50                 ADD ESP,0x50
00423d5b  c3                       RET
00423d5c  85 ff                    TEST EDI,EDI
00423d5e  0f 84 fc 00 00 00        JZ 0x00423e60
00423d64  8a 42 1f                 MOV AL,byte ptr [EDX + 0x1f]
00423d67  3a 47 04                 CMP AL,byte ptr [EDI + 0x4]
00423d6a  75 22                    JNZ 0x00423d8e
00423d6c  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00423d6f  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00423d72  51                       PUSH ECX
00423d73  8b 4a 14                 MOV ECX,dword ptr [EDX + 0x14]
00423d76  8b 52 18                 MOV EDX,dword ptr [EDX + 0x18]
00423d79  50                       PUSH EAX
00423d7a  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
00423d7d  51                       PUSH ECX
00423d7e  52                       PUSH EDX
00423d7f  50                       PUSH EAX
00423d80  ff 57 0c                 CALL dword ptr [EDI + 0xc]
00423d83  83 c4 14                 ADD ESP,0x14
00423d86  5d                       POP EBP
00423d87  5f                       POP EDI
00423d88  5e                       POP ESI
00423d89  5b                       POP EBX
00423d8a  83 c4 50                 ADD ESP,0x50
00423d8d  c3                       RET
00423d8e  33 c9                    XOR ECX,ECX
00423d90  33 c0                    XOR EAX,EAX
00423d92  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00423d96  89 44 24 38              MOV dword ptr [ESP + 0x38],EAX
00423d9a  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00423d9e  89 44 24 3c              MOV dword ptr [ESP + 0x3c],EAX
00423da2  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
00423da6  89 44 24 40              MOV dword ptr [ESP + 0x40],EAX
00423daa  89 4c 24 1c              MOV dword ptr [ESP + 0x1c],ECX
00423dae  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
00423db2  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
00423db6  89 44 24 48              MOV dword ptr [ESP + 0x48],EAX
00423dba  89 4c 24 24              MOV dword ptr [ESP + 0x24],ECX
00423dbe  89 44 24 4c              MOV dword ptr [ESP + 0x4c],EAX
00423dc2  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
00423dc6  89 44 24 50              MOV dword ptr [ESP + 0x50],EAX
00423dca  89 4c 24 2c              MOV dword ptr [ESP + 0x2c],ECX
00423dce  89 44 24 54              MOV dword ptr [ESP + 0x54],EAX
00423dd2  89 4c 24 30              MOV dword ptr [ESP + 0x30],ECX
00423dd6  89 44 24 58              MOV dword ptr [ESP + 0x58],EAX
00423dda  68 00 10 00 00           PUSH 0x1000
00423ddf  52                       PUSH EDX
00423de0  8d 5c 24 18              LEA EBX,[ESP + 0x18]
00423de4  89 4c 24 3c              MOV dword ptr [ESP + 0x3c],ECX
00423de8  89 44 24 64              MOV dword ptr [ESP + 0x64],EAX
00423dec  e8 cf 95 fe ff           CALL 0x0040d3c0
00423df1  68 00 10 00 00           PUSH 0x1000
00423df6  56                       PUSH ESI
00423df7  8d 5c 24 48              LEA EBX,[ESP + 0x48]
00423dfb  e8 c0 95 fe ff           CALL 0x0040d3c0
00423e00  8a 5f 04                 MOV BL,byte ptr [EDI + 0x4]
00423e03  8d 44 24 20              LEA EAX,[ESP + 0x20]
00423e07  e8 54 c0 ff ff           CALL 0x0041fe60
00423e0c  8a 5f 04                 MOV BL,byte ptr [EDI + 0x4]
00423e0f  8b e8                    MOV EBP,EAX
00423e11  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
00423e15  8b f5                    MOV ESI,EBP
00423e17  f7 de                    NEG ESI
00423e19  1b f6                    SBB ESI,ESI
00423e1b  23 f0                    AND ESI,EAX
00423e1d  8d 44 24 48              LEA EAX,[ESP + 0x48]
00423e21  e8 3a c0 ff ff           CALL 0x0041fe60
00423e26  8b 54 24 60              MOV EDX,dword ptr [ESP + 0x60]
00423e2a  8b c8                    MOV ECX,EAX
00423e2c  f7 d9                    NEG ECX
00423e2e  1b c9                    SBB ECX,ECX
00423e30  50                       PUSH EAX
00423e31  23 ca                    AND ECX,EDX
00423e33  51                       PUSH ECX
00423e34  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
00423e37  55                       PUSH EBP
00423e38  56                       PUSH ESI
00423e39  51                       PUSH ECX
00423e3a  ff 57 0c                 CALL dword ptr [EDI + 0xc]
00423e3d  8d 54 24 34              LEA EDX,[ESP + 0x34]
00423e41  52                       PUSH EDX
00423e42  8b f0                    MOV ESI,EAX
00423e44  e8 07 94 fe ff           CALL 0x0040d250
00423e49  8d 44 24 60              LEA EAX,[ESP + 0x60]
00423e4d  50                       PUSH EAX
00423e4e  e8 fd 93 fe ff           CALL 0x0040d250
00423e53  83 c4 2c                 ADD ESP,0x2c
00423e56  5d                       POP EBP
00423e57  5f                       POP EDI
00423e58  8b c6                    MOV EAX,ESI
00423e5a  5e                       POP ESI
00423e5b  5b                       POP EBX
00423e5c  83 c4 50                 ADD ESP,0x50
00423e5f  c3                       RET
00423e60  8b 6e 18                 MOV EBP,dword ptr [ESI + 0x18]
00423e63  8b 5a 18                 MOV EBX,dword ptr [EDX + 0x18]
00423e66  3b dd                    CMP EBX,EBP
00423e68  8b cd                    MOV ECX,EBP
00423e6a  7f 02                    JG 0x00423e6e
00423e6c  8b cb                    MOV ECX,EBX
00423e6e  8b 7e 14                 MOV EDI,dword ptr [ESI + 0x14]
00423e71  8b 72 14                 MOV ESI,dword ptr [EDX + 0x14]
00423e74  33 c0                    XOR EAX,EAX
00423e76  f3 a6                    CMPSB.REPE ES:EDI,ESI
00423e78  74 05                    JZ 0x00423e7f
00423e7a  1b c0                    SBB EAX,EAX
00423e7c  83 d8 ff                 SBB EAX,-0x1
00423e7f  85 c0                    TEST EAX,EAX
00423e81  75 04                    JNZ 0x00423e87
00423e83  2b dd                    SUB EBX,EBP
00423e85  8b c3                    MOV EAX,EBX
00423e87  5d                       POP EBP
00423e88  5f                       POP EDI
00423e89  5e                       POP ESI
00423e8a  5b                       POP EBX
00423e8b  83 c4 50                 ADD ESP,0x50
00423e8e  c3                       RET
