; FUN_0041a630 @ 0x0041a630, 78 bytes
0041a630  83 ec 08                 SUB ESP,0x8
0041a633  85 c0                    TEST EAX,EAX
0041a635  74 43                    JZ 0x0041a67a
0041a637  8d 0c 24                 LEA ECX,[ESP]
0041a63a  51                       PUSH ECX
0041a63b  e8 90 df fe ff           CALL 0x004085d0
0041a640  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041a644  83 c4 04                 ADD ESP,0x4
0041a647  85 c0                    TEST EAX,EAX
0041a649  74 08                    JZ 0x0041a653
0041a64b  dd 04 24                 FLD double ptr [ESP]
0041a64e  d9 e0                    FCHS
0041a650  dd 1c 24                 FSTP double ptr [ESP]
0041a653  57                       PUSH EDI
0041a654  8d 7c 24 04              LEA EDI,[ESP + 0x4]
0041a658  8b c6                    MOV EAX,ESI
0041a65a  e8 a1 b5 ff ff           CALL 0x00415c00
0041a65f  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041a663  6a f4                    PUSH -0xc
0041a665  50                       PUSH EAX
0041a666  68 82 00 00 00           PUSH 0x82
0041a66b  33 c0                    XOR EAX,EAX
0041a66d  33 d2                    XOR EDX,EDX
0041a66f  8b fe                    MOV EDI,ESI
0041a671  e8 4a f1 ff ff           CALL 0x004197c0
0041a676  83 c4 0c                 ADD ESP,0xc
0041a679  5f                       POP EDI
0041a67a  83 c4 08                 ADD ESP,0x8
0041a67d  c3                       RET
