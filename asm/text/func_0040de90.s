; FUN_0040de90 @ 0x0040de90, 102 bytes
0040de90  55                       PUSH EBP
0040de91  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
0040de95  56                       PUSH ESI
0040de96  57                       PUSH EDI
0040de97  8b 3b                    MOV EDI,dword ptr [EBX]
0040de99  53                       PUSH EBX
0040de9a  33 c9                    XOR ECX,ECX
0040de9c  e8 bf ff ff ff           CALL 0x0040de60
0040dea1  8b f0                    MOV ESI,EAX
0040dea3  83 c4 04                 ADD ESP,0x4
0040dea6  3b ee                    CMP EBP,ESI
0040dea8  7d 46                    JGE 0x0040def0
0040deaa  85 ed                    TEST EBP,EBP
0040deac  7c 42                    JL 0x0040def0
0040deae  8b 47 44                 MOV EAX,dword ptr [EDI + 0x44]
0040deb1  50                       PUSH EAX
0040deb2  e8 99 9f ff ff           CALL 0x00407e50
0040deb7  0f af 74 24 1c           IMUL ESI,dword ptr [ESP + 0x1c]
0040debc  8b 53 28                 MOV EDX,dword ptr [EBX + 0x28]
0040debf  03 f5                    ADD ESI,EBP
0040dec1  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
0040dec4  8d 04 ca                 LEA EAX,[EDX + ECX*0x8]
0040dec7  50                       PUSH EAX
0040dec8  ff 54 24 1c              CALL dword ptr [ESP + 0x1c]
0040decc  8b f0                    MOV ESI,EAX
0040dece  8a 47 1e                 MOV AL,byte ptr [EDI + 0x1e]
0040ded1  83 c4 08                 ADD ESP,0x8
0040ded4  84 c0                    TEST AL,AL
0040ded6  74 06                    JZ 0x0040dede
0040ded8  c6 47 1e 00              MOV byte ptr [EDI + 0x1e],0x0
0040dedc  33 f6                    XOR ESI,ESI
0040dede  8b 4f 44                 MOV ECX,dword ptr [EDI + 0x44]
0040dee1  51                       PUSH ECX
0040dee2  e8 a9 9f ff ff           CALL 0x00407e90
0040dee7  83 c4 04                 ADD ESP,0x4
0040deea  5f                       POP EDI
0040deeb  8b c6                    MOV EAX,ESI
0040deed  5e                       POP ESI
0040deee  5d                       POP EBP
0040deef  c3                       RET
0040def0  5f                       POP EDI
0040def1  5e                       POP ESI
0040def2  8b c1                    MOV EAX,ECX
0040def4  5d                       POP EBP
0040def5  c3                       RET
