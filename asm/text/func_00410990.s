; FUN_00410990 @ 0x00410990, 129 bytes
00410990  83 ff 02                 CMP EDI,0x2
00410993  7d 06                    JGE 0x0041099b
00410995  b8 1a 00 00 00           MOV EAX,0x1a
0041099a  c3                       RET
0041099b  0f b6 0b                 MOVZX ECX,byte ptr [EBX]
0041099e  0f b6 44 3b ff           MOVZX EAX,byte ptr [EBX + EDI*0x1 + -0x1]
004109a3  0f b6 80 c8 28 4b 00     MOVZX EAX,byte ptr [EAX + 0x4b28c8]
004109aa  0f b6 91 c8 28 4b 00     MOVZX EDX,byte ptr [ECX + 0x4b28c8]
004109b1  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
004109b4  c1 e2 02                 SHL EDX,0x2
004109b7  33 c2                    XOR EAX,EDX
004109b9  33 c7                    XOR EAX,EDI
004109bb  99                       CDQ
004109bc  b9 7f 00 00 00           MOV ECX,0x7f
004109c1  f7 f9                    IDIV ECX
004109c3  56                       PUSH ESI
004109c4  0f b6 b2 18 59 4b 00     MOVZX ESI,byte ptr [EDX + 0x4b5918]
004109cb  4e                       DEC ESI
004109cc  78 33                    JS 0x00410a01
004109ce  8b ff                    MOV EDI,EDI
004109d0  0f b6 96 18 5a 4b 00     MOVZX EDX,byte ptr [ESI + 0x4b5a18]
004109d7  3b d7                    CMP EDX,EDI
004109d9  75 1c                    JNZ 0x004109f7
004109db  0f b7 04 75 98 5a 4b 00  MOVZX EAX,word ptr [ESI*0x2 + 0x4b5a98]
004109e3  57                       PUSH EDI
004109e4  05 f8 56 4b 00           ADD EAX,0x4b56f8
004109e9  53                       PUSH EBX
004109ea  50                       PUSH EAX
004109eb  e8 b0 7a ff ff           CALL 0x004084a0
004109f0  83 c4 0c                 ADD ESP,0xc
004109f3  85 c0                    TEST EAX,EAX
004109f5  74 11                    JZ 0x00410a08
004109f7  0f b6 b6 98 59 4b 00     MOVZX ESI,byte ptr [ESI + 0x4b5998]
004109fe  4e                       DEC ESI
004109ff  79 cf                    JNS 0x004109d0
00410a01  b8 1a 00 00 00           MOV EAX,0x1a
00410a06  5e                       POP ESI
00410a07  c3                       RET
00410a08  0f b6 86 90 5b 4b 00     MOVZX EAX,byte ptr [ESI + 0x4b5b90]
00410a0f  5e                       POP ESI
00410a10  c3                       RET
