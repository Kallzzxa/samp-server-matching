; __IncMan @ 0x004ad4ac, 77 bytes
004ad4ac  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004ad4b0  56                       PUSH ESI
004ad4b1  57                       PUSH EDI
004ad4b2  6a 20                    PUSH 0x20
004ad4b4  59                       POP ECX
004ad4b5  99                       CDQ
004ad4b6  f7 f9                    IDIV ECX
004ad4b8  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004ad4bc  8b f0                    MOV ESI,EAX
004ad4be  8d 04 b7                 LEA EAX,[EDI + ESI*0x4]
004ad4c1  50                       PUSH EAX
004ad4c2  6a 1f                    PUSH 0x1f
004ad4c4  59                       POP ECX
004ad4c5  2b ca                    SUB ECX,EDX
004ad4c7  33 d2                    XOR EDX,EDX
004ad4c9  42                       INC EDX
004ad4ca  d3 e2                    SHL EDX,CL
004ad4cc  52                       PUSH EDX
004ad4cd  ff 30                    PUSH dword ptr [EAX]
004ad4cf  e8 ce 23 00 00           CALL 0x004af8a2
004ad4d4  83 c4 0c                 ADD ESP,0xc
004ad4d7  4e                       DEC ESI
004ad4d8  78 1c                    JS 0x004ad4f6
004ad4da  8d 3c b7                 LEA EDI,[EDI + ESI*0x4]
004ad4dd  85 c0                    TEST EAX,EAX
004ad4df  74 15                    JZ 0x004ad4f6
004ad4e1  57                       PUSH EDI
004ad4e2  6a 01                    PUSH 0x1
004ad4e4  ff 37                    PUSH dword ptr [EDI]
004ad4e6  e8 b7 23 00 00           CALL 0x004af8a2
004ad4eb  83 c4 0c                 ADD ESP,0xc
004ad4ee  4e                       DEC ESI
004ad4ef  83 ef 04                 SUB EDI,0x4
004ad4f2  85 f6                    TEST ESI,ESI
004ad4f4  7d e7                    JGE 0x004ad4dd
004ad4f6  5f                       POP EDI
004ad4f7  5e                       POP ESI
004ad4f8  c3                       RET
