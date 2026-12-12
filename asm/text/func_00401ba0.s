; FUN_00401ba0 @ 0x00401ba0, 143 bytes
00401ba0  51                       PUSH ECX
00401ba1  53                       PUSH EBX
00401ba2  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00401ba6  55                       PUSH EBP
00401ba7  56                       PUSH ESI
00401ba8  8b 33                    MOV ESI,dword ptr [EBX]
00401baa  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
00401bad  66 8b 4e 0a              MOV CX,word ptr [ESI + 0xa]
00401bb1  57                       PUSH EDI
00401bb2  8b 7e 24                 MOV EDI,dword ptr [ESI + 0x24]
00401bb5  2b c7                    SUB EAX,EDI
00401bb7  0f bf e9                 MOVSX EBP,CX
00401bba  99                       CDQ
00401bbb  f7 fd                    IDIV EBP
00401bbd  33 ed                    XOR EBP,EBP
00401bbf  03 fe                    ADD EDI,ESI
00401bc1  85 c0                    TEST EAX,EAX
00401bc3  7e 5b                    JLE 0x00401c20
00401bc5  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
00401bc9  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00401bcd  8d 49 00                 LEA ECX,[ECX]
00401bd0  83 3f 00                 CMP dword ptr [EDI],0x0
00401bd3  75 2f                    JNZ 0x00401c04
00401bd5  85 db                    TEST EBX,EBX
00401bd7  74 26                    JZ 0x00401bff
00401bd9  66 83 f9 08              CMP CX,0x8
00401bdd  75 07                    JNZ 0x00401be6
00401bdf  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
00401be2  03 d6                    ADD EDX,ESI
00401be4  eb 03                    JMP 0x00401be9
00401be6  8d 57 04                 LEA EDX,[EDI + 0x4]
00401be9  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00401bed  50                       PUSH EAX
00401bee  53                       PUSH EBX
00401bef  e8 2c ff ff ff           CALL 0x00401b20
00401bf4  83 c4 08                 ADD ESP,0x8
00401bf7  85 c0                    TEST EAX,EAX
00401bf9  74 04                    JZ 0x00401bff
00401bfb  89 07                    MOV dword ptr [EDI],EAX
00401bfd  eb 05                    JMP 0x00401c04
00401bff  bd 13 00 00 00           MOV EBP,0x13
00401c04  66 8b 4e 0a              MOV CX,word ptr [ESI + 0xa]
00401c08  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00401c0c  0f bf d1                 MOVSX EDX,CX
00401c0f  03 fa                    ADD EDI,EDX
00401c11  48                       DEC EAX
00401c12  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00401c16  75 b8                    JNZ 0x00401bd0
00401c18  85 ed                    TEST EBP,EBP
00401c1a  75 0b                    JNZ 0x00401c27
00401c1c  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00401c20  81 4b 28 00 10 00 00     OR dword ptr [EBX + 0x28],0x1000
00401c27  5f                       POP EDI
00401c28  5e                       POP ESI
00401c29  8b c5                    MOV EAX,EBP
00401c2b  5d                       POP EBP
00401c2c  5b                       POP EBX
00401c2d  59                       POP ECX
00401c2e  c3                       RET
