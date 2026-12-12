; FUN_0042e360 @ 0x0042e360, 48 bytes
0042e360  53                       PUSH EBX
0042e361  56                       PUSH ESI
0042e362  8b f0                    MOV ESI,EAX
0042e364  e8 37 18 fe ff           CALL 0x0040fba0
0042e369  8b 37                    MOV ESI,dword ptr [EDI]
0042e36b  8b d8                    MOV EBX,EAX
0042e36d  0f b6 46 1d              MOVZX EAX,byte ptr [ESI + 0x1d]
0042e371  3b c3                    CMP EAX,EBX
0042e373  74 16                    JZ 0x0042e38b
0042e375  8b c7                    MOV EAX,EDI
0042e377  e8 84 ff ff ff           CALL 0x0042e300
0042e37c  85 c0                    TEST EAX,EAX
0042e37e  74 08                    JZ 0x0042e388
0042e380  5e                       POP ESI
0042e381  b8 01 00 00 00           MOV EAX,0x1
0042e386  5b                       POP EBX
0042e387  c3                       RET
0042e388  88 5e 1d                 MOV byte ptr [ESI + 0x1d],BL
0042e38b  5e                       POP ESI
0042e38c  33 c0                    XOR EAX,EAX
0042e38e  5b                       POP EBX
0042e38f  c3                       RET
