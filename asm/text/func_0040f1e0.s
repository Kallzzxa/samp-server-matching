; FUN_0040f1e0 @ 0x0040f1e0, 84 bytes
0040f1e0  55                       PUSH EBP
0040f1e1  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0040f1e5  85 ed                    TEST EBP,EBP
0040f1e7  74 49                    JZ 0x0040f232
0040f1e9  53                       PUSH EBX
0040f1ea  33 db                    XOR EBX,EBX
0040f1ec  66 39 5d 00              CMP word ptr [EBP],BX
0040f1f0  7e 3f                    JLE 0x0040f231
0040f1f2  56                       PUSH ESI
0040f1f3  57                       PUSH EDI
0040f1f4  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0040f1f8  8d 75 18                 LEA ESI,[EBP + 0x18]
0040f1fb  eb 03                    JMP 0x0040f200
0040f1fd  8d 49 00                 ; alignment pad
0040f200  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0040f203  85 c0                    TEST EAX,EAX
0040f205  7d 28                    JGE 0x0040f22f
0040f207  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
0040f20a  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0040f20d  ff 47 44                 INC dword ptr [EDI + 0x44]
0040f210  8b 06                    MOV EAX,dword ptr [ESI]
0040f212  85 c0                    TEST EAX,EAX
0040f214  74 0d                    JZ 0x0040f223
0040f216  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0040f219  51                       PUSH ECX
0040f21a  57                       PUSH EDI
0040f21b  e8 c0 ff ff ff           CALL 0x0040f1e0
0040f220  83 c4 08                 ADD ESP,0x8
0040f223  0f bf 55 00              MOVSX EDX,word ptr [EBP]
0040f227  43                       INC EBX
0040f228  83 c6 38                 ADD ESI,0x38
0040f22b  3b da                    CMP EBX,EDX
0040f22d  7c d1                    JL 0x0040f200
0040f22f  5f                       POP EDI
0040f230  5e                       POP ESI
0040f231  5b                       POP EBX
0040f232  5d                       POP EBP
0040f233  c3                       RET
