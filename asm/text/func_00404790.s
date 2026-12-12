; FUN_00404790 @ 0x00404790, 51 bytes
00404790  56                       PUSH ESI
00404791  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
00404795  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00404798  3b 46 0c                 CMP EAX,dword ptr [ESI + 0xc]
0040479b  57                       PUSH EDI
0040479c  8b 7e 04                 MOV EDI,dword ptr [ESI + 0x4]
0040479f  7e 0f                    JLE 0x004047b0
004047a1  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004047a5  6a 0a                    PUSH 0xa
004047a7  51                       PUSH ECX
004047a8  e8 43 e9 ff ff           CALL 0x004030f0
004047ad  83 c4 08                 ADD ESP,0x8
004047b0  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
004047b3  3b f8                    CMP EDI,EAX
004047b5  7c 09                    JL 0x004047c0
004047b7  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004047ba  3b f8                    CMP EDI,EAX
004047bc  7f 02                    JG 0x004047c0
004047be  8b c7                    MOV EAX,EDI
004047c0  5f                       POP EDI
004047c1  5e                       POP ESI
004047c2  c3                       RET
