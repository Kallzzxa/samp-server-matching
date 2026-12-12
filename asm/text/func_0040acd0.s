; FUN_0040acd0 @ 0x0040acd0, 107 bytes
0040acd0  83 ec 10                 SUB ESP,0x10
0040acd3  85 c0                    TEST EAX,EAX
0040acd5  53                       PUSH EBX
0040acd6  55                       PUSH EBP
0040acd7  56                       PUSH ESI
0040acd8  57                       PUSH EDI
0040acd9  8d 6c 24 10              LEA EBP,[ESP + 0x10]
0040acdd  74 25                    JZ 0x0040ad04
0040acdf  90                       NOP
0040ace0  85 c9                    TEST ECX,ECX
0040ace2  74 44                    JZ 0x0040ad28
0040ace4  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0040ace7  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
0040acea  3b d6                    CMP EDX,ESI
0040acec  8b 38                    MOV EDI,dword ptr [EAX]
0040acee  8b 19                    MOV EBX,dword ptr [ECX]
0040acf0  7f 21                    JG 0x0040ad13
0040acf2  7c 04                    JL 0x0040acf8
0040acf4  3b fb                    CMP EDI,EBX
0040acf6  73 1b                    JNC 0x0040ad13
0040acf8  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0040acfb  8b e8                    MOV EBP,EAX
0040acfd  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0040ad00  85 c0                    TEST EAX,EAX
0040ad02  75 dc                    JNZ 0x0040ace0
0040ad04  5f                       POP EDI
0040ad05  5e                       POP ESI
0040ad06  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
0040ad09  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040ad0d  5d                       POP EBP
0040ad0e  5b                       POP EBX
0040ad0f  83 c4 10                 ADD ESP,0x10
0040ad12  c3                       RET
0040ad13  3b f2                    CMP ESI,EDX
0040ad15  7f e6                    JG 0x0040acfd
0040ad17  7c 04                    JL 0x0040ad1d
0040ad19  3b df                    CMP EBX,EDI
0040ad1b  73 e0                    JNC 0x0040acfd
0040ad1d  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
0040ad20  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0040ad23  8b 6d 08                 MOV EBP,dword ptr [EBP + 0x8]
0040ad26  eb d8                    JMP 0x0040ad00
0040ad28  85 c0                    TEST EAX,EAX
0040ad2a  74 d8                    JZ 0x0040ad04
0040ad2c  5f                       POP EDI
0040ad2d  5e                       POP ESI
0040ad2e  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
0040ad31  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040ad35  5d                       POP EBP
0040ad36  5b                       POP EBX
0040ad37  83 c4 10                 ADD ESP,0x10
0040ad3a  c3                       RET
