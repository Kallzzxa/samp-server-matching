; FUN_0048ad40 @ 0x0048ad40, 39 bytes
0048ad40  57                       PUSH EDI
0048ad41  8b ce                    MOV ECX,ESI
0048ad43  e8 b8 ff ff ff           CALL 0x0048ad00
0048ad48  8b 4e 24                 MOV ECX,dword ptr [ESI + 0x24]
0048ad4b  8b f8                    MOV EDI,EAX
0048ad4d  8b 86 60 04 00 00        MOV EAX,dword ptr [ESI + 0x460]
0048ad53  50                       PUSH EAX
0048ad54  51                       PUSH ECX
0048ad55  57                       PUSH EDI
0048ad56  e8 b5 ff ff ff           CALL 0x0048ad10
0048ad5b  57                       PUSH EDI
0048ad5c  56                       PUSH ESI
0048ad5d  e8 ee fa ff ff           CALL 0x0048a850
0048ad62  83 c4 14                 ADD ESP,0x14
0048ad65  5f                       POP EDI
0048ad66  c3                       RET
