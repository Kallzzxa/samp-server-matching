; FUN_004164c0 @ 0x004164c0, 76 bytes
004164c0  53                       PUSH EBX
004164c1  55                       PUSH EBP
004164c2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004164c6  56                       PUSH ESI
004164c7  8b c7                    MOV EAX,EDI
004164c9  e8 32 87 ff ff           CALL 0x0040ec00
004164ce  8b 5f 0c                 MOV EBX,dword ptr [EDI + 0xc]
004164d1  8b f0                    MOV ESI,EAX
004164d3  8b 07                    MOV EAX,dword ptr [EDI]
004164d5  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004164d8  8b cd                    MOV ECX,EBP
004164da  c1 e1 04                 SHL ECX,0x4
004164dd  8b 44 0a 0c              MOV EAX,dword ptr [EDX + ECX*0x1 + 0xc]
004164e1  8b 08                    MOV ECX,dword ptr [EAX]
004164e3  41                       INC ECX
004164e4  53                       PUSH EBX
004164e5  8b c6                    MOV EAX,ESI
004164e7  ba 07 00 00 00           MOV EDX,0x7
004164ec  e8 7f e9 ff ff           CALL 0x00414e70
004164f1  56                       PUSH ESI
004164f2  6a 01                    PUSH 0x1
004164f4  55                       PUSH EBP
004164f5  6a 24                    PUSH 0x24
004164f7  8b c3                    MOV EAX,EBX
004164f9  e8 d2 e8 ff ff           CALL 0x00414dd0
004164fe  83 c4 14                 ADD ESP,0x14
00416501  8b d7                    MOV EDX,EDI
00416503  e8 18 87 ff ff           CALL 0x0040ec20
00416508  5e                       POP ESI
00416509  5d                       POP EBP
0041650a  5b                       POP EBX
0041650b  c3                       RET
