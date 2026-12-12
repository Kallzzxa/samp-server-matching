; FUN_0049cd20 @ 0x0049cd20, 96 bytes
0049cd20  81 ec 20 03 00 00        SUB ESP,0x320
0049cd26  53                       PUSH EBX
0049cd27  56                       PUSH ESI
0049cd28  57                       PUSH EDI
0049cd29  8b f9                    MOV EDI,ECX
0049cd2b  8b 8c 24 30 03 00 00     MOV ECX,dword ptr [ESP + 0x330]
0049cd32  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0049cd36  50                       PUSH EAX
0049cd37  51                       PUSH ECX
0049cd38  8b cf                    MOV ECX,EDI
0049cd3a  33 db                    XOR EBX,EBX
0049cd3c  e8 1f ff ff ff           CALL 0x0049cc60
0049cd41  b9 64 00 00 00           MOV ECX,0x64
0049cd46  8d 74 24 0c              LEA ESI,[ESP + 0xc]
0049cd4a  f3 a5                    MOVSD.REP ES:EDI,ESI
0049cd4c  b8 64 00 00 00           MOV EAX,0x64
0049cd51  8b 4c 84 0c              MOV ECX,dword ptr [ESP + EAX*0x4 + 0xc]
0049cd55  85 c9                    TEST ECX,ECX
0049cd57  75 16                    JNZ 0x0049cd6f
0049cd59  40                       INC EAX
0049cd5a  3d c8 00 00 00           CMP EAX,0xc8
0049cd5f  72 f0                    JC 0x0049cd51
0049cd61  5f                       POP EDI
0049cd62  5e                       POP ESI
0049cd63  8b c3                    MOV EAX,EBX
0049cd65  5b                       POP EBX
0049cd66  81 c4 20 03 00 00        ADD ESP,0x320
0049cd6c  c2 04 00                 RET 0x4
0049cd6f  5f                       POP EDI
0049cd70  5e                       POP ESI
0049cd71  b8 01 00 00 00           MOV EAX,0x1
0049cd76  5b                       POP EBX
0049cd77  81 c4 20 03 00 00        ADD ESP,0x320
0049cd7d  c2 04 00                 RET 0x4
