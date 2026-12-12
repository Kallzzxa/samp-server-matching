; FUN_0042e390 @ 0x0042e390, 80 bytes
0042e390  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0042e393  53                       PUSH EBX
0042e394  55                       PUSH EBP
0042e395  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0042e398  8d 6e 40                 LEA EBP,[ESI + 0x40]
0042e39b  8d 6c c5 00              LEA EBP,[EBP + EAX*0x8]
0042e39f  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0042e3a2  33 db                    XOR EBX,EBX
0042e3a4  85 c0                    TEST EAX,EAX
0042e3a6  7e 1c                    JLE 0x0042e3c4
0042e3a8  57                       PUSH EDI
0042e3a9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0042e3b0  8b 44 9d 00              MOV EAX,dword ptr [EBP + EBX*0x4]
0042e3b4  8b 3e                    MOV EDI,dword ptr [ESI]
0042e3b6  e8 95 f8 ff ff           CALL 0x0042dc50
0042e3bb  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
0042e3be  43                       INC EBX
0042e3bf  3b d8                    CMP EBX,EAX
0042e3c1  7c ed                    JL 0x0042e3b0
0042e3c3  5f                       POP EDI
0042e3c4  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0042e3c7  8d 4e 40                 LEA ECX,[ESI + 0x40]
0042e3ca  e8 81 f3 fd ff           CALL 0x0040d750
0042e3cf  8b 0e                    MOV ECX,dword ptr [ESI]
0042e3d1  8b 11                    MOV EDX,dword ptr [ECX]
0042e3d3  56                       PUSH ESI
0042e3d4  52                       PUSH EDX
0042e3d5  e8 56 9d fd ff           CALL 0x00408130
0042e3da  83 c4 08                 ADD ESP,0x8
0042e3dd  5d                       POP EBP
0042e3de  5b                       POP EBX
0042e3df  c3                       RET
