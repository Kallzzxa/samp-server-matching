; FUN_004699d0 @ 0x004699d0, 34 bytes
004699d0  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004699d4  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004699d8  2b c1                    SUB EAX,ECX
004699da  c1 f8 02                 SAR EAX,0x2
004699dd  c1 e0 02                 SHL EAX,0x2
004699e0  50                       PUSH EAX
004699e1  51                       PUSH ECX
004699e2  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004699e6  2b c8                    SUB ECX,EAX
004699e8  51                       PUSH ECX
004699e9  e8 62 6e 03 00           CALL 0x004a0850
004699ee  83 c4 0c                 ADD ESP,0xc
004699f1  c3                       RET
