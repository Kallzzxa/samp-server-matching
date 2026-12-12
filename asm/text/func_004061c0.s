; FUN_004061c0 @ 0x004061c0, 38 bytes
004061c0  51                       PUSH ECX
004061c1  56                       PUSH ESI
004061c2  8d 44 24 04              LEA EAX,[ESP + 0x4]
004061c6  50                       PUSH EAX
004061c7  51                       PUSH ECX
004061c8  57                       PUSH EDI
004061c9  e8 32 cf ff ff           CALL 0x00403100
004061ce  8b f0                    MOV ESI,EAX
004061d0  83 c4 0c                 ADD ESP,0xc
004061d3  85 f6                    TEST ESI,ESI
004061d5  74 0a                    JZ 0x004061e1
004061d7  56                       PUSH ESI
004061d8  57                       PUSH EDI
004061d9  e8 12 cf ff ff           CALL 0x004030f0
004061de  83 c4 08                 ADD ESP,0x8
004061e1  8b c6                    MOV EAX,ESI
004061e3  5e                       POP ESI
004061e4  59                       POP ECX
004061e5  c3                       RET
