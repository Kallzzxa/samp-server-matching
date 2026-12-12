; FUN_0041f130 @ 0x0041f130, 131 bytes
0041f130  51                       PUSH ECX
0041f131  6a 01                    PUSH 0x1
0041f133  ba 01 00 00 00           MOV EDX,0x1
0041f138  8b c6                    MOV EAX,ESI
0041f13a  c7 44 24 04 00 00 00 00  MOV dword ptr [ESP + 0x4],0x0
0041f142  e8 d9 cb fe ff           CALL 0x0040bd20
0041f147  83 c4 04                 ADD ESP,0x4
0041f14a  85 c0                    TEST EAX,EAX
0041f14c  75 63                    JNZ 0x0041f1b1
0041f14e  55                       PUSH EBP
0041f14f  8d 44 24 04              LEA EAX,[ESP + 0x4]
0041f153  57                       PUSH EDI
0041f154  50                       PUSH EAX
0041f155  8b c6                    MOV EAX,ESI
0041f157  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
0041f15b  e8 40 f7 ff ff           CALL 0x0041e8a0
0041f160  8b e8                    MOV EBP,EAX
0041f162  83 c4 04                 ADD ESP,0x4
0041f165  85 ed                    TEST EBP,EBP
0041f167  75 1b                    JNZ 0x0041f184
0041f169  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0041f16d  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0041f171  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041f175  51                       PUSH ECX
0041f176  52                       PUSH EDX
0041f177  50                       PUSH EAX
0041f178  8b fe                    MOV EDI,ESI
0041f17a  e8 c1 f4 ff ff           CALL 0x0041e640
0041f17f  83 c4 0c                 ADD ESP,0xc
0041f182  8b e8                    MOV EBP,EAX
0041f184  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041f188  85 c0                    TEST EAX,EAX
0041f18a  74 0c                    JZ 0x0041f198
0041f18c  b9 0c 00 00 00           MOV ECX,0xc
0041f191  33 c0                    XOR EAX,EAX
0041f193  8d 7e 20                 LEA EDI,[ESI + 0x20]
0041f196  f3 ab                    STOSD.REP ES:EDI
0041f198  6a 01                    PUSH 0x1
0041f19a  ba 01 00 00 00           MOV EDX,0x1
0041f19f  8b c6                    MOV EAX,ESI
0041f1a1  e8 aa cb fe ff           CALL 0x0040bd50
0041f1a6  83 c4 04                 ADD ESP,0x4
0041f1a9  5f                       POP EDI
0041f1aa  8b c5                    MOV EAX,EBP
0041f1ac  c6 46 1e 00              MOV byte ptr [ESI + 0x1e],0x0
0041f1b0  5d                       POP EBP
0041f1b1  59                       POP ECX
0041f1b2  c3                       RET
