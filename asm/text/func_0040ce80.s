; FUN_0040ce80 @ 0x0040ce80, 88 bytes
0040ce80  66 83 7e 3e 00           CMP word ptr [ESI + 0x3e],0x0
0040ce85  0f bf 46 5c              MOVSX EAX,word ptr [ESI + 0x5c]
0040ce89  57                       PUSH EDI
0040ce8a  8b 7c 86 60              MOV EDI,dword ptr [ESI + EAX*0x4 + 0x60]
0040ce8e  75 1d                    JNZ 0x0040cead
0040ce90  0f bf 46 5c              MOVSX EAX,word ptr [ESI + 0x5c]
0040ce94  0f b7 94 46 b0 00 00 00  MOVZX EDX,word ptr [ESI + EAX*0x2 + 0xb0]
0040ce9c  8b 44 86 60              MOV EAX,dword ptr [ESI + EAX*0x4 + 0x60]
0040cea0  8d 4e 20                 LEA ECX,[ESI + 0x20]
0040cea3  51                       PUSH ECX
0040cea4  52                       PUSH EDX
0040cea5  e8 66 fa ff ff           CALL 0x0040c910
0040ceaa  83 c4 08                 ADD ESP,0x8
0040cead  0f b7 46 38              MOVZX EAX,word ptr [ESI + 0x38]
0040ceb1  8b 56 20                 MOV EDX,dword ptr [ESI + 0x20]
0040ceb4  8a 4f 02                 MOV CL,byte ptr [EDI + 0x2]
0040ceb7  03 c2                    ADD EAX,EDX
0040ceb9  84 c9                    TEST CL,CL
0040cebb  5f                       POP EDI
0040cebc  74 04                    JZ 0x0040cec2
0040cebe  33 d2                    XOR EDX,EDX
0040cec0  eb 03                    JMP 0x0040cec5
0040cec2  8b 56 28                 MOV EDX,dword ptr [ESI + 0x28]
0040cec5  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0040cec9  85 c9                    TEST ECX,ECX
0040cecb  0f b7 4e 3a              MOVZX ECX,word ptr [ESI + 0x3a]
0040cecf  74 04                    JZ 0x0040ced5
0040ced1  03 c2                    ADD EAX,EDX
0040ced3  2b ca                    SUB ECX,EDX
0040ced5  89 0b                    MOV dword ptr [EBX],ECX
0040ced7  c3                       RET
