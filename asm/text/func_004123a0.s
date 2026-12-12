; FUN_004123a0 @ 0x004123a0, 25 bytes
004123a0  56                       PUSH ESI
004123a1  57                       PUSH EDI
004123a2  8b f0                    MOV ESI,EAX
004123a4  e8 07 57 ff ff           CALL 0x00407ab0
004123a9  56                       PUSH ESI
004123aa  8b f8                    MOV EDI,EAX
004123ac  e8 1f 5d ff ff           CALL 0x004080d0
004123b1  83 c4 04                 ADD ESP,0x4
004123b4  8b c7                    MOV EAX,EDI
004123b6  5f                       POP EDI
004123b7  5e                       POP ESI
004123b8  c3                       RET
