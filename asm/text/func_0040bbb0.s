; FUN_0040bbb0 @ 0x0040bbb0, 107 bytes
0040bbb0  55                       PUSH EBP
0040bbb1  57                       PUSH EDI
0040bbb2  8b ce                    MOV ECX,ESI
0040bbb4  8d 7b 38                 LEA EDI,[EBX + 0x38]
0040bbb7  e8 e4 d3 ff ff           CALL 0x00408fa0
0040bbbc  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0040bbc0  8d 4e 04                 LEA ECX,[ESI + 0x4]
0040bbc3  e8 d8 d3 ff ff           CALL 0x00408fa0
0040bbc8  8b 43 40                 MOV EAX,dword ptr [EBX + 0x40]
0040bbcb  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0040bbce  8b 4b 44                 MOV ECX,dword ptr [EBX + 0x44]
0040bbd1  89 4e 0c                 MOV dword ptr [ESI + 0xc],ECX
0040bbd4  8a 43 2d                 MOV AL,byte ptr [EBX + 0x2d]
0040bbd7  33 d2                    XOR EDX,EDX
0040bbd9  84 c0                    TEST AL,AL
0040bbdb  0f 94 c2                 SETZ DL
0040bbde  57                       PUSH EDI
0040bbdf  8b cf                    MOV ECX,EDI
0040bbe1  8b c6                    MOV EAX,ESI
0040bbe3  8b ea                    MOV EBP,EDX
0040bbe5  55                       PUSH EBP
0040bbe6  ba 08 00 00 00           MOV EDX,0x8
0040bbeb  e8 b0 fe ff ff           CALL 0x0040baa0
0040bbf0  0f b7 53 18              MOVZX EDX,word ptr [EBX + 0x18]
0040bbf4  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040bbf8  57                       PUSH EDI
0040bbf9  55                       PUSH EBP
0040bbfa  8b cf                    MOV ECX,EDI
0040bbfc  e8 9f fe ff ff           CALL 0x0040baa0
0040bc01  8b 07                    MOV EAX,dword ptr [EDI]
0040bc03  83 c4 10                 ADD ESP,0x10
0040bc06  8d 4e 10                 LEA ECX,[ESI + 0x10]
0040bc09  e8 92 d3 ff ff           CALL 0x00408fa0
0040bc0e  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0040bc11  5f                       POP EDI
0040bc12  8d 4e 14                 LEA ECX,[ESI + 0x14]
0040bc15  5d                       POP EBP
0040bc16  e9 85 d3 ff ff           JMP 0x00408fa0
