; FUN_0040eef0 @ 0x0040eef0, 28 bytes
0040eef0  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0040eef3  8b 4e 1c                 MOV ECX,dword ptr [ESI + 0x1c]
0040eef6  57                       PUSH EDI
0040eef7  8b 38                    MOV EDI,dword ptr [EAX]
0040eef9  51                       PUSH ECX
0040eefa  57                       PUSH EDI
0040eefb  e8 30 92 ff ff           CALL 0x00408130
0040ef00  56                       PUSH ESI
0040ef01  57                       PUSH EDI
0040ef02  e8 29 92 ff ff           CALL 0x00408130
0040ef07  83 c4 10                 ADD ESP,0x10
0040ef0a  5f                       POP EDI
0040ef0b  c3                       RET
