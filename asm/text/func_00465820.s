; FUN_00465820 @ 0x00465820, 69 bytes
00465820  53                       PUSH EBX
00465821  55                       PUSH EBP
00465822  56                       PUSH ESI
00465823  8b d9                    MOV EBX,ECX
00465825  57                       PUSH EDI
00465826  33 ff                    XOR EDI,EDI
00465828  8d ab 00 12 7a 00        LEA EBP,[EBX + 0x7a1200]
0046582e  8b ff                    MOV EDI,EDI
00465830  57                       PUSH EDI
00465831  8b cb                    MOV ECX,EBX
00465833  e8 78 ff ff ff           CALL 0x004657b0
00465838  85 c0                    TEST EAX,EAX
0046583a  75 19                    JNZ 0x00465855
0046583c  83 7d 00 00              CMP dword ptr [EBP],0x0
00465840  74 13                    JZ 0x00465855
00465842  33 f6                    XOR ESI,ESI
00465844  57                       PUSH EDI
00465845  56                       PUSH ESI
00465846  8b cb                    MOV ECX,EBX
00465848  e8 73 fe ff ff           CALL 0x004656c0
0046584d  46                       INC ESI
0046584e  66 81 fe e8 03           CMP SI,0x3e8
00465853  72 ef                    JC 0x00465844
00465855  47                       INC EDI
00465856  83 c5 04                 ADD EBP,0x4
00465859  66 81 ff d0 07           CMP DI,0x7d0
0046585e  75 d0                    JNZ 0x00465830
00465860  5f                       POP EDI
00465861  5e                       POP ESI
00465862  5d                       POP EBP
00465863  5b                       POP EBX
00465864  c3                       RET
