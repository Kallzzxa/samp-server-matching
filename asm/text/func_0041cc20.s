; FUN_0041cc20 @ 0x0041cc20, 40 bytes
0041cc20  b8 28 00 00 00           MOV EAX,0x28
0041cc25  8b d6                    MOV EDX,ESI
0041cc27  e8 44 af ff ff           CALL 0x00417b70
0041cc2c  85 c0                    TEST EAX,EAX
0041cc2e  75 0d                    JNZ 0x0041cc3d
0041cc30  57                       PUSH EDI
0041cc31  56                       PUSH ESI
0041cc32  e8 a9 30 ff ff           CALL 0x0040fce0
0041cc37  83 c4 08                 ADD ESP,0x8
0041cc3a  33 c0                    XOR EAX,EAX
0041cc3c  c3                       RET
0041cc3d  c6 00 74                 MOV byte ptr [EAX],0x74
0041cc40  89 78 08                 MOV dword ptr [EAX + 0x8],EDI
0041cc43  c6 40 01 63              MOV byte ptr [EAX + 0x1],0x63
0041cc47  c3                       RET
