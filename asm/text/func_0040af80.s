; FUN_0040af80 @ 0x0040af80, 118 bytes
0040af80  56                       PUSH ESI
0040af81  8b f0                    MOV ESI,EAX
0040af83  3a 5e 1b                 CMP BL,byte ptr [ESI + 0x1b]
0040af86  57                       PUSH EDI
0040af87  74 2c                    JZ 0x0040afb5
0040af89  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0040af8c  85 c0                    TEST EAX,EAX
0040af8e  74 22                    JZ 0x0040afb2
0040af90  e8 5b ff ff ff           CALL 0x0040aef0
0040af95  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0040af98  50                       PUSH EAX
0040af99  e8 f2 fe ff ff           CALL 0x0040ae90
0040af9e  83 c4 04                 ADD ESP,0x4
0040afa1  89 46 14                 MOV dword ptr [ESI + 0x14],EAX
0040afa4  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
0040afab  c7 46 0c 00 00 00 00     MOV dword ptr [ESI + 0xc],0x0
0040afb2  88 5e 1b                 MOV byte ptr [ESI + 0x1b],BL
0040afb5  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
0040afb8  85 c0                    TEST EAX,EAX
0040afba  74 2d                    JZ 0x0040afe9
0040afbc  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0040afc0  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0040afc4  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0040afc7  3b ce                    CMP ECX,ESI
0040afc9  8b 10                    MOV EDX,dword ptr [EAX]
0040afcb  7f 15                    JG 0x0040afe2
0040afcd  7c 04                    JL 0x0040afd3
0040afcf  3b d7                    CMP EDX,EDI
0040afd1  73 05                    JNC 0x0040afd8
0040afd3  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040afd6  eb 0d                    JMP 0x0040afe5
0040afd8  3b ce                    CMP ECX,ESI
0040afda  7c 12                    JL 0x0040afee
0040afdc  7f 04                    JG 0x0040afe2
0040afde  3b d7                    CMP EDX,EDI
0040afe0  76 0c                    JBE 0x0040afee
0040afe2  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0040afe5  85 c0                    TEST EAX,EAX
0040afe7  75 db                    JNZ 0x0040afc4
0040afe9  5f                       POP EDI
0040afea  33 c0                    XOR EAX,EAX
0040afec  5e                       POP ESI
0040afed  c3                       RET
0040afee  5f                       POP EDI
0040afef  b8 01 00 00 00           MOV EAX,0x1
0040aff4  5e                       POP ESI
0040aff5  c3                       RET
