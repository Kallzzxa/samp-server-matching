; FUN_0042fec0 @ 0x0042fec0, 74 bytes
0042fec0  53                       PUSH EBX
0042fec1  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0042fec5  55                       PUSH EBP
0042fec6  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0042feca  56                       PUSH ESI
0042fecb  57                       PUSH EDI
0042fecc  8b c3                    MOV EAX,EBX
0042fece  8b f5                    MOV ESI,EBP
0042fed0  e8 9b fe ff ff           CALL 0x0042fd70
0042fed5  8b f8                    MOV EDI,EAX
0042fed7  85 ff                    TEST EDI,EDI
0042fed9  75 28                    JNZ 0x0042ff03
0042fedb  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0042fedf  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0042fee3  50                       PUSH EAX
0042fee4  8b 45 3c                 MOV EAX,dword ptr [EBP + 0x3c]
0042fee7  8d 14 9b                 LEA EDX,[EBX + EBX*0x4]
0042feea  51                       PUSH ECX
0042feeb  8d 74 d0 d8              LEA ESI,[EAX + EDX*0x8 + -0x28]
0042feef  e8 6c d4 fd ff           CALL 0x0040d360
0042fef4  8b 4d 00                 MOV ECX,dword ptr [EBP]
0042fef7  8b 51 44                 MOV EDX,dword ptr [ECX + 0x44]
0042fefa  52                       PUSH EDX
0042fefb  e8 90 7f fd ff           CALL 0x00407e90
0042ff00  83 c4 0c                 ADD ESP,0xc
0042ff03  8b c7                    MOV EAX,EDI
0042ff05  5f                       POP EDI
0042ff06  5e                       POP ESI
0042ff07  5d                       POP EBP
0042ff08  5b                       POP EBX
0042ff09  c3                       RET
