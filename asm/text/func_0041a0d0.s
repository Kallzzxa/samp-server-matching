; FUN_0041a0d0 @ 0x0041a0d0, 67 bytes
0041a0d0  55                       PUSH EBP
0041a0d1  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0041a0d5  85 ed                    TEST EBP,EBP
0041a0d7  57                       PUSH EDI
0041a0d8  8b f8                    MOV EDI,EAX
0041a0da  75 03                    JNZ 0x0041a0df
0041a0dc  5f                       POP EDI
0041a0dd  5d                       POP EBP
0041a0de  c3                       RET
0041a0df  85 ff                    TEST EDI,EDI
0041a0e1  75 05                    JNZ 0x0041a0e8
0041a0e3  5f                       POP EDI
0041a0e4  8b c5                    MOV EAX,EBP
0041a0e6  5d                       POP EBP
0041a0e7  c3                       RET
0041a0e8  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041a0ec  53                       PUSH EBX
0041a0ed  56                       PUSH ESI
0041a0ee  6a 00                    PUSH 0x0
0041a0f0  6a 45                    PUSH 0x45
0041a0f2  50                       PUSH EAX
0041a0f3  33 db                    XOR EBX,EBX
0041a0f5  e8 06 fe ff ff           CALL 0x00419f00
0041a0fa  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
0041a0fe  8b f0                    MOV ESI,EAX
0041a100  83 c4 0c                 ADD ESP,0xc
0041a103  8b c5                    MOV EAX,EBP
0041a105  8b ce                    MOV ECX,ESI
0041a107  e8 34 ff ff ff           CALL 0x0041a040
0041a10c  8b c6                    MOV EAX,ESI
0041a10e  5e                       POP ESI
0041a10f  5b                       POP EBX
0041a110  5f                       POP EDI
0041a111  5d                       POP EBP
0041a112  c3                       RET
