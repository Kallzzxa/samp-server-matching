; FUN_0040cc20 @ 0x0040cc20, 52 bytes
0040cc20  56                       PUSH ESI
0040cc21  57                       PUSH EDI
0040cc22  8b f9                    MOV EDI,ECX
0040cc24  85 ff                    TEST EDI,EDI
0040cc26  8b f0                    MOV ESI,EAX
0040cc28  75 05                    JNZ 0x0040cc2f
0040cc2a  5f                       POP EDI
0040cc2b  33 c0                    XOR EAX,EAX
0040cc2d  5e                       POP ESI
0040cc2e  c3                       RET
0040cc2f  e8 8c f6 ff ff           CALL 0x0040c2c0
0040cc34  85 f6                    TEST ESI,ESI
0040cc36  7c 09                    JL 0x0040cc41
0040cc38  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0040cc3b  0f 95 c0                 SETNZ AL
0040cc3e  88 41 12                 MOV byte ptr [ECX + 0x12],AL
0040cc41  8b 57 04                 MOV EDX,dword ptr [EDI + 0x4]
0040cc44  0f b6 72 12              MOVZX ESI,byte ptr [EDX + 0x12]
0040cc48  8b c7                    MOV EAX,EDI
0040cc4a  e8 f1 f6 ff ff           CALL 0x0040c340
0040cc4f  5f                       POP EDI
0040cc50  8b c6                    MOV EAX,ESI
0040cc52  5e                       POP ESI
0040cc53  c3                       RET
