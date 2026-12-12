; FUN_00496c30 @ 0x00496c30, 93 bytes
00496c30  53                       PUSH EBX
00496c31  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00496c35  8b c3                    MOV EAX,EBX
00496c37  57                       PUSH EDI
00496c38  8d 50 01                 LEA EDX,[EAX + 0x1]
00496c3b  eb 03                    JMP 0x00496c40
00496c3d  8d 49 00                 ; alignment pad
00496c40  8a 08                    MOV CL,byte ptr [EAX]
00496c42  40                       INC EAX
00496c43  84 c9                    TEST CL,CL
00496c45  75 f9                    JNZ 0x00496c40
00496c47  2b c2                    SUB EAX,EDX
00496c49  ba 00 00 00 00           MOV EDX,0x0
00496c4e  8b f8                    MOV EDI,EAX
00496c50  8b c2                    MOV EAX,EDX
00496c52  74 2c                    JZ 0x00496c80
00496c54  56                       PUSH ESI
00496c55  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00496c59  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00496c60  8a 0c 1a                 MOV CL,byte ptr [EDX + EBX*0x1]
00496c63  80 f9 2d                 CMP CL,0x2d
00496c66  7c 09                    JL 0x00496c71
00496c68  80 f9 7a                 CMP CL,0x7a
00496c6b  7f 04                    JG 0x00496c71
00496c6d  88 0c 30                 MOV byte ptr [EAX + ESI*0x1],CL
00496c70  40                       INC EAX
00496c71  42                       INC EDX
00496c72  3b d7                    CMP EDX,EDI
00496c74  75 ea                    JNZ 0x00496c60
00496c76  c6 04 30 00              MOV byte ptr [EAX + ESI*0x1],0x0
00496c7a  5e                       POP ESI
00496c7b  5f                       POP EDI
00496c7c  5b                       POP EBX
00496c7d  c2 0c 00                 RET 0xc
00496c80  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00496c84  5f                       POP EDI
00496c85  c6 04 08 00              MOV byte ptr [EAX + ECX*0x1],0x0
00496c89  5b                       POP EBX
00496c8a  c2 0c 00                 RET 0xc
