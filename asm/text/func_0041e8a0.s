; FUN_0041e8a0 @ 0x0041e8a0, 212 bytes
0041e8a0  51                       PUSH ECX
0041e8a1  53                       PUSH EBX
0041e8a2  56                       PUSH ESI
0041e8a3  8b f0                    MOV ESI,EAX
0041e8a5  8d 44 24 08              LEA EAX,[ESP + 0x8]
0041e8a9  57                       PUSH EDI
0041e8aa  50                       PUSH EAX
0041e8ab  33 db                    XOR EBX,EBX
0041e8ad  e8 ee 5b ff ff           CALL 0x004144a0
0041e8b2  8b f8                    MOV EDI,EAX
0041e8b4  83 c4 04                 ADD ESP,0x4
0041e8b7  85 ff                    TEST EDI,EDI
0041e8b9  0f 85 a4 00 00 00        JNZ 0x0041e963
0041e8bf  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041e8c3  85 c0                    TEST EAX,EAX
0041e8c5  55                       PUSH EBP
0041e8c6  0f 84 9e 00 00 00        JZ 0x0041e96a
0041e8cc  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0041e8d0  51                       PUSH ECX
0041e8d1  8b de                    MOV EBX,ESI
0041e8d3  e8 78 d7 fe ff           CALL 0x0040c050
0041e8d8  8b e8                    MOV EBP,EAX
0041e8da  83 c4 04                 ADD ESP,0x4
0041e8dd  85 ed                    TEST EBP,EBP
0041e8df  74 69                    JZ 0x0041e94a
0041e8e1  6a 01                    PUSH 0x1
0041e8e3  33 d2                    XOR EDX,EDX
0041e8e5  8b c6                    MOV EAX,ESI
0041e8e7  e8 34 d4 fe ff           CALL 0x0040bd20
0041e8ec  8b f8                    MOV EDI,EAX
0041e8ee  83 c4 04                 ADD ESP,0x4
0041e8f1  85 ff                    TEST EDI,EDI
0041e8f3  75 51                    JNZ 0x0041e946
0041e8f5  8d 54 24 10              LEA EDX,[ESP + 0x10]
0041e8f9  52                       PUSH EDX
0041e8fa  33 db                    XOR EBX,EBX
0041e8fc  c6 46 1d 01              MOV byte ptr [ESI + 0x1d],0x1
0041e900  e8 9b 5b ff ff           CALL 0x004144a0
0041e905  8b f8                    MOV EDI,EAX
0041e907  83 c4 04                 ADD ESP,0x4
0041e90a  85 ff                    TEST EDI,EDI
0041e90c  75 26                    JNZ 0x0041e934
0041e90e  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041e912  50                       PUSH EAX
0041e913  8b de                    MOV EBX,ESI
0041e915  e8 36 d7 fe ff           CALL 0x0040c050
0041e91a  8b e8                    MOV EBP,EAX
0041e91c  83 c4 04                 ADD ESP,0x4
0041e91f  85 ed                    TEST EBP,EBP
0041e921  74 11                    JZ 0x0041e934
0041e923  e8 18 fa ff ff           CALL 0x0041e340
0041e928  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0041e92c  8b f8                    MOV EDI,EAX
0041e92e  c7 01 01 00 00 00        MOV dword ptr [ECX],0x1
0041e934  6a 01                    PUSH 0x1
0041e936  33 d2                    XOR EDX,EDX
0041e938  8b c6                    MOV EAX,ESI
0041e93a  c6 46 1d 00              MOV byte ptr [ESI + 0x1d],0x0
0041e93e  e8 0d d4 fe ff           CALL 0x0040bd50
0041e943  83 c4 04                 ADD ESP,0x4
0041e946  85 ed                    TEST EBP,EBP
0041e948  75 18                    JNZ 0x0041e962
0041e94a  81 7e 20 18 e2 2d 00     CMP dword ptr [ESI + 0x20],0x2de218
0041e951  74 0f                    JZ 0x0041e962
0041e953  68 42 a3 00 00           PUSH 0xa342
0041e958  e8 93 ee ff ff           CALL 0x0041d7f0
0041e95d  83 c4 04                 ADD ESP,0x4
0041e960  8b f8                    MOV EDI,EAX
0041e962  5d                       POP EBP
0041e963  8b c7                    MOV EAX,EDI
0041e965  5f                       POP EDI
0041e966  5e                       POP ESI
0041e967  5b                       POP EBX
0041e968  59                       POP ECX
0041e969  c3                       RET
0041e96a  bd 01 00 00 00           MOV EBP,0x1
0041e96f  e9 6d ff ff ff           JMP 0x0041e8e1
