; __shift @ 0x004a70a6, 29 bytes
004a70a6  85 ff                    TEST EDI,EDI
004a70a8  56                       PUSH ESI
004a70a9  8b f0                    MOV ESI,EAX
004a70ab  74 14                    JZ 0x004a70c1
004a70ad  56                       PUSH ESI
004a70ae  e8 dd f1 ff ff           CALL 0x004a6290
004a70b3  40                       INC EAX
004a70b4  50                       PUSH EAX
004a70b5  56                       PUSH ESI
004a70b6  03 f7                    ADD ESI,EDI
004a70b8  56                       PUSH ESI
004a70b9  e8 92 97 ff ff           CALL 0x004a0850
004a70be  83 c4 10                 ADD ESP,0x10
004a70c1  5e                       POP ESI
004a70c2  c3                       RET
