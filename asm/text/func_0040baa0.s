; FUN_0040baa0 @ 0x0040baa0, 174 bytes
0040baa0  85 c9                    TEST ECX,ECX
0040baa2  53                       PUSH EBX
0040baa3  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0040baa7  56                       PUSH ESI
0040baa8  57                       PUSH EDI
0040baa9  8d 3c 10                 LEA EDI,[EAX + EDX*0x1]
0040baac  74 07                    JZ 0x0040bab5
0040baae  8b 11                    MOV EDX,dword ptr [ECX]
0040bab0  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
0040bab3  eb 04                    JMP 0x0040bab9
0040bab5  33 f6                    XOR ESI,ESI
0040bab7  33 d2                    XOR EDX,EDX
0040bab9  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0040babd  85 c9                    TEST ECX,ECX
0040babf  74 1f                    JZ 0x0040bae0
0040bac1  8b 08                    MOV ECX,dword ptr [EAX]
0040bac3  03 ce                    ADD ECX,ESI
0040bac5  83 c0 04                 ADD EAX,0x4
0040bac8  03 d1                    ADD EDX,ECX
0040baca  8b 08                    MOV ECX,dword ptr [EAX]
0040bacc  03 ca                    ADD ECX,EDX
0040bace  83 c0 04                 ADD EAX,0x4
0040bad1  03 f1                    ADD ESI,ECX
0040bad3  3b c7                    CMP EAX,EDI
0040bad5  72 ea                    JC 0x0040bac1
0040bad7  5f                       POP EDI
0040bad8  89 73 04                 MOV dword ptr [EBX + 0x4],ESI
0040badb  5e                       POP ESI
0040badc  89 13                    MOV dword ptr [EBX],EDX
0040bade  5b                       POP EBX
0040badf  c3                       RET
0040bae0  83 c0 04                 ADD EAX,0x4
0040bae3  55                       PUSH EBP
0040bae4  8b 48 fc                 MOV ECX,dword ptr [EAX + -0x4]
0040bae7  0f b6 68 ff              MOVZX EBP,byte ptr [EAX + -0x1]
0040baeb  8b d9                    MOV EBX,ECX
0040baed  c1 e3 10                 SHL EBX,0x10
0040baf0  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0040baf4  81 e1 00 ff 00 00        AND ECX,0xff00
0040bafa  03 d9                    ADD EBX,ECX
0040bafc  33 c9                    XOR ECX,ECX
0040bafe  8a 6c 24 16              MOV CH,byte ptr [ESP + 0x16]
0040bb02  c1 e3 08                 SHL EBX,0x8
0040bb05  03 de                    ADD EBX,ESI
0040bb07  83 c0 08                 ADD EAX,0x8
0040bb0a  03 d9                    ADD EBX,ECX
0040bb0c  8b 48 f8                 MOV ECX,dword ptr [EAX + -0x8]
0040bb0f  03 eb                    ADD EBP,EBX
0040bb11  8b d9                    MOV EBX,ECX
0040bb13  89 4c 24 14              MOV dword ptr [ESP + 0x14],ECX
0040bb17  c1 e3 10                 SHL EBX,0x10
0040bb1a  81 e1 00 ff 00 00        AND ECX,0xff00
0040bb20  03 d9                    ADD EBX,ECX
0040bb22  33 c9                    XOR ECX,ECX
0040bb24  8a 6c 24 16              MOV CH,byte ptr [ESP + 0x16]
0040bb28  03 d5                    ADD EDX,EBP
0040bb2a  0f b6 68 fb              MOVZX EBP,byte ptr [EAX + -0x5]
0040bb2e  c1 e3 08                 SHL EBX,0x8
0040bb31  03 da                    ADD EBX,EDX
0040bb33  03 d9                    ADD EBX,ECX
0040bb35  03 eb                    ADD EBP,EBX
0040bb37  8d 48 fc                 LEA ECX,[EAX + -0x4]
0040bb3a  03 f5                    ADD ESI,EBP
0040bb3c  3b cf                    CMP ECX,EDI
0040bb3e  72 a4                    JC 0x0040bae4
0040bb40  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040bb44  5d                       POP EBP
0040bb45  5f                       POP EDI
0040bb46  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
0040bb49  5e                       POP ESI
0040bb4a  89 10                    MOV dword ptr [EAX],EDX
0040bb4c  5b                       POP EBX
0040bb4d  c3                       RET
