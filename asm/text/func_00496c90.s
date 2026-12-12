; FUN_00496c90 @ 0x00496c90, 75 bytes
00496c90  53                       PUSH EBX
00496c91  56                       PUSH ESI
00496c92  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00496c96  6a 28                    PUSH 0x28
00496c98  56                       PUSH ESI
00496c99  e8 22 8c 00 00           CALL 0x0049f8c0
00496c9e  6a 29                    PUSH 0x29
00496ca0  56                       PUSH ESI
00496ca1  8b d8                    MOV EBX,EAX
00496ca3  e8 18 8c 00 00           CALL 0x0049f8c0
00496ca8  83 c4 10                 ADD ESP,0x10
00496cab  85 db                    TEST EBX,EBX
00496cad  74 25                    JZ 0x00496cd4
00496caf  85 c0                    TEST EAX,EAX
00496cb1  74 21                    JZ 0x00496cd4
00496cb3  57                       PUSH EDI
00496cb4  8b f8                    MOV EDI,EAX
00496cb6  2b fb                    SUB EDI,EBX
00496cb8  8d 47 ff                 LEA EAX,[EDI + -0x1]
00496cbb  50                       PUSH EAX
00496cbc  43                       INC EBX
00496cbd  53                       PUSH EBX
00496cbe  56                       PUSH ESI
00496cbf  e8 ac ac 00 00           CALL 0x004a1970
00496cc4  83 c4 0c                 ADD ESP,0xc
00496cc7  c6 44 37 ff 00           MOV byte ptr [EDI + ESI*0x1 + -0x1],0x0
00496ccc  5f                       POP EDI
00496ccd  8b c6                    MOV EAX,ESI
00496ccf  5e                       POP ESI
00496cd0  5b                       POP EBX
00496cd1  c2 04 00                 RET 0x4
00496cd4  5e                       POP ESI
00496cd5  33 c0                    XOR EAX,EAX
00496cd7  5b                       POP EBX
00496cd8  c2 04 00                 RET 0x4
