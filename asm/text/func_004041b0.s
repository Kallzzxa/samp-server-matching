; FUN_004041b0 @ 0x004041b0, 75 bytes
004041b0  51                       PUSH ECX
004041b1  55                       PUSH EBP
004041b2  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004041b6  56                       PUSH ESI
004041b7  33 f6                    XOR ESI,ESI
004041b9  85 db                    TEST EBX,EBX
004041bb  7e 38                    JLE 0x004041f5
004041bd  8d 49 00                 LEA ECX,[ECX]
004041c0  85 f6                    TEST ESI,ESI
004041c2  75 04                    JNZ 0x004041c8
004041c4  8b 07                    MOV EAX,dword ptr [EDI]
004041c6  eb 1c                    JMP 0x004041e4
004041c8  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
004041cb  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004041cf  8d 44 24 08              LEA EAX,[ESP + 0x8]
004041d3  50                       PUSH EAX
004041d4  51                       PUSH ECX
004041d5  52                       PUSH EDX
004041d6  e8 25 ef ff ff           CALL 0x00403100
004041db  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004041df  8b 00                    MOV EAX,dword ptr [EAX]
004041e1  83 c4 0c                 ADD ESP,0xc
004041e4  3b e8                    CMP EBP,EAX
004041e6  74 0f                    JZ 0x004041f7
004041e8  8b c8                    MOV ECX,EAX
004041ea  f7 d9                    NEG ECX
004041ec  3b e9                    CMP EBP,ECX
004041ee  74 07                    JZ 0x004041f7
004041f0  46                       INC ESI
004041f1  3b f3                    CMP ESI,EBX
004041f3  7c cb                    JL 0x004041c0
004041f5  33 c0                    XOR EAX,EAX
004041f7  5e                       POP ESI
004041f8  5d                       POP EBP
004041f9  59                       POP ECX
004041fa  c3                       RET
