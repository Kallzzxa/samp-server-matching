; FUN_00412c40 @ 0x00412c40, 408 bytes
00412c40  a0 88 d1 4e 00           MOV AL,[0x004ed188]
00412c45  81 ec 00 01 00 00        SUB ESP,0x100
00412c4b  53                       PUSH EBX
00412c4c  33 db                    XOR EBX,EBX
00412c4e  3a c3                    CMP AL,BL
00412c50  0f 85 23 01 00 00        JNZ 0x00412d79
00412c56  53                       PUSH EBX
00412c57  88 1d 8a d1 4e 00        MOV byte ptr [0x004ed18a],BL
00412c5d  88 1d 89 d1 4e 00        MOV byte ptr [0x004ed189],BL
00412c63  e8 58 f7 ff ff           CALL 0x004123c0
00412c68  83 c4 04                 ADD ESP,0x4
00412c6b  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00412c6f  ba 00 01 00 00           MOV EDX,0x100
00412c74  e8 47 50 ff ff           CALL 0x00407cc0
00412c79  33 c0                    XOR EAX,EAX
00412c7b  eb 03                    JMP 0x00412c80
00412c7d  8d 49 00                 ; alignment pad
00412c80  88 80 8b d1 4e 00        MOV byte ptr [EAX + 0x4ed18b],AL
00412c86  40                       INC EAX
00412c87  3d 00 01 00 00           CMP EAX,0x100
00412c8c  7c f2                    JL 0x00412c80
00412c8e  33 c0                    XOR EAX,EAX
00412c90  8a 88 8b d1 4e 00        MOV CL,byte ptr [EAX + 0x4ed18b]
00412c96  8a 54 04 04              MOV DL,byte ptr [ESP + EAX*0x1 + 0x4]
00412c9a  02 d1                    ADD DL,CL
00412c9c  8a 0d 8a d1 4e 00        MOV CL,byte ptr [0x004ed18a]
00412ca2  02 ca                    ADD CL,DL
00412ca4  88 0d 8a d1 4e 00        MOV byte ptr [0x004ed18a],CL
00412caa  8a 98 8b d1 4e 00        MOV BL,byte ptr [EAX + 0x4ed18b]
00412cb0  0f b6 c9                 MOVZX ECX,CL
00412cb3  8a 91 8b d1 4e 00        MOV DL,byte ptr [ECX + 0x4ed18b]
00412cb9  88 99 8b d1 4e 00        MOV byte ptr [ECX + 0x4ed18b],BL
00412cbf  8a 88 8c d1 4e 00        MOV CL,byte ptr [EAX + 0x4ed18c]
00412cc5  88 90 8b d1 4e 00        MOV byte ptr [EAX + 0x4ed18b],DL
00412ccb  8a 54 04 05              MOV DL,byte ptr [ESP + EAX*0x1 + 0x5]
00412ccf  02 d1                    ADD DL,CL
00412cd1  8a 0d 8a d1 4e 00        MOV CL,byte ptr [0x004ed18a]
00412cd7  02 ca                    ADD CL,DL
00412cd9  88 0d 8a d1 4e 00        MOV byte ptr [0x004ed18a],CL
00412cdf  8a 98 8c d1 4e 00        MOV BL,byte ptr [EAX + 0x4ed18c]
00412ce5  0f b6 c9                 MOVZX ECX,CL
00412ce8  8a 91 8b d1 4e 00        MOV DL,byte ptr [ECX + 0x4ed18b]
00412cee  88 99 8b d1 4e 00        MOV byte ptr [ECX + 0x4ed18b],BL
00412cf4  8a 88 8d d1 4e 00        MOV CL,byte ptr [EAX + 0x4ed18d]
00412cfa  88 90 8c d1 4e 00        MOV byte ptr [EAX + 0x4ed18c],DL
00412d00  8a 54 04 06              MOV DL,byte ptr [ESP + EAX*0x1 + 0x6]
00412d04  02 d1                    ADD DL,CL
00412d06  8a 0d 8a d1 4e 00        MOV CL,byte ptr [0x004ed18a]
00412d0c  02 ca                    ADD CL,DL
00412d0e  88 0d 8a d1 4e 00        MOV byte ptr [0x004ed18a],CL
00412d14  8a 98 8d d1 4e 00        MOV BL,byte ptr [EAX + 0x4ed18d]
00412d1a  0f b6 c9                 MOVZX ECX,CL
00412d1d  8a 91 8b d1 4e 00        MOV DL,byte ptr [ECX + 0x4ed18b]
00412d23  88 99 8b d1 4e 00        MOV byte ptr [ECX + 0x4ed18b],BL
00412d29  8a 88 8e d1 4e 00        MOV CL,byte ptr [EAX + 0x4ed18e]
00412d2f  88 90 8d d1 4e 00        MOV byte ptr [EAX + 0x4ed18d],DL
00412d35  8a 54 04 07              MOV DL,byte ptr [ESP + EAX*0x1 + 0x7]
00412d39  02 d1                    ADD DL,CL
00412d3b  8a 0d 8a d1 4e 00        MOV CL,byte ptr [0x004ed18a]
00412d41  02 ca                    ADD CL,DL
00412d43  88 0d 8a d1 4e 00        MOV byte ptr [0x004ed18a],CL
00412d49  8a 98 8e d1 4e 00        MOV BL,byte ptr [EAX + 0x4ed18e]
00412d4f  0f b6 c9                 MOVZX ECX,CL
00412d52  8a 91 8b d1 4e 00        MOV DL,byte ptr [ECX + 0x4ed18b]
00412d58  88 99 8b d1 4e 00        MOV byte ptr [ECX + 0x4ed18b],BL
00412d5e  88 90 8e d1 4e 00        MOV byte ptr [EAX + 0x4ed18e],DL
00412d64  83 c0 04                 ADD EAX,0x4
00412d67  3d 00 01 00 00           CMP EAX,0x100
00412d6c  0f 8c 1e ff ff ff        JL 0x00412c90
00412d72  c6 05 88 d1 4e 00 01     MOV byte ptr [0x004ed188],0x1
00412d79  a0 89 d1 4e 00           MOV AL,[0x004ed189]
00412d7e  8a 15 8a d1 4e 00        MOV DL,byte ptr [0x004ed18a]
00412d84  fe c0                    INC AL
00412d86  a2 89 d1 4e 00           MOV [0x004ed189],AL
00412d8b  0f b6 c8                 MOVZX ECX,AL
00412d8e  8a 81 8b d1 4e 00        MOV AL,byte ptr [ECX + 0x4ed18b]
00412d94  02 d0                    ADD DL,AL
00412d96  88 15 8a d1 4e 00        MOV byte ptr [0x004ed18a],DL
00412d9c  0f b6 d2                 MOVZX EDX,DL
00412d9f  8a 92 8b d1 4e 00        MOV DL,byte ptr [EDX + 0x4ed18b]
00412da5  88 91 8b d1 4e 00        MOV byte ptr [ECX + 0x4ed18b],DL
00412dab  0f b6 0d 8a d1 4e 00     MOVZX ECX,byte ptr [0x004ed18a]
00412db2  88 81 8b d1 4e 00        MOV byte ptr [ECX + 0x4ed18b],AL
00412db8  0f b6 15 89 d1 4e 00     MOVZX EDX,byte ptr [0x004ed189]
00412dbf  8a 8a 8b d1 4e 00        MOV CL,byte ptr [EDX + 0x4ed18b]
00412dc5  02 c8                    ADD CL,AL
00412dc7  0f b6 d1                 MOVZX EDX,CL
00412dca  8a 82 8b d1 4e 00        MOV AL,byte ptr [EDX + 0x4ed18b]
00412dd0  5b                       POP EBX
00412dd1  81 c4 00 01 00 00        ADD ESP,0x100
00412dd7  c3                       RET
