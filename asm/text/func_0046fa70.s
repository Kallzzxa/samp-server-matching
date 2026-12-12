; FUN_0046fa70 @ 0x0046fa70, 236 bytes
0046fa70  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0046fa74  83 ec 38                 SUB ESP,0x38
0046fa77  56                       PUSH ESI
0046fa78  68 a0 25 4b 00           PUSH 0x4b25a0
0046fa7d  50                       PUSH EAX
0046fa7e  e8 66 01 03 00           CALL 0x0049fbe9
0046fa83  8b f0                    MOV ESI,EAX
0046fa85  83 c4 08                 ADD ESP,0x8
0046fa88  85 f6                    TEST ESI,ESI
0046fa8a  75 0a                    JNZ 0x0046fa96
0046fa8c  b8 13 00 00 00           MOV EAX,0x13
0046fa91  5e                       POP ESI
0046fa92  83 c4 38                 ADD ESP,0x38
0046fa95  c3                       RET
0046fa96  56                       PUSH ESI
0046fa97  6a 01                    PUSH 0x1
0046fa99  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0046fa9d  6a 38                    PUSH 0x38
0046fa9f  51                       PUSH ECX
0046faa0  e8 a1 04 03 00           CALL 0x0049ff46
0046faa5  8d 54 24 18              LEA EDX,[ESP + 0x18]
0046faa9  52                       PUSH EDX
0046faaa  e8 71 15 f9 ff           CALL 0x00401020
0046faaf  8d 44 24 18              LEA EAX,[ESP + 0x18]
0046fab3  50                       PUSH EAX
0046fab4  e8 67 15 f9 ff           CALL 0x00401020
0046fab9  8d 4c 24 34              LEA ECX,[ESP + 0x34]
0046fabd  51                       PUSH ECX
0046fabe  e8 5d 15 f9 ff           CALL 0x00401020
0046fac3  83 c4 1c                 ADD ESP,0x1c
0046fac6  66 81 7c 24 08 e0 f1     CMP word ptr [ESP + 0x8],0xf1e0
0046facd  74 13                    JZ 0x0046fae2
0046facf  56                       PUSH ESI
0046fad0  e8 73 01 03 00           CALL 0x0049fc48
0046fad5  83 c4 04                 ADD ESP,0x4
0046fad8  b8 11 00 00 00           MOV EAX,0x11
0046fadd  5e                       POP ESI
0046fade  83 c4 38                 ADD ESP,0x38
0046fae1  c3                       RET
0046fae2  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046fae6  53                       PUSH EBX
0046fae7  52                       PUSH EDX
0046fae8  e8 67 fb 02 00           CALL 0x0049f654
0046faed  8b d8                    MOV EBX,EAX
0046faef  83 c4 04                 ADD ESP,0x4
0046faf2  85 db                    TEST EBX,EBX
0046faf4  75 14                    JNZ 0x0046fb0a
0046faf6  56                       PUSH ESI
0046faf7  e8 4c 01 03 00           CALL 0x0049fc48
0046fafc  83 c4 04                 ADD ESP,0x4
0046faff  5b                       POP EBX
0046fb00  b8 10 00 00 00           MOV EAX,0x10
0046fb05  5e                       POP ESI
0046fb06  83 c4 38                 ADD ESP,0x38
0046fb09  c3                       RET
0046fb0a  57                       PUSH EDI
0046fb0b  56                       PUSH ESI
0046fb0c  e8 96 2a 03 00           CALL 0x004a25a7
0046fb11  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046fb15  56                       PUSH ESI
0046fb16  50                       PUSH EAX
0046fb17  6a 01                    PUSH 0x1
0046fb19  53                       PUSH EBX
0046fb1a  e8 27 04 03 00           CALL 0x0049ff46
0046fb1f  56                       PUSH ESI
0046fb20  e8 23 01 03 00           CALL 0x0049fc48
0046fb25  8b 74 24 60              MOV ESI,dword ptr [ESP + 0x60]
0046fb29  33 c0                    XOR EAX,EAX
0046fb2b  53                       PUSH EBX
0046fb2c  b9 1a 00 00 00           MOV ECX,0x1a
0046fb31  8b fe                    MOV EDI,ESI
0046fb33  56                       PUSH ESI
0046fb34  f3 ab                    STOSD.REP ES:EDI
0046fb36  e8 e5 17 f9 ff           CALL 0x00401320
0046fb3b  8b f8                    MOV EDI,EAX
0046fb3d  83 c4 20                 ADD ESP,0x20
0046fb40  85 ff                    TEST EDI,EDI
0046fb42  74 0f                    JZ 0x0046fb53
0046fb44  53                       PUSH EBX
0046fb45  e8 1c fb 02 00           CALL 0x0049f666
0046fb4a  83 c4 04                 ADD ESP,0x4
0046fb4d  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0046fb53  8b c7                    MOV EAX,EDI
0046fb55  5f                       POP EDI
0046fb56  5b                       POP EBX
0046fb57  5e                       POP ESI
0046fb58  83 c4 38                 ADD ESP,0x38
0046fb5b  c3                       RET
