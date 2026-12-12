; FUN_00413d40 @ 0x00413d40, 528 bytes
00413d40  83 ec 24                 SUB ESP,0x24
00413d43  53                       PUSH EBX
00413d44  55                       PUSH EBP
00413d45  8b 28                    MOV EBP,dword ptr [EAX]
00413d47  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00413d4a  56                       PUSH ESI
00413d4b  57                       PUSH EDI
00413d4c  d1 e0                    SHL EAX,0x1
00413d4e  89 6c 24 28              MOV dword ptr [ESP + 0x28],EBP
00413d52  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
00413d5a  e8 a1 eb ff ff           CALL 0x00412900
00413d5f  8b d8                    MOV EBX,EAX
00413d61  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00413d64  03 c3                    ADD EAX,EBX
00413d66  85 db                    TEST EBX,EBX
00413d68  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00413d6c  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
00413d70  75 0a                    JNZ 0x00413d7c
00413d72  bf 07 00 00 00           MOV EDI,0x7
00413d77  e9 a9 01 00 00           JMP 0x00413f25
00413d7c  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
00413d80  53                       PUSH EBX
00413d81  51                       PUSH ECX
00413d82  33 d2                    XOR EDX,EDX
00413d84  b8 01 40 00 00           MOV EAX,0x4001
00413d89  8b cd                    MOV ECX,EBP
00413d8b  e8 90 3e ff ff           CALL 0x00407c20
00413d90  8b f8                    MOV EDI,EAX
00413d92  83 c4 08                 ADD ESP,0x8
00413d95  85 ff                    TEST EDI,EDI
00413d97  0f 85 88 01 00 00        JNZ 0x00413f25
00413d9d  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
00413da1  8b c3                    MOV EAX,EBX
00413da3  e8 98 3d ff ff           CALL 0x00407b40
00413da8  8b f8                    MOV EDI,EAX
00413daa  85 ff                    TEST EDI,EDI
00413dac  0f 85 73 01 00 00        JNZ 0x00413f25
00413db2  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
00413db5  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
00413db9  46                       INC ESI
00413dba  8d 44 32 01              LEA EAX,[EDX + ESI*0x1 + 0x1]
00413dbe  50                       PUSH EAX
00413dbf  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
00413dc3  e8 e8 e7 ff ff           CALL 0x004125b0
00413dc8  8b c8                    MOV ECX,EAX
00413dca  83 c4 04                 ADD ESP,0x4
00413dcd  85 c9                    TEST ECX,ECX
00413dcf  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
00413dd3  75 0a                    JNZ 0x00413ddf
00413dd5  bf 07 00 00 00           MOV EDI,0x7
00413dda  e9 46 01 00 00           JMP 0x00413f25
00413ddf  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00413de3  6a 00                    PUSH 0x0
00413de5  6a 00                    PUSH 0x0
00413de7  50                       PUSH EAX
00413de8  8d 54 08 01              LEA EDX,[EAX + ECX*0x1 + 0x1]
00413dec  51                       PUSH ECX
00413ded  8b c3                    MOV EAX,EBX
00413def  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
00413df3  e8 d8 3c ff ff           CALL 0x00407ad0
00413df8  8b f8                    MOV EDI,EAX
00413dfa  83 c4 10                 ADD ESP,0x10
00413dfd  85 ff                    TEST EDI,EDI
00413dff  0f 85 20 01 00 00        JNZ 0x00413f25
00413e05  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00413e09  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00413e0d  c6 04 18 00              MOV byte ptr [EAX + EBX*0x1],0x0
00413e11  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00413e15  85 c0                    TEST EAX,EAX
00413e17  0f 8c ec 00 00 00        JL 0x00413f09
00413e1d  7f 11                    JG 0x00413e30
00413e1f  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
00413e23  85 c0                    TEST EAX,EAX
00413e25  0f 86 de 00 00 00        JBE 0x00413f09
00413e2b  eb 03                    JMP 0x00413e30
00413e2d  8d 49 00                 ; alignment pad
00413e30  53                       PUSH EBX
00413e31  8d 4c 24 28              LEA ECX,[ESP + 0x28]
00413e35  33 d2                    XOR EDX,EDX
00413e37  8b c5                    MOV EAX,EBP
00413e39  e8 12 3e ff ff           CALL 0x00407c50
00413e3e  8b f8                    MOV EDI,EAX
00413e40  83 c4 04                 ADD ESP,0x4
00413e43  85 ff                    TEST EDI,EDI
00413e45  0f 85 d6 00 00 00        JNZ 0x00413f21
00413e4b  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00413e4f  85 c0                    TEST EAX,EAX
00413e51  0f 84 86 00 00 00        JZ 0x00413edd
00413e57  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
00413e5b  51                       PUSH ECX
00413e5c  53                       PUSH EBX
00413e5d  33 d2                    XOR EDX,EDX
00413e5f  b8 01 08 00 00           MOV EAX,0x801
00413e64  8b cd                    MOV ECX,EBP
00413e66  e8 b5 3d ff ff           CALL 0x00407c20
00413e6b  8b f8                    MOV EDI,EAX
00413e6d  83 c4 08                 ADD ESP,0x8
00413e70  85 ff                    TEST EDI,EDI
00413e72  0f 85 a9 00 00 00        JNZ 0x00413f21
00413e78  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00413e7c  56                       PUSH ESI
00413e7d  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00413e81  52                       PUSH EDX
00413e82  56                       PUSH ESI
00413e83  e8 58 72 ff ff           CALL 0x0040b0e0
00413e88  83 c4 0c                 ADD ESP,0xc
00413e8b  8b f8                    MOV EDI,EAX
00413e8d  e8 1e 3c ff ff           CALL 0x00407ab0
00413e92  85 ff                    TEST EDI,EDI
00413e94  0f 85 87 00 00 00        JNZ 0x00413f21
00413e9a  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00413e9e  80 38 00                 CMP byte ptr [EAX],0x0
00413ea1  74 36                    JZ 0x00413ed9
00413ea3  8b 6c 24 38              MOV EBP,dword ptr [ESP + 0x38]
00413ea7  8a 10                    MOV DL,byte ptr [EAX]
00413ea9  8a ca                    MOV CL,DL
00413eab  3a 55 00                 CMP DL,byte ptr [EBP]
00413eae  75 1c                    JNZ 0x00413ecc
00413eb0  84 c9                    TEST CL,CL
00413eb2  74 14                    JZ 0x00413ec8
00413eb4  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
00413eb7  8a ca                    MOV CL,DL
00413eb9  3a 55 01                 CMP DL,byte ptr [EBP + 0x1]
00413ebc  75 0e                    JNZ 0x00413ecc
00413ebe  83 c0 02                 ADD EAX,0x2
00413ec1  83 c5 02                 ADD EBP,0x2
00413ec4  84 c9                    TEST CL,CL
00413ec6  75 df                    JNZ 0x00413ea7
00413ec8  33 c0                    XOR EAX,EAX
00413eca  eb 05                    JMP 0x00413ed1
00413ecc  1b c0                    SBB EAX,EAX
00413ece  83 d8 ff                 SBB EAX,-0x1
00413ed1  85 c0                    TEST EAX,EAX
00413ed3  74 4c                    JZ 0x00413f21
00413ed5  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
00413ed9  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
00413edd  8b cb                    MOV ECX,EBX
00413edf  e8 9c 44 ff ff           CALL 0x00408380
00413ee4  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00413ee8  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
00413eec  8d 5c 03 01              LEA EBX,[EBX + EAX*0x1 + 0x1]
00413ef0  8b c3                    MOV EAX,EBX
00413ef2  2b c2                    SUB EAX,EDX
00413ef4  99                       CDQ
00413ef5  3b d1                    CMP EDX,ECX
00413ef7  0f 8c 33 ff ff ff        JL 0x00413e30
00413efd  7f 0a                    JG 0x00413f09
00413eff  3b 44 24 2c              CMP EAX,dword ptr [ESP + 0x2c]
00413f03  0f 82 27 ff ff ff        JC 0x00413e30
00413f09  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00413f0d  e8 9e 3b ff ff           CALL 0x00407ab0
00413f12  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00413f16  33 c9                    XOR ECX,ECX
00413f18  8b c5                    MOV EAX,EBP
00413f1a  e8 21 3d ff ff           CALL 0x00407c40
00413f1f  8b f8                    MOV EDI,EAX
00413f21  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00413f25  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00413f29  50                       PUSH EAX
00413f2a  e8 a1 41 ff ff           CALL 0x004080d0
00413f2f  83 c4 04                 ADD ESP,0x4
00413f32  85 db                    TEST EBX,EBX
00413f34  74 10                    JZ 0x00413f46
00413f36  8b f3                    MOV ESI,EBX
00413f38  e8 73 3b ff ff           CALL 0x00407ab0
00413f3d  53                       PUSH EBX
00413f3e  e8 8d 41 ff ff           CALL 0x004080d0
00413f43  83 c4 04                 ADD ESP,0x4
00413f46  8b c7                    MOV EAX,EDI
00413f48  5f                       POP EDI
00413f49  5e                       POP ESI
00413f4a  5d                       POP EBP
00413f4b  5b                       POP EBX
00413f4c  83 c4 24                 ADD ESP,0x24
00413f4f  c3                       RET
