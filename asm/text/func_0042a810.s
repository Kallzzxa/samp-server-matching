; FUN_0042a810 @ 0x0042a810, 66 bytes
0042a810  57                       PUSH EDI
0042a811  8b f8                    MOV EDI,EAX
0042a813  e8 78 22 fe ff           CALL 0x0040ca90
0042a818  3b c8                    CMP ECX,EAX
0042a81a  76 0f                    JBE 0x0042a82b
0042a81c  68 d6 b0 00 00           PUSH 0xb0d6
0042a821  e8 6a 2f ff ff           CALL 0x0041d790
0042a826  83 c4 04                 ADD ESP,0x4
0042a829  5f                       POP EDI
0042a82a  c3                       RET
0042a82b  56                       PUSH ESI
0042a82c  33 c0                    XOR EAX,EAX
0042a82e  e8 9d 90 ff ff           CALL 0x004238d0
0042a833  83 c4 04                 ADD ESP,0x4
0042a836  85 c0                    TEST EAX,EAX
0042a838  75 16                    JNZ 0x0042a850
0042a83a  8b 3e                    MOV EDI,dword ptr [ESI]
0042a83c  e8 3f 4f ff ff           CALL 0x0041f780
0042a841  8b f8                    MOV EDI,EAX
0042a843  85 ff                    TEST EDI,EDI
0042a845  74 07                    JZ 0x0042a84e
0042a847  8b 06                    MOV EAX,dword ptr [ESI]
0042a849  e8 c2 cd ff ff           CALL 0x00427610
0042a84e  8b c7                    MOV EAX,EDI
0042a850  5f                       POP EDI
0042a851  c3                       RET
