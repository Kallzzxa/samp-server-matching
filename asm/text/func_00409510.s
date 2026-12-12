; FUN_00409510 @ 0x00409510, 233 bytes
00409510  83 ec 08                 SUB ESP,0x8
00409513  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00409517  55                       PUSH EBP
00409518  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0040951c  57                       PUSH EDI
0040951d  8b c8                    MOV ECX,EAX
0040951f  25 ff ff ff 7f           AND EAX,0x7fffffff
00409524  6a 00                    PUSH 0x0
00409526  8d 54 24 10              LEA EDX,[ESP + 0x10]
0040952a  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0040952e  8b 44 24 24              MOV EAX,dword ptr [ESP + 0x24]
00409532  52                       PUSH EDX
00409533  c1 f9 1f                 SAR ECX,0x1f
00409536  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00409539  50                       PUSH EAX
0040953a  51                       PUSH ECX
0040953b  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
00409543  ff 15 6c 20 4b 00        CALL dword ptr [0x004b206c]
00409549  8b f8                    MOV EDI,EAX
0040954b  83 ff ff                 CMP EDI,-0x1
0040954e  75 2a                    JNZ 0x0040957a
00409550  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
00409556  85 c0                    TEST EAX,EAX
00409558  74 20                    JZ 0x0040957a
0040955a  33 d2                    XOR EDX,EDX
0040955c  83 f8 27                 CMP EAX,0x27
0040955f  0f 95 c2                 SETNZ DL
00409562  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
00409565  5f                       POP EDI
00409566  5d                       POP EBP
00409567  4a                       DEC EDX
00409568  81 e2 03 fd ff ff        AND EDX,0xfffffd03
0040956e  81 c2 0a 03 00 00        ADD EDX,0x30a
00409574  8b c2                    MOV EAX,EDX
00409576  83 c4 08                 ADD ESP,0x8
00409579  c3                       RET
0040957a  53                       PUSH EBX
0040957b  56                       PUSH ESI
0040957c  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00409580  85 f6                    TEST ESI,ESI
00409582  7e 37                    JLE 0x004095bb
00409584  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00409588  eb 06                    JMP 0x00409590
0040958a  8d 9b 00 00 00 00        ; alignment pad
00409590  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00409593  6a 00                    PUSH 0x0
00409595  8d 44 24 14              LEA EAX,[ESP + 0x14]
00409599  50                       PUSH EAX
0040959a  56                       PUSH ESI
0040959b  53                       PUSH EBX
0040959c  51                       PUSH ECX
0040959d  ff 15 70 20 4b 00        CALL dword ptr [0x004b2070]
004095a3  8b f8                    MOV EDI,EAX
004095a5  85 ff                    TEST EDI,EDI
004095a7  74 28                    JZ 0x004095d1
004095a9  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004095ad  85 c0                    TEST EAX,EAX
004095af  76 0e                    JBE 0x004095bf
004095b1  2b f0                    SUB ESI,EAX
004095b3  03 d8                    ADD EBX,EAX
004095b5  85 f6                    TEST ESI,ESI
004095b7  7f d7                    JG 0x00409590
004095b9  eb 04                    JMP 0x004095bf
004095bb  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004095bf  85 ff                    TEST EDI,EDI
004095c1  74 0e                    JZ 0x004095d1
004095c3  3b f0                    CMP ESI,EAX
004095c5  7f 0a                    JG 0x004095d1
004095c7  5e                       POP ESI
004095c8  5b                       POP EBX
004095c9  5f                       POP EDI
004095ca  33 c0                    XOR EAX,EAX
004095cc  5d                       POP EBP
004095cd  83 c4 08                 ADD ESP,0x8
004095d0  c3                       RET
004095d1  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004095d7  33 d2                    XOR EDX,EDX
004095d9  83 f8 27                 CMP EAX,0x27
004095dc  0f 95 c2                 SETNZ DL
004095df  5e                       POP ESI
004095e0  5b                       POP EBX
004095e1  89 45 10                 MOV dword ptr [EBP + 0x10],EAX
004095e4  5f                       POP EDI
004095e5  5d                       POP EBP
004095e6  4a                       DEC EDX
004095e7  81 e2 03 fd ff ff        AND EDX,0xfffffd03
004095ed  81 c2 0a 03 00 00        ADD EDX,0x30a
004095f3  8b c2                    MOV EAX,EDX
004095f5  83 c4 08                 ADD ESP,0x8
004095f8  c3                       RET
