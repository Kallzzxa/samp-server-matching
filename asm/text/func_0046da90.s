; FUN_0046da90 @ 0x0046da90, 156 bytes
0046da90  51                       PUSH ECX
0046da91  53                       PUSH EBX
0046da92  56                       PUSH ESI
0046da93  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046da97  50                       PUSH EAX
0046da98  8b f1                    MOV ESI,ECX
0046da9a  68 78 bb 4b 00           PUSH 0x4bbb78
0046da9f  56                       PUSH ESI
0046daa0  e8 6b 3c f9 ff           CALL 0x00401710
0046daa5  83 c4 0c                 ADD ESP,0xc
0046daa8  85 c0                    TEST EAX,EAX
0046daaa  75 13                    JNZ 0x0046dabf
0046daac  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0046dab0  51                       PUSH ECX
0046dab1  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0046dab5  52                       PUSH EDX
0046dab6  56                       PUSH ESI
0046dab7  e8 d4 41 f9 ff           CALL 0x00401c90
0046dabc  83 c4 0c                 ADD ESP,0xc
0046dabf  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
0046dac4  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0046dac7  e8 c4 d4 ff ff           CALL 0x0046af90
0046dacc  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046dad2  8b 49 3c                 MOV ECX,dword ptr [ECX + 0x3c]
0046dad5  33 db                    XOR EBX,EBX
0046dad7  3b cb                    CMP ECX,EBX
0046dad9  74 06                    JZ 0x0046dae1
0046dadb  56                       PUSH ESI
0046dadc  e8 df 53 01 00           CALL 0x00482ec0
0046dae1  38 5e 68                 CMP byte ptr [ESI + 0x68],BL
0046dae4  74 3c                    JZ 0x0046db22
0046dae6  56                       PUSH ESI
0046dae7  e8 34 21 00 00           CALL 0x0046fc20
0046daec  8b 0d 40 c4 4f 00        MOV ECX,dword ptr [0x004fc440]
0046daf2  83 c4 04                 ADD ESP,0x4
0046daf5  56                       PUSH ESI
0046daf6  e8 85 c1 ff ff           CALL 0x00469c80
0046dafb  56                       PUSH ESI
0046dafc  e8 df a2 f9 ff           CALL 0x00407de0
0046db01  56                       PUSH ESI
0046db02  e8 59 98 f9 ff           CALL 0x00407360
0046db07  56                       PUSH ESI
0046db08  e8 d3 a2 f9 ff           CALL 0x00407de0
0046db0d  56                       PUSH ESI
0046db0e  e8 cd a2 f9 ff           CALL 0x00407de0
0046db13  56                       PUSH ESI
0046db14  e8 c7 a2 f9 ff           CALL 0x00407de0
0046db19  56                       PUSH ESI
0046db1a  e8 41 70 f9 ff           CALL 0x00404b60
0046db1f  83 c4 18                 ADD ESP,0x18
0046db22  88 5e 68                 MOV byte ptr [ESI + 0x68],BL
0046db25  88 5e 69                 MOV byte ptr [ESI + 0x69],BL
0046db28  5e                       POP ESI
0046db29  5b                       POP EBX
0046db2a  59                       POP ECX
0046db2b  c3                       RET
