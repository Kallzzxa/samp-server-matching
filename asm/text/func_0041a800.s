; FUN_0041a800 @ 0x0041a800, 72 bytes
0041a800  53                       PUSH EBX
0041a801  8b 18                    MOV EBX,dword ptr [EAX]
0041a803  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
0041a806  55                       PUSH EBP
0041a807  8b 6a 1c                 MOV EBP,dword ptr [EDX + 0x1c]
0041a80a  8b 51 44                 MOV EDX,dword ptr [ECX + 0x44]
0041a80d  57                       PUSH EDI
0041a80e  33 ff                    XOR EDI,EDI
0041a810  3b d5                    CMP EDX,EBP
0041a812  74 2e                    JZ 0x0041a842
0041a814  56                       PUSH ESI
0041a815  51                       PUSH ECX
0041a816  e8 85 59 ff ff           CALL 0x004101a0
0041a81b  8b f0                    MOV ESI,EAX
0041a81d  83 c4 04                 ADD ESP,0x4
0041a820  85 f6                    TEST ESI,ESI
0041a822  74 17                    JZ 0x0041a83b
0041a824  39 6e 14                 CMP dword ptr [ESI + 0x14],EBP
0041a827  75 0b                    JNZ 0x0041a834
0041a829  8b 06                    MOV EAX,dword ptr [ESI]
0041a82b  8b cb                    MOV ECX,EBX
0041a82d  e8 5e ff ff ff           CALL 0x0041a790
0041a832  8b f8                    MOV EDI,EAX
0041a834  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
0041a837  85 f6                    TEST ESI,ESI
0041a839  75 e9                    JNZ 0x0041a824
0041a83b  5e                       POP ESI
0041a83c  8b c7                    MOV EAX,EDI
0041a83e  5f                       POP EDI
0041a83f  5d                       POP EBP
0041a840  5b                       POP EBX
0041a841  c3                       RET
0041a842  8b c7                    MOV EAX,EDI
0041a844  5f                       POP EDI
0041a845  5d                       POP EBP
0041a846  5b                       POP EBX
0041a847  c3                       RET
