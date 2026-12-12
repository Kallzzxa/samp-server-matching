; FUN_0042f250 @ 0x0042f250, 72 bytes
0042f250  57                       PUSH EDI
0042f251  e8 ca eb fd ff           CALL 0x0040de20
0042f256  8b 40 48                 MOV EAX,dword ptr [EAX + 0x48]
0042f259  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0042f25d  99                       CDQ
0042f25e  83 c4 04                 ADD ESP,0x4
0042f261  3b ca                    CMP ECX,EDX
0042f263  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0042f267  7c 12                    JL 0x0042f27b
0042f269  7f 04                    JG 0x0042f26f
0042f26b  3b c8                    CMP ECX,EAX
0042f26d  76 0c                    JBE 0x0042f27b
0042f26f  57                       PUSH EDI
0042f270  e8 9b f7 ff ff           CALL 0x0042ea10
0042f275  83 c4 04                 ADD ESP,0x4
0042f278  33 c0                    XOR EAX,EAX
0042f27a  c3                       RET
0042f27b  56                       PUSH ESI
0042f27c  51                       PUSH ECX
0042f27d  e8 2e 33 fe ff           CALL 0x004125b0
0042f282  8b f0                    MOV ESI,EAX
0042f284  83 c4 04                 ADD ESP,0x4
0042f287  85 f6                    TEST ESI,ESI
0042f289  75 09                    JNZ 0x0042f294
0042f28b  57                       PUSH EDI
0042f28c  e8 af f7 ff ff           CALL 0x0042ea40
0042f291  83 c4 04                 ADD ESP,0x4
0042f294  8b c6                    MOV EAX,ESI
0042f296  5e                       POP ESI
0042f297  c3                       RET
