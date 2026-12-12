; FUN_0040b0e0 @ 0x0040b0e0, 286 bytes
0040b0e0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0040b0e4  83 ec 14                 SUB ESP,0x14
0040b0e7  53                       PUSH EBX
0040b0e8  55                       PUSH EBP
0040b0e9  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0040b0ed  c6 00 00                 MOV byte ptr [EAX],0x0
0040b0f0  56                       PUSH ESI
0040b0f1  8d 54 24 10              LEA EDX,[ESP + 0x10]
0040b0f5  8b c5                    MOV EAX,EBP
0040b0f7  e8 44 ca ff ff           CALL 0x00407b40
0040b0fc  85 c0                    TEST EAX,EAX
0040b0fe  0f 85 f3 00 00 00        JNZ 0x0040b1f7
0040b104  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0040b108  85 d2                    TEST EDX,EDX
0040b10a  0f 8c e7 00 00 00        JL 0x0040b1f7
0040b110  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040b114  7f 09                    JG 0x0040b11f
0040b116  83 f9 10                 CMP ECX,0x10
0040b119  0f 82 d8 00 00 00        JC 0x0040b1f7
0040b11f  83 e9 10                 SUB ECX,0x10
0040b122  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0040b126  50                       PUSH EAX
0040b127  83 da 00                 SBB EDX,0x0
0040b12a  52                       PUSH EDX
0040b12b  51                       PUSH ECX
0040b12c  55                       PUSH EBP
0040b12d  e8 2e ff ff ff           CALL 0x0040b060
0040b132  83 c4 10                 ADD ESP,0x10
0040b135  85 c0                    TEST EAX,EAX
0040b137  0f 85 ba 00 00 00        JNZ 0x0040b1f7
0040b13d  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0040b141  3b 5c 24 2c              CMP EBX,dword ptr [ESP + 0x2c]
0040b145  0f 83 ac 00 00 00        JNC 0x0040b1f7
0040b14b  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0040b14f  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040b153  83 ea 0c                 SUB EDX,0xc
0040b156  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0040b15a  51                       PUSH ECX
0040b15b  83 d8 00                 SBB EAX,0x0
0040b15e  50                       PUSH EAX
0040b15f  52                       PUSH EDX
0040b160  55                       PUSH EBP
0040b161  e8 fa fe ff ff           CALL 0x0040b060
0040b166  83 c4 10                 ADD ESP,0x10
0040b169  85 c0                    TEST EAX,EAX
0040b16b  0f 85 86 00 00 00        JNZ 0x0040b1f7
0040b171  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040b175  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0040b179  83 e9 08                 SUB ECX,0x8
0040b17c  1b d0                    SBB EDX,EAX
0040b17e  52                       PUSH EDX
0040b17f  51                       PUSH ECX
0040b180  8d 44 24 20              LEA EAX,[ESP + 0x20]
0040b184  6a 08                    PUSH 0x8
0040b186  50                       PUSH EAX
0040b187  8b c5                    MOV EAX,EBP
0040b189  e8 42 c9 ff ff           CALL 0x00407ad0
0040b18e  83 c4 10                 ADD ESP,0x10
0040b191  85 c0                    TEST EAX,EAX
0040b193  75 62                    JNZ 0x0040b1f7
0040b195  57                       PUSH EDI
0040b196  b9 02 00 00 00           MOV ECX,0x2
0040b19b  bf cc 2f 4b 00           MOV EDI,0x4b2fcc
0040b1a0  8d 74 24 1c              LEA ESI,[ESP + 0x1c]
0040b1a4  33 d2                    XOR EDX,EDX
0040b1a6  f3 a7                    CMPSD.REPE ES:EDI,ESI
0040b1a8  5f                       POP EDI
0040b1a9  75 4c                    JNZ 0x0040b1f7
0040b1ab  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040b1af  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0040b1b3  8b 74 24 28              MOV ESI,dword ptr [ESP + 0x28]
0040b1b7  2b cb                    SUB ECX,EBX
0040b1b9  1b d0                    SBB EDX,EAX
0040b1bb  83 e9 10                 SUB ECX,0x10
0040b1be  1b d0                    SBB EDX,EAX
0040b1c0  52                       PUSH EDX
0040b1c1  51                       PUSH ECX
0040b1c2  53                       PUSH EBX
0040b1c3  56                       PUSH ESI
0040b1c4  8b c5                    MOV EAX,EBP
0040b1c6  e8 05 c9 ff ff           CALL 0x00407ad0
0040b1cb  83 c4 10                 ADD ESP,0x10
0040b1ce  85 c0                    TEST EAX,EAX
0040b1d0  75 25                    JNZ 0x0040b1f7
0040b1d2  85 db                    TEST EBX,EBX
0040b1d4  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0040b1d8  76 11                    JBE 0x0040b1eb
0040b1da  8d 9b 00 00 00 00        LEA EBX,[EBX]
0040b1e0  0f be 14 30              MOVSX EDX,byte ptr [EAX + ESI*0x1]
0040b1e4  2b ca                    SUB ECX,EDX
0040b1e6  40                       INC EAX
0040b1e7  3b c3                    CMP EAX,EBX
0040b1e9  72 f5                    JC 0x0040b1e0
0040b1eb  85 c9                    TEST ECX,ECX
0040b1ed  74 02                    JZ 0x0040b1f1
0040b1ef  33 db                    XOR EBX,EBX
0040b1f1  c6 04 33 00              MOV byte ptr [EBX + ESI*0x1],0x0
0040b1f5  33 c0                    XOR EAX,EAX
0040b1f7  5e                       POP ESI
0040b1f8  5d                       POP EBP
0040b1f9  5b                       POP EBX
0040b1fa  83 c4 14                 ADD ESP,0x14
0040b1fd  c3                       RET
