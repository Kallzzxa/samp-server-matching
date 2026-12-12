; FUN_0041ad20 @ 0x0041ad20, 52 bytes
0041ad20  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0041ad23  c1 e0 04                 SHL EAX,0x4
0041ad26  57                       PUSH EDI
0041ad27  03 c2                    ADD EAX,EDX
0041ad29  6a 00                    PUSH 0x0
0041ad2b  8b f8                    MOV EDI,EAX
0041ad2d  e8 4e d6 fe ff           CALL 0x00408380
0041ad32  51                       PUSH ECX
0041ad33  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0041ad36  83 c1 04                 ADD ECX,0x4
0041ad39  e8 02 82 ff ff           CALL 0x00412f40
0041ad3e  50                       PUSH EAX
0041ad3f  e8 5c ff ff ff           CALL 0x0041aca0
0041ad44  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0041ad47  83 c4 0c                 ADD ESP,0xc
0041ad4a  0d 00 02 00 00           OR EAX,0x200
0041ad4f  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
0041ad52  5f                       POP EDI
0041ad53  c3                       RET
