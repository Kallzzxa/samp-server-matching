; FUN_004140f0 @ 0x004140f0, 368 bytes
004140f0  83 ec 10                 SUB ESP,0x10
004140f3  53                       PUSH EBX
004140f4  55                       PUSH EBP
004140f5  56                       PUSH ESI
004140f6  8b f0                    MOV ESI,EAX
004140f8  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
004140fb  8b 1e                    MOV EBX,dword ptr [ESI]
004140fd  33 c9                    XOR ECX,ECX
004140ff  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
00414107  83 38 00                 CMP dword ptr [EAX],0x0
0041410a  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0041410e  0f 95 c1                 SETNZ CL
00414111  57                       PUSH EDI
00414112  c7 02 00 00 00 00        MOV dword ptr [EDX],0x0
00414118  8b e9                    MOV EBP,ECX
0041411a  85 ed                    TEST EBP,EBP
0041411c  75 2d                    JNZ 0x0041414b
0041411e  8b 86 90 00 00 00        MOV EAX,dword ptr [ESI + 0x90]
00414124  50                       PUSH EAX
00414125  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00414129  33 d2                    XOR EDX,EDX
0041412b  8b c3                    MOV EAX,EBX
0041412d  e8 1e 3b ff ff           CALL 0x00407c50
00414132  8b f8                    MOV EDI,EAX
00414134  83 c4 04                 ADD ESP,0x4
00414137  85 ff                    TEST EDI,EDI
00414139  0f 85 17 01 00 00        JNZ 0x00414256
0041413f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00414143  85 c0                    TEST EAX,EAX
00414145  0f 84 0b 01 00 00        JZ 0x00414256
0041414b  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
0041414e  8d 54 24 18              LEA EDX,[ESP + 0x18]
00414152  e8 19 3a ff ff           CALL 0x00407b70
00414157  8b f8                    MOV EDI,EAX
00414159  85 ff                    TEST EDI,EDI
0041415b  0f 85 f5 00 00 00        JNZ 0x00414256
00414161  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00414165  85 c0                    TEST EAX,EAX
00414167  0f 85 e9 00 00 00        JNZ 0x00414256
0041416d  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00414171  51                       PUSH ECX
00414172  e8 99 fe ff ff           CALL 0x00414010
00414177  8b f8                    MOV EDI,EAX
00414179  83 c4 04                 ADD ESP,0x4
0041417c  85 ff                    TEST EDI,EDI
0041417e  0f 85 d2 00 00 00        JNZ 0x00414256
00414184  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00414188  85 c0                    TEST EAX,EAX
0041418a  75 41                    JNZ 0x004141cd
0041418c  e8 ff 3b ff ff           CALL 0x00407d90
00414191  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
00414194  ba 02 00 00 00           MOV EDX,0x2
00414199  e8 b2 39 ff ff           CALL 0x00407b50
0041419e  85 c0                    TEST EAX,EAX
004141a0  75 1c                    JNZ 0x004141be
004141a2  8b 96 90 00 00 00        MOV EDX,dword ptr [ESI + 0x90]
004141a8  33 c9                    XOR ECX,ECX
004141aa  8b c3                    MOV EAX,EBX
004141ac  e8 8f 3a ff ff           CALL 0x00407c40
004141b1  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
004141b4  ba 01 00 00 00           MOV EDX,0x1
004141b9  e8 a2 39 ff ff           CALL 0x00407b60
004141be  e8 dd 3b ff ff           CALL 0x00407da0
004141c3  8b c7                    MOV EAX,EDI
004141c5  5f                       POP EDI
004141c6  5e                       POP ESI
004141c7  5d                       POP EBP
004141c8  5b                       POP EBX
004141c9  83 c4 10                 ADD ESP,0x10
004141cc  c3                       RET
004141cd  85 ed                    TEST EBP,EBP
004141cf  75 24                    JNZ 0x004141f5
004141d1  8b 56 3c                 MOV EDX,dword ptr [ESI + 0x3c]
004141d4  8b 8e 90 00 00 00        MOV ECX,dword ptr [ESI + 0x90]
004141da  52                       PUSH EDX
004141db  b8 01 08 00 00           MOV EAX,0x801
004141e0  51                       PUSH ECX
004141e1  8d 54 24 24              LEA EDX,[ESP + 0x24]
004141e5  8b cb                    MOV ECX,EBX
004141e7  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
004141eb  e8 30 3a ff ff           CALL 0x00407c20
004141f0  83 c4 08                 ADD ESP,0x8
004141f3  8b f8                    MOV EDI,EAX
004141f5  85 ff                    TEST EDI,EDI
004141f7  75 4c                    JNZ 0x00414245
004141f9  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
004141fc  57                       PUSH EDI
004141fd  57                       PUSH EDI
004141fe  8d 54 24 1b              LEA EDX,[ESP + 0x1b]
00414202  6a 01                    PUSH 0x1
00414204  52                       PUSH EDX
00414205  c6 44 24 23 00           MOV byte ptr [ESP + 0x23],0x0
0041420a  e8 c1 38 ff ff           CALL 0x00407ad0
0041420f  8b f8                    MOV EDI,EAX
00414211  83 c4 10                 ADD ESP,0x10
00414214  81 ff 0a 02 00 00        CMP EDI,0x20a
0041421a  75 02                    JNZ 0x0041421e
0041421c  33 ff                    XOR EDI,EDI
0041421e  85 ed                    TEST EBP,EBP
00414220  75 08                    JNZ 0x0041422a
00414222  8b 76 3c                 MOV ESI,dword ptr [ESI + 0x3c]
00414225  e8 86 38 ff ff           CALL 0x00407ab0
0041422a  8a 4c 24 13              MOV CL,byte ptr [ESP + 0x13]
0041422e  33 c0                    XOR EAX,EAX
00414230  84 c9                    TEST CL,CL
00414232  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00414236  0f 95 c0                 SETNZ AL
00414239  89 01                    MOV dword ptr [ECX],EAX
0041423b  8b c7                    MOV EAX,EDI
0041423d  5f                       POP EDI
0041423e  5e                       POP ESI
0041423f  5d                       POP EBP
00414240  5b                       POP EBX
00414241  83 c4 10                 ADD ESP,0x10
00414244  c3                       RET
00414245  83 ff 0e                 CMP EDI,0xe
00414248  75 0c                    JNZ 0x00414256
0041424a  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0041424e  c7 02 01 00 00 00        MOV dword ptr [EDX],0x1
00414254  33 ff                    XOR EDI,EDI
00414256  8b c7                    MOV EAX,EDI
00414258  5f                       POP EDI
00414259  5e                       POP ESI
0041425a  5d                       POP EBP
0041425b  5b                       POP EBX
0041425c  83 c4 10                 ADD ESP,0x10
0041425f  c3                       RET
