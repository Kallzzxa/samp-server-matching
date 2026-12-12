; FUN_0042afd0 @ 0x0042afd0, 109 bytes
0042afd0  55                       PUSH EBP
0042afd1  56                       PUSH ESI
0042afd2  57                       PUSH EDI
0042afd3  8b f8                    MOV EDI,EAX
0042afd5  33 c0                    XOR EAX,EAX
0042afd7  eb 07                    JMP 0x0042afe0
0042afd9  8d a4 24 00 00 00 00     ; alignment pad
0042afe0  0f bf 6f 5c              MOVSX EBP,word ptr [EDI + 0x5c]
0042afe4  8b 74 af 60              MOV ESI,dword ptr [EDI + EBP*0x4 + 0x60]
0042afe8  8a 4e 03                 MOV CL,byte ptr [ESI + 0x3]
0042afeb  84 c9                    TEST CL,CL
0042afed  75 2d                    JNZ 0x0042b01c
0042afef  0f b6 46 05              MOVZX EAX,byte ptr [ESI + 0x5]
0042aff3  8b 4e 40                 MOV ECX,dword ptr [ESI + 0x40]
0042aff6  8d 44 08 08              LEA EAX,[EAX + ECX*0x1 + 0x8]
0042affa  e8 81 df fd ff           CALL 0x00408f80
0042afff  66 8b 56 10              MOV DX,word ptr [ESI + 0x10]
0042b003  50                       PUSH EAX
0042b004  66 89 94 6f b0 00 00 00  MOV word ptr [EDI + EBP*0x2 + 0xb0],DX
0042b00c  e8 bf fd ff ff           CALL 0x0042add0
0042b011  83 c4 04                 ADD ESP,0x4
0042b014  85 c0                    TEST EAX,EAX
0042b016  74 c8                    JZ 0x0042afe0
0042b018  5f                       POP EDI
0042b019  5e                       POP ESI
0042b01a  5d                       POP EBP
0042b01b  c3                       RET
0042b01c  85 c0                    TEST EAX,EAX
0042b01e  75 19                    JNZ 0x0042b039
0042b020  66 8b 4e 10              MOV CX,word ptr [ESI + 0x10]
0042b024  0f bf 57 5c              MOVSX EDX,word ptr [EDI + 0x5c]
0042b028  66 49                    DEC CX
0042b02a  66 89 8c 57 b0 00 00 00  MOV word ptr [EDI + EDX*0x2 + 0xb0],CX
0042b032  66 89 47 3e              MOV word ptr [EDI + 0x3e],AX
0042b036  88 47 42                 MOV byte ptr [EDI + 0x42],AL
0042b039  5f                       POP EDI
0042b03a  5e                       POP ESI
0042b03b  5d                       POP EBP
0042b03c  c3                       RET
