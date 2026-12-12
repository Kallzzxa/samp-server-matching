; FUN_0040f150 @ 0x0040f150, 60 bytes
0040f150  85 f6                    TEST ESI,ESI
0040f152  74 37                    JZ 0x0040f18b
0040f154  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040f157  57                       PUSH EDI
0040f158  33 ff                    XOR EDI,EDI
0040f15a  85 c0                    TEST EAX,EAX
0040f15c  7e 19                    JLE 0x0040f177
0040f15e  8b ff                    MOV EDI,EDI
0040f160  8b 06                    MOV EAX,dword ptr [ESI]
0040f162  8b 0c f8                 MOV ECX,dword ptr [EAX + EDI*0x8]
0040f165  51                       PUSH ECX
0040f166  53                       PUSH EBX
0040f167  e8 c4 8f ff ff           CALL 0x00408130
0040f16c  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040f16f  83 c4 08                 ADD ESP,0x8
0040f172  47                       INC EDI
0040f173  3b f8                    CMP EDI,EAX
0040f175  7c e9                    JL 0x0040f160
0040f177  8b 16                    MOV EDX,dword ptr [ESI]
0040f179  52                       PUSH EDX
0040f17a  53                       PUSH EBX
0040f17b  e8 b0 8f ff ff           CALL 0x00408130
0040f180  56                       PUSH ESI
0040f181  53                       PUSH EBX
0040f182  e8 a9 8f ff ff           CALL 0x00408130
0040f187  83 c4 10                 ADD ESP,0x10
0040f18a  5f                       POP EDI
0040f18b  c3                       RET
