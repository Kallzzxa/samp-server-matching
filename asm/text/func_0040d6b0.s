; FUN_0040d6b0 @ 0x0040d6b0, 59 bytes
0040d6b0  85 f6                    TEST ESI,ESI
0040d6b2  74 36                    JZ 0x0040d6ea
0040d6b4  85 c0                    TEST EAX,EAX
0040d6b6  75 06                    JNZ 0x0040d6be
0040d6b8  83 7e 10 01              CMP dword ptr [ESI + 0x10],0x1
0040d6bc  75 1d                    JNZ 0x0040d6db
0040d6be  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0040d6c1  8b 06                    MOV EAX,dword ptr [ESI]
0040d6c3  51                       PUSH ECX
0040d6c4  50                       PUSH EAX
0040d6c5  57                       PUSH EDI
0040d6c6  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0040d6cc  e8 8f 79 00 00           CALL 0x00415060
0040d6d1  83 c4 0c                 ADD ESP,0xc
0040d6d4  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0040d6db  ff 4e 10                 DEC dword ptr [ESI + 0x10]
0040d6de  75 0a                    JNZ 0x0040d6ea
0040d6e0  56                       PUSH ESI
0040d6e1  57                       PUSH EDI
0040d6e2  e8 49 aa ff ff           CALL 0x00408130
0040d6e7  83 c4 08                 ADD ESP,0x8
0040d6ea  c3                       RET
