; FUN_0042ff40 @ 0x0042ff40, 68 bytes
0042ff40  53                       PUSH EBX
0042ff41  55                       PUSH EBP
0042ff42  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0042ff46  56                       PUSH ESI
0042ff47  57                       PUSH EDI
0042ff48  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0042ff4c  8b c7                    MOV EAX,EDI
0042ff4e  8b f5                    MOV ESI,EBP
0042ff50  e8 1b fe ff ff           CALL 0x0042fd70
0042ff55  8b d8                    MOV EBX,EAX
0042ff57  85 db                    TEST EBX,EBX
0042ff59  75 22                    JNZ 0x0042ff7d
0042ff5b  8b 4d 3c                 MOV ECX,dword ptr [EBP + 0x3c]
0042ff5e  8d 04 bf                 LEA EAX,[EDI + EDI*0x4]
0042ff61  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0042ff65  8d 74 c1 d8              LEA ESI,[ECX + EAX*0x8 + -0x28]
0042ff69  e8 c2 d3 fd ff           CALL 0x0040d330
0042ff6e  8b 55 00                 MOV EDX,dword ptr [EBP]
0042ff71  8b 42 44                 MOV EAX,dword ptr [EDX + 0x44]
0042ff74  50                       PUSH EAX
0042ff75  e8 16 7f fd ff           CALL 0x00407e90
0042ff7a  83 c4 04                 ADD ESP,0x4
0042ff7d  5f                       POP EDI
0042ff7e  5e                       POP ESI
0042ff7f  5d                       POP EBP
0042ff80  8b c3                    MOV EAX,EBX
0042ff82  5b                       POP EBX
0042ff83  c3                       RET
