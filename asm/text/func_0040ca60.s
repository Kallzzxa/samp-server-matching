; FUN_0040ca60 @ 0x0040ca60, 33 bytes
0040ca60  8b 17                    MOV EDX,dword ptr [EDI]
0040ca62  56                       PUSH ESI
0040ca63  8b f0                    MOV ESI,EAX
0040ca65  8b ce                    MOV ECX,ESI
0040ca67  e8 54 ee ff ff           CALL 0x0040b8c0
0040ca6c  85 c0                    TEST EAX,EAX
0040ca6e  74 0d                    JZ 0x0040ca7d
0040ca70  57                       PUSH EDI
0040ca71  8b d0                    MOV EDX,EAX
0040ca73  e8 a8 ff ff ff           CALL 0x0040ca20
0040ca78  83 c4 04                 ADD ESP,0x4
0040ca7b  5e                       POP ESI
0040ca7c  c3                       RET
0040ca7d  33 c0                    XOR EAX,EAX
0040ca7f  5e                       POP ESI
0040ca80  c3                       RET
