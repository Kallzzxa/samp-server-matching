; FUN_00451880 @ 0x00451880, 130 bytes
00451880  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00451884  83 ec 40                 SUB ESP,0x40
00451887  53                       PUSH EBX
00451888  55                       PUSH EBP
00451889  56                       PUSH ESI
0045188a  57                       PUSH EDI
0045188b  b9 10 00 00 00           MOV ECX,0x10
00451890  8b f2                    MOV ESI,EDX
00451892  8d 7c 24 10              LEA EDI,[ESP + 0x10]
00451896  f3 a5                    MOVSD.REP ES:EDI,ESI
00451898  33 c0                    XOR EAX,EAX
0045189a  b9 10 00 00 00           MOV ECX,0x10
0045189f  8b fa                    MOV EDI,EDX
004518a1  33 f6                    XOR ESI,ESI
004518a3  f3 ab                    STOSD.REP ES:EDI
004518a5  33 ed                    XOR EBP,EBP
004518a7  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
004518ab  8b 1c a8                 MOV EBX,dword ptr [EAX + EBP*0x4]
004518ae  85 db                    TEST EBX,EBX
004518b0  bf 20 00 00 00           MOV EDI,0x20
004518b5  74 38                    JZ 0x004518ef
004518b7  f6 c3 01                 TEST BL,0x1
004518ba  74 26                    JZ 0x004518e2
004518bc  85 f6                    TEST ESI,ESI
004518be  74 10                    JZ 0x004518d0
004518c0  8d 4c 24 10              LEA ECX,[ESP + 0x10]
004518c4  56                       PUSH ESI
004518c5  51                       PUSH ECX
004518c6  e8 15 fb ff ff           CALL 0x004513e0
004518cb  83 c4 08                 ADD ESP,0x8
004518ce  33 f6                    XOR ESI,ESI
004518d0  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
004518d4  8d 54 24 10              LEA EDX,[ESP + 0x10]
004518d8  52                       PUSH EDX
004518d9  50                       PUSH EAX
004518da  e8 e1 fd ff ff           CALL 0x004516c0
004518df  83 c4 08                 ADD ESP,0x8
004518e2  d1 eb                    SHR EBX,0x1
004518e4  46                       INC ESI
004518e5  81 c7 ff ff 00 00        ADD EDI,0xffff
004518eb  85 db                    TEST EBX,EBX
004518ed  75 c8                    JNZ 0x004518b7
004518ef  0f b7 cf                 MOVZX ECX,DI
004518f2  03 f1                    ADD ESI,ECX
004518f4  45                       INC EBP
004518f5  83 fd 08                 CMP EBP,0x8
004518f8  72 ad                    JC 0x004518a7
004518fa  5f                       POP EDI
004518fb  5e                       POP ESI
004518fc  5d                       POP EBP
004518fd  5b                       POP EBX
004518fe  83 c4 40                 ADD ESP,0x40
00451901  c3                       RET
