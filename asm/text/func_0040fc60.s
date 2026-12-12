; FUN_0040fc60 @ 0x0040fc60, 94 bytes
0040fc60  53                       PUSH EBX
0040fc61  8b 1e                    MOV EBX,dword ptr [ESI]
0040fc63  57                       PUSH EDI
0040fc64  8b f8                    MOV EDI,EAX
0040fc66  e8 15 e9 ff ff           CALL 0x0040e580
0040fc6b  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0040fc6e  50                       PUSH EAX
0040fc6f  8b c7                    MOV EAX,EDI
0040fc71  e8 ca f5 ff ff           CALL 0x0040f240
0040fc76  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0040fc79  51                       PUSH ECX
0040fc7a  57                       PUSH EDI
0040fc7b  e8 50 5c 00 00           CALL 0x004158d0
0040fc80  8b 5e 10                 MOV EBX,dword ptr [ESI + 0x10]
0040fc83  e8 f8 e8 ff ff           CALL 0x0040e580
0040fc88  8b 56 14                 MOV EDX,dword ptr [ESI + 0x14]
0040fc8b  52                       PUSH EDX
0040fc8c  57                       PUSH EDI
0040fc8d  e8 3e 5c 00 00           CALL 0x004158d0
0040fc92  8b 5e 18                 MOV EBX,dword ptr [ESI + 0x18]
0040fc95  e8 e6 e8 ff ff           CALL 0x0040e580
0040fc9a  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
0040fc9d  50                       PUSH EAX
0040fc9e  57                       PUSH EDI
0040fc9f  e8 3c 00 00 00           CALL 0x0040fce0
0040fca4  8b 4e 28                 MOV ECX,dword ptr [ESI + 0x28]
0040fca7  51                       PUSH ECX
0040fca8  57                       PUSH EDI
0040fca9  e8 22 5c 00 00           CALL 0x004158d0
0040fcae  8b 56 2c                 MOV EDX,dword ptr [ESI + 0x2c]
0040fcb1  52                       PUSH EDX
0040fcb2  57                       PUSH EDI
0040fcb3  e8 18 5c 00 00           CALL 0x004158d0
0040fcb8  83 c4 2c                 ADD ESP,0x2c
0040fcbb  5f                       POP EDI
0040fcbc  5b                       POP EBX
0040fcbd  c3                       RET
