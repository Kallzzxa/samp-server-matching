; FUN_0041a790 @ 0x0041a790, 53 bytes
0041a790  85 ff                    TEST EDI,EDI
0041a792  56                       PUSH ESI
0041a793  8b f1                    MOV ESI,ECX
0041a795  75 10                    JNZ 0x0041a7a7
0041a797  50                       PUSH EAX
0041a798  68 00 6f 4b 00           PUSH 0x4b6f00
0041a79d  e8 7e e1 ff ff           CALL 0x00418920
0041a7a2  83 c4 08                 ADD ESP,0x8
0041a7a5  5e                       POP ESI
0041a7a6  c3                       RET
0041a7a7  53                       PUSH EBX
0041a7a8  50                       PUSH EAX
0041a7a9  57                       PUSH EDI
0041a7aa  68 f0 6e 4b 00           PUSH 0x4b6ef0
0041a7af  e8 6c e1 ff ff           CALL 0x00418920
0041a7b4  57                       PUSH EDI
0041a7b5  56                       PUSH ESI
0041a7b6  8b d8                    MOV EBX,EAX
0041a7b8  e8 73 d9 fe ff           CALL 0x00408130
0041a7bd  83 c4 14                 ADD ESP,0x14
0041a7c0  8b c3                    MOV EAX,EBX
0041a7c2  5b                       POP EBX
0041a7c3  5e                       POP ESI
0041a7c4  c3                       RET
