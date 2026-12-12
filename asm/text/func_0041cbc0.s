; FUN_0041cbc0 @ 0x0041cbc0, 88 bytes
0041cbc0  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0041cbc3  53                       PUSH EBX
0041cbc4  55                       PUSH EBP
0041cbc5  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0041cbc9  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
0041cbcc  33 db                    XOR EBX,EBX
0041cbce  85 c0                    TEST EAX,EAX
0041cbd0  56                       PUSH ESI
0041cbd1  8b 75 20                 MOV ESI,dword ptr [EBP + 0x20]
0041cbd4  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
0041cbd8  7e 3a                    JLE 0x0041cc14
0041cbda  57                       PUSH EDI
0041cbdb  eb 03                    JMP 0x0041cbe0
0041cbdd  8d 49 00                 ; alignment pad
0041cbe0  8b 16                    MOV EDX,dword ptr [ESI]
0041cbe2  8b 42 10                 MOV EAX,dword ptr [EDX + 0x10]
0041cbe5  85 c0                    TEST EAX,EAX
0041cbe7  74 04                    JZ 0x0041cbed
0041cbe9  8b 08                    MOV ECX,dword ptr [EAX]
0041cbeb  eb 02                    JMP 0x0041cbef
0041cbed  33 c9                    XOR ECX,ECX
0041cbef  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0041cbf2  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0041cbf5  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0041cbf9  6a fb                    PUSH -0x5
0041cbfb  50                       PUSH EAX
0041cbfc  6a 75                    PUSH 0x75
0041cbfe  33 c0                    XOR EAX,EAX
0041cc00  e8 bb cb ff ff           CALL 0x004197c0
0041cc05  8b 45 24                 MOV EAX,dword ptr [EBP + 0x24]
0041cc08  83 c4 0c                 ADD ESP,0xc
0041cc0b  43                       INC EBX
0041cc0c  83 c6 10                 ADD ESI,0x10
0041cc0f  3b d8                    CMP EBX,EAX
0041cc11  7c cd                    JL 0x0041cbe0
0041cc13  5f                       POP EDI
0041cc14  5e                       POP ESI
0041cc15  5d                       POP EBP
0041cc16  5b                       POP EBX
0041cc17  c3                       RET
