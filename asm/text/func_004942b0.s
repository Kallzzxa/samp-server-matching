; FUN_004942b0 @ 0x004942b0, 279 bytes
004942b0  81 ec 00 01 00 00        SUB ESP,0x100
004942b6  56                       PUSH ESI
004942b7  57                       PUSH EDI
004942b8  8b f9                    MOV EDI,ECX
004942ba  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
004942bd  8b 01                    MOV EAX,dword ptr [ECX]
004942bf  ff 90 f8 00 00 00        CALL dword ptr [EAX + 0xf8]
004942c5  68 24 b7 4b 00           PUSH 0x4bb724
004942ca  68 08 fb 4b 00           PUSH 0x4bfb08
004942cf  e8 15 b9 00 00           CALL 0x0049fbe9
004942d4  8b f0                    MOV ESI,EAX
004942d6  83 c4 08                 ADD ESP,0x8
004942d9  85 f6                    TEST ESI,ESI
004942db  0f 84 dd 00 00 00        JZ 0x004943be
004942e1  f6 46 0c 10              TEST byte ptr [ESI + 0xc],0x10
004942e5  0f 85 98 00 00 00        JNZ 0x00494383
004942eb  eb 03                    JMP 0x004942f0
004942ed  8d 49 00                 ; alignment pad
004942f0  56                       PUSH ESI
004942f1  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
004942f5  68 00 01 00 00           PUSH 0x100
004942fa  51                       PUSH ECX
004942fb  e8 3a e0 00 00           CALL 0x004a233a
00494300  83 c4 0c                 ADD ESP,0xc
00494303  85 c0                    TEST EAX,EAX
00494305  74 72                    JZ 0x00494379
00494307  8d 44 24 08              LEA EAX,[ESP + 0x8]
0049430b  8d 50 01                 LEA EDX,[EAX + 0x1]
0049430e  8b ff                    MOV EDI,EDI
00494310  8a 08                    MOV CL,byte ptr [EAX]
00494312  40                       INC EAX
00494313  84 c9                    TEST CL,CL
00494315  75 f9                    JNZ 0x00494310
00494317  2b c2                    SUB EAX,EDX
00494319  85 c0                    TEST EAX,EAX
0049431b  7e 10                    JLE 0x0049432d
0049431d  8a 4c 04 07              MOV CL,byte ptr [ESP + EAX*0x1 + 0x7]
00494321  80 f9 0a                 CMP CL,0xa
00494324  8d 44 04 07              LEA EAX,[ESP + EAX*0x1 + 0x7]
00494328  75 03                    JNZ 0x0049432d
0049432a  c6 00 00                 MOV byte ptr [EAX],0x0
0049432d  8d 44 24 08              LEA EAX,[ESP + 0x8]
00494331  8d 50 01                 LEA EDX,[EAX + 0x1]
00494334  8a 08                    MOV CL,byte ptr [EAX]
00494336  40                       INC EAX
00494337  84 c9                    TEST CL,CL
00494339  75 f9                    JNZ 0x00494334
0049433b  2b c2                    SUB EAX,EDX
0049433d  85 c0                    TEST EAX,EAX
0049433f  7e 0c                    JLE 0x0049434d
00494341  80 7c 04 07 0d           CMP byte ptr [ESP + EAX*0x1 + 0x7],0xd
00494346  75 05                    JNZ 0x0049434d
00494348  c6 44 04 06 00           MOV byte ptr [ESP + EAX*0x1 + 0x6],0x0
0049434d  8a 44 24 08              MOV AL,byte ptr [ESP + 0x8]
00494351  84 c0                    TEST AL,AL
00494353  74 24                    JZ 0x00494379
00494355  3c 23                    CMP AL,0x23
00494357  74 20                    JZ 0x00494379
00494359  8d 54 24 08              LEA EDX,[ESP + 0x8]
0049435d  68 2c fb 4b 00           PUSH 0x4bfb2c
00494362  52                       PUSH EDX
00494363  e8 de de 00 00           CALL 0x004a2246
00494368  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
0049436b  8b 11                    MOV EDX,dword ptr [ECX]
0049436d  83 c4 08                 ADD ESP,0x8
00494370  6a 00                    PUSH 0x0
00494372  50                       PUSH EAX
00494373  ff 92 f0 00 00 00        CALL dword ptr [EDX + 0xf0]
00494379  f6 46 0c 10              TEST byte ptr [ESI + 0xc],0x10
0049437d  0f 84 6d ff ff ff        JZ 0x004942f0
00494383  68 04 64 4b 00           PUSH 0x4b6404
00494388  e8 13 dc ff ff           CALL 0x00491fa0
0049438d  68 64 fb 4b 00           PUSH 0x4bfb64
00494392  e8 09 dc ff ff           CALL 0x00491fa0
00494397  68 58 fb 4b 00           PUSH 0x4bfb58
0049439c  e8 ff db ff ff           CALL 0x00491fa0
004943a1  68 44 fb 4b 00           PUSH 0x4bfb44
004943a6  e8 f5 db ff ff           CALL 0x00491fa0
004943ab  68 04 64 4b 00           PUSH 0x4b6404
004943b0  e8 eb db ff ff           CALL 0x00491fa0
004943b5  56                       PUSH ESI
004943b6  e8 8d b8 00 00           CALL 0x0049fc48
004943bb  83 c4 18                 ADD ESP,0x18
004943be  5f                       POP EDI
004943bf  5e                       POP ESI
004943c0  81 c4 00 01 00 00        ADD ESP,0x100
004943c6  c3                       RET
