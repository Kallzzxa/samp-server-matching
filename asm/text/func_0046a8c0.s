; FUN_0046a8c0 @ 0x0046a8c0, 67 bytes
0046a8c0  56                       PUSH ESI
0046a8c1  57                       PUSH EDI
0046a8c2  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0046a8c6  33 f6                    XOR ESI,ESI
0046a8c8  33 c0                    XOR EAX,EAX
0046a8ca  85 ff                    TEST EDI,EDI
0046a8cc  74 32                    JZ 0x0046a900
0046a8ce  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046a8d2  8a 54 24 0c              MOV DL,byte ptr [ESP + 0xc]
0046a8d6  53                       PUSH EBX
0046a8d7  85 f6                    TEST ESI,ESI
0046a8d9  75 0a                    JNZ 0x0046a8e5
0046a8db  30 14 08                 XOR byte ptr [EAX + ECX*0x1],DL
0046a8de  be 01 00 00 00           MOV ESI,0x1
0046a8e3  eb 08                    JMP 0x0046a8ed
0046a8e5  8a 5c 24 14              MOV BL,byte ptr [ESP + 0x14]
0046a8e9  30 1c 08                 XOR byte ptr [EAX + ECX*0x1],BL
0046a8ec  4e                       DEC ESI
0046a8ed  0f b6 1c 08              MOVZX EBX,byte ptr [EAX + ECX*0x1]
0046a8f1  8a 9b e8 ec 4c 00        MOV BL,byte ptr [EBX + 0x4cece8]
0046a8f7  88 1c 08                 MOV byte ptr [EAX + ECX*0x1],BL
0046a8fa  40                       INC EAX
0046a8fb  3b c7                    CMP EAX,EDI
0046a8fd  75 d8                    JNZ 0x0046a8d7
0046a8ff  5b                       POP EBX
0046a900  5f                       POP EDI
0046a901  5e                       POP ESI
0046a902  c3                       RET
