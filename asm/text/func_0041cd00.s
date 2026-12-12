; FUN_0041cd00 @ 0x0041cd00, 93 bytes
0041cd00  53                       PUSH EBX
0041cd01  55                       PUSH EBP
0041cd02  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
0041cd06  56                       PUSH ESI
0041cd07  8b d8                    MOV EBX,EAX
0041cd09  8b 33                    MOV ESI,dword ptr [EBX]
0041cd0b  8d 45 0c                 LEA EAX,[EBP + 0xc]
0041cd0e  57                       PUSH EDI
0041cd0f  50                       PUSH EAX
0041cd10  33 c9                    XOR ECX,ECX
0041cd12  33 c0                    XOR EAX,EAX
0041cd14  e8 c7 e7 ff ff           CALL 0x0041b4e0
0041cd19  8b f8                    MOV EDI,EAX
0041cd1b  83 c4 04                 ADD ESP,0x4
0041cd1e  85 ff                    TEST EDI,EDI
0041cd20  74 34                    JZ 0x0041cd56
0041cd22  8b 4d 04                 MOV ECX,dword ptr [EBP + 0x4]
0041cd25  8b 1b                    MOV EBX,dword ptr [EBX]
0041cd27  8b 71 14                 MOV ESI,dword ptr [ECX + 0x14]
0041cd2a  8b cb                    MOV ECX,EBX
0041cd2c  e8 ff 2e ff ff           CALL 0x0040fc30
0041cd31  85 c0                    TEST EAX,EAX
0041cd33  74 05                    JZ 0x0041cd3a
0041cd35  83 f8 02                 CMP EAX,0x2
0041cd38  7c 1c                    JL 0x0041cd56
0041cd3a  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
0041cd3d  c1 e0 04                 SHL EAX,0x4
0041cd40  53                       PUSH EBX
0041cd41  8b 1c 02                 MOV EBX,dword ptr [EDX + EAX*0x1]
0041cd44  e8 27 5d ff ff           CALL 0x00412a70
0041cd49  0f bf 0f                 MOVSX ECX,word ptr [EDI]
0041cd4c  83 c4 04                 ADD ESP,0x4
0041cd4f  6b c9 38                 IMUL ECX,ECX,0x38
0041cd52  89 44 39 d0              MOV dword ptr [ECX + EDI*0x1 + -0x30],EAX
0041cd56  8b c7                    MOV EAX,EDI
0041cd58  5f                       POP EDI
0041cd59  5e                       POP ESI
0041cd5a  5d                       POP EBP
0041cd5b  5b                       POP EBX
0041cd5c  c3                       RET
