; FUN_0042af70 @ 0x0042af70, 90 bytes
0042af70  56                       PUSH ESI
0042af71  57                       PUSH EDI
0042af72  8b f8                    MOV EDI,EAX
0042af74  33 c0                    XOR EAX,EAX
0042af76  eb 08                    JMP 0x0042af80
0042af78  8d a4 24 00 00 00 00 90  ; alignment pad
0042af80  0f bf 4f 5c              MOVSX ECX,word ptr [EDI + 0x5c]
0042af84  8b 4c 8f 60              MOV ECX,dword ptr [EDI + ECX*0x4 + 0x60]
0042af88  8a 51 03                 MOV DL,byte ptr [ECX + 0x3]
0042af8b  84 d2                    TEST DL,DL
0042af8d  75 38                    JNZ 0x0042afc7
0042af8f  0f bf 57 5c              MOVSX EDX,word ptr [EDI + 0x5c]
0042af93  0f b7 94 57 b0 00 00 00  MOVZX EDX,word ptr [EDI + EDX*0x2 + 0xb0]
0042af9b  0f b7 71 0c              MOVZX ESI,word ptr [ECX + 0xc]
0042af9f  8b 41 40                 MOV EAX,dword ptr [ECX + 0x40]
0042afa2  0f b7 49 12              MOVZX ECX,word ptr [ECX + 0x12]
0042afa6  03 f0                    ADD ESI,EAX
0042afa8  8d 34 56                 LEA ESI,[ESI + EDX*0x2]
0042afab  0f b6 56 01              MOVZX EDX,byte ptr [ESI + 0x1]
0042afaf  8a 36                    MOV DH,byte ptr [ESI]
0042afb1  23 d1                    AND EDX,ECX
0042afb3  03 c2                    ADD EAX,EDX
0042afb5  e8 c6 df fd ff           CALL 0x00408f80
0042afba  50                       PUSH EAX
0042afbb  e8 10 fe ff ff           CALL 0x0042add0
0042afc0  83 c4 04                 ADD ESP,0x4
0042afc3  85 c0                    TEST EAX,EAX
0042afc5  74 b9                    JZ 0x0042af80
0042afc7  5f                       POP EDI
0042afc8  5e                       POP ESI
0042afc9  c3                       RET
