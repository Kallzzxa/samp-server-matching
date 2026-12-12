; FUN_0040d1e0 @ 0x0040d1e0, 102 bytes
0040d1e0  53                       PUSH EBX
0040d1e1  8b d8                    MOV EBX,EAX
0040d1e3  33 c9                    XOR ECX,ECX
0040d1e5  66 8b 4b 1c              MOV CX,word ptr [EBX + 0x1c]
0040d1e9  f7 c1 60 24 00 00        TEST ECX,0x2460
0040d1ef  74 53                    JZ 0x0040d244
0040d1f1  f6 c5 20                 TEST CH,0x20
0040d1f4  74 12                    JZ 0x0040d208
0040d1f6  8b 13                    MOV EDX,dword ptr [EBX]
0040d1f8  e8 73 ff ff ff           CALL 0x0040d170
0040d1fd  53                       PUSH EBX
0040d1fe  e8 4d 00 00 00           CALL 0x0040d250
0040d203  83 c4 04                 ADD ESP,0x4
0040d206  5b                       POP EBX
0040d207  c3                       RET
0040d208  f6 c5 04                 TEST CH,0x4
0040d20b  74 19                    JZ 0x0040d226
0040d20d  8b 43 20                 MOV EAX,dword ptr [EBX + 0x20]
0040d210  85 c0                    TEST EAX,EAX
0040d212  74 12                    JZ 0x0040d226
0040d214  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
0040d217  51                       PUSH ECX
0040d218  ff d0                    CALL EAX
0040d21a  83 c4 04                 ADD ESP,0x4
0040d21d  c7 43 20 00 00 00 00     MOV dword ptr [EBX + 0x20],0x0
0040d224  5b                       POP EBX
0040d225  c3                       RET
0040d226  f6 c1 20                 TEST CL,0x20
0040d229  74 0b                    JZ 0x0040d236
0040d22b  57                       PUSH EDI
0040d22c  8b 3b                    MOV EDI,dword ptr [EBX]
0040d22e  e8 5d da ff ff           CALL 0x0040ac90
0040d233  5f                       POP EDI
0040d234  5b                       POP EBX
0040d235  c3                       RET
0040d236  f6 c1 40                 TEST CL,0x40
0040d239  74 09                    JZ 0x0040d244
0040d23b  53                       PUSH EBX
0040d23c  e8 9f 11 02 00           CALL 0x0042e3e0
0040d241  83 c4 04                 ADD ESP,0x4
0040d244  5b                       POP EBX
0040d245  c3                       RET
