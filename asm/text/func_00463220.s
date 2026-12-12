; FUN_00463220 @ 0x00463220, 296 bytes
00463220  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00463226  6a ff                    PUSH -0x1
00463228  68 cb 12 4b 00           PUSH 0x4b12cb
0046322d  50                       PUSH EAX
0046322e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00463235  81 ec 1c 01 00 00        SUB ESP,0x11c
0046323b  56                       PUSH ESI
0046323c  8d 84 24 3c 01 00 00     LEA EAX,[ESP + 0x13c]
00463243  50                       PUSH EAX
00463244  8b f1                    MOV ESI,ECX
00463246  e8 c5 fe ff ff           CALL 0x00463110
0046324b  84 c0                    TEST AL,AL
0046324d  0f 84 dd 00 00 00        JZ 0x00463330
00463253  55                       PUSH EBP
00463254  8d 8c 24 40 01 00 00     LEA ECX,[ESP + 0x140]
0046325b  51                       PUSH ECX
0046325c  8b ce                    MOV ECX,ESI
0046325e  e8 5d fe ff ff           CALL 0x004630c0
00463263  8b b4 24 34 01 00 00     MOV ESI,dword ptr [ESP + 0x134]
0046326a  85 f6                    TEST ESI,ESI
0046326c  8b 28                    MOV EBP,dword ptr [EAX]
0046326e  75 1e                    JNZ 0x0046328e
00463270  8b 8c 24 3c 01 00 00     MOV ECX,dword ptr [ESP + 0x13c]
00463277  6a 01                    PUSH 0x1
00463279  6a 10                    PUSH 0x10
0046327b  8d 54 24 14              LEA EDX,[ESP + 0x14]
0046327f  52                       PUSH EDX
00463280  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00463284  e8 f7 ad fe ff           CALL 0x0044e080
00463289  e9 a1 00 00 00           JMP 0x0046332f
0046328e  57                       PUSH EDI
0046328f  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00463293  e8 08 a6 fe ff           CALL 0x0044d8a0
00463298  8b bc 24 3c 01 00 00     MOV EDI,dword ptr [ESP + 0x13c]
0046329f  85 ff                    TEST EDI,EDI
004632a1  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
004632ac  7e 17                    JLE 0x004632c5
004632ae  8b c6                    MOV EAX,ESI
004632b0  8d 50 01                 LEA EDX,[EAX + 0x1]
004632b3  8a 08                    MOV CL,byte ptr [EAX]
004632b5  40                       INC EAX
004632b6  84 c9                    TEST CL,CL
004632b8  75 f9                    JNZ 0x004632b3
004632ba  2b c2                    SUB EAX,EDX
004632bc  3b c7                    CMP EAX,EDI
004632be  7c 05                    JL 0x004632c5
004632c0  8d 47 ff                 LEA EAX,[EDI + -0x1]
004632c3  eb 14                    JMP 0x004632d9
004632c5  8b c6                    MOV EAX,ESI
004632c7  8d 50 01                 LEA EDX,[EAX + 0x1]
004632ca  8d 9b 00 00 00 00        LEA EBX,[EBX]
004632d0  8a 08                    MOV CL,byte ptr [EAX]
004632d2  40                       INC EAX
004632d3  84 c9                    TEST CL,CL
004632d5  75 f9                    JNZ 0x004632d0
004632d7  2b c2                    SUB EAX,EDX
004632d9  8d 4c 24 14              LEA ECX,[ESP + 0x14]
004632dd  51                       PUSH ECX
004632de  50                       PUSH EAX
004632df  56                       PUSH ESI
004632e0  8b cd                    MOV ECX,EBP
004632e2  e8 89 b2 fe ff           CALL 0x0044e570
004632e7  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004632eb  8b bc 24 40 01 00 00     MOV EDI,dword ptr [ESP + 0x140]
004632f2  6a 01                    PUSH 0x1
004632f4  6a 10                    PUSH 0x10
004632f6  8d 54 24 14              LEA EDX,[ESP + 0x14]
004632fa  52                       PUSH EDX
004632fb  8b cf                    MOV ECX,EDI
004632fd  8b f0                    MOV ESI,EAX
004632ff  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00463303  e8 78 ad fe ff           CALL 0x0044e080
00463308  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0046330c  0f b7 c6                 MOVZX EAX,SI
0046330f  6a 01                    PUSH 0x1
00463311  50                       PUSH EAX
00463312  51                       PUSH ECX
00463313  8b cf                    MOV ECX,EDI
00463315  e8 26 ac fe ff           CALL 0x0044df40
0046331a  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046331e  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00463329  e8 82 a6 fe ff           CALL 0x0044d9b0
0046332e  5f                       POP EDI
0046332f  5d                       POP EBP
00463330  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00463337  5e                       POP ESI
00463338  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0046333f  81 c4 28 01 00 00        ADD ESP,0x128
00463345  c2 10 00                 RET 0x10
