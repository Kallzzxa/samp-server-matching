; FUN_0040ef20 @ 0x0040ef20, 86 bytes
0040ef20  55                       PUSH EBP
0040ef21  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040ef25  83 c8 ff                 OR EAX,0xffffffff
0040ef28  85 ed                    TEST EBP,EBP
0040ef2a  74 48                    JZ 0x0040ef74
0040ef2c  56                       PUSH ESI
0040ef2d  57                       PUSH EDI
0040ef2e  8b cd                    MOV ECX,EBP
0040ef30  e8 4b 94 ff ff           CALL 0x00408380
0040ef35  8b 73 04                 MOV ESI,dword ptr [EBX + 0x4]
0040ef38  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0040ef3b  4e                       DEC ESI
0040ef3c  8b fe                    MOV EDI,ESI
0040ef3e  c1 e7 04                 SHL EDI,0x4
0040ef41  03 f9                    ADD EDI,ECX
0040ef43  85 f6                    TEST ESI,ESI
0040ef45  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0040ef49  7c 25                    JL 0x0040ef70
0040ef4b  eb 03                    JMP 0x0040ef50
0040ef4d  8d 49 00                 ; alignment pad
0040ef50  8b 0f                    MOV ECX,dword ptr [EDI]
0040ef52  e8 29 94 ff ff           CALL 0x00408380
0040ef57  39 44 24 10              CMP dword ptr [ESP + 0x10],EAX
0040ef5b  75 0b                    JNZ 0x0040ef68
0040ef5d  8b d5                    MOV EDX,EBP
0040ef5f  e8 ec 94 ff ff           CALL 0x00408450
0040ef64  85 c0                    TEST EAX,EAX
0040ef66  74 08                    JZ 0x0040ef70
0040ef68  4e                       DEC ESI
0040ef69  83 ef 10                 SUB EDI,0x10
0040ef6c  85 f6                    TEST ESI,ESI
0040ef6e  7d e0                    JGE 0x0040ef50
0040ef70  5f                       POP EDI
0040ef71  8b c6                    MOV EAX,ESI
0040ef73  5e                       POP ESI
0040ef74  5d                       POP EBP
0040ef75  c3                       RET
