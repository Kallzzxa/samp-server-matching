; ___add_12 @ 0x004af8c3, 94 bytes
004af8c3  56                       PUSH ESI
004af8c4  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004af8c8  57                       PUSH EDI
004af8c9  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004af8cd  56                       PUSH ESI
004af8ce  ff 37                    PUSH dword ptr [EDI]
004af8d0  ff 36                    PUSH dword ptr [ESI]
004af8d2  e8 cb ff ff ff           CALL 0x004af8a2
004af8d7  83 c4 0c                 ADD ESP,0xc
004af8da  85 c0                    TEST EAX,EAX
004af8dc  74 17                    JZ 0x004af8f5
004af8de  8d 46 04                 LEA EAX,[ESI + 0x4]
004af8e1  50                       PUSH EAX
004af8e2  6a 01                    PUSH 0x1
004af8e4  ff 30                    PUSH dword ptr [EAX]
004af8e6  e8 b7 ff ff ff           CALL 0x004af8a2
004af8eb  83 c4 0c                 ADD ESP,0xc
004af8ee  85 c0                    TEST EAX,EAX
004af8f0  74 03                    JZ 0x004af8f5
004af8f2  ff 46 08                 INC dword ptr [ESI + 0x8]
004af8f5  8d 46 04                 LEA EAX,[ESI + 0x4]
004af8f8  50                       PUSH EAX
004af8f9  ff 77 04                 PUSH dword ptr [EDI + 0x4]
004af8fc  ff 30                    PUSH dword ptr [EAX]
004af8fe  e8 9f ff ff ff           CALL 0x004af8a2
004af903  83 c4 0c                 ADD ESP,0xc
004af906  85 c0                    TEST EAX,EAX
004af908  74 03                    JZ 0x004af90d
004af90a  ff 46 08                 INC dword ptr [ESI + 0x8]
004af90d  8d 46 08                 LEA EAX,[ESI + 0x8]
004af910  50                       PUSH EAX
004af911  ff 77 08                 PUSH dword ptr [EDI + 0x8]
004af914  ff 30                    PUSH dword ptr [EAX]
004af916  e8 87 ff ff ff           CALL 0x004af8a2
004af91b  83 c4 0c                 ADD ESP,0xc
004af91e  5f                       POP EDI
004af91f  5e                       POP ESI
004af920  c3                       RET
