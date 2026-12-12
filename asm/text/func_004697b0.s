; FUN_004697b0 @ 0x004697b0, 64 bytes
004697b0  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004697b4  56                       PUSH ESI
004697b5  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004697b9  33 c9                    XOR ECX,ECX
004697bb  eb 03                    JMP 0x004697c0
004697bd  8d 49 00                 ; alignment pad
004697c0  0f b6 02                 MOVZX EAX,byte ptr [EDX]
004697c3  c1 e8 04                 SHR EAX,0x4
004697c6  50                       PUSH EAX
004697c7  e8 d4 ff ff ff           CALL 0x004697a0
004697cc  88 04 31                 MOV byte ptr [ECX + ESI*0x1],AL
004697cf  33 c0                    XOR EAX,EAX
004697d1  8a 02                    MOV AL,byte ptr [EDX]
004697d3  41                       INC ECX
004697d4  83 e0 0f                 AND EAX,0xf
004697d7  50                       PUSH EAX
004697d8  e8 c3 ff ff ff           CALL 0x004697a0
004697dd  83 c4 08                 ADD ESP,0x8
004697e0  88 04 31                 MOV byte ptr [ECX + ESI*0x1],AL
004697e3  41                       INC ECX
004697e4  42                       INC EDX
004697e5  83 f9 40                 CMP ECX,0x40
004697e8  7c d6                    JL 0x004697c0
004697ea  c6 04 31 00              MOV byte ptr [ECX + ESI*0x1],0x0
004697ee  5e                       POP ESI
004697ef  c3                       RET
