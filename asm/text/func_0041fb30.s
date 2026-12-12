; FUN_0041fb30 @ 0x0041fb30, 186 bytes
0041fb30  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041fb34  83 38 00                 CMP dword ptr [EAX],0x0
0041fb37  0f 85 ac 00 00 00        JNZ 0x0041fbe9
0041fb3d  0f b7 4e 0c              MOVZX ECX,word ptr [ESI + 0xc]
0041fb41  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0041fb45  53                       PUSH EBX
0041fb46  8b 5e 40                 MOV EBX,dword ptr [ESI + 0x40]
0041fb49  55                       PUSH EBP
0041fb4a  0f b6 6e 05              MOVZX EBP,byte ptr [ESI + 0x5]
0041fb4e  03 cb                    ADD ECX,EBX
0041fb50  57                       PUSH EDI
0041fb51  8d 3c 51                 LEA EDI,[ECX + EDX*0x2]
0041fb54  33 d2                    XOR EDX,EDX
0041fb56  8a 37                    MOV DH,byte ptr [EDI]
0041fb58  33 c0                    XOR EAX,EAX
0041fb5a  8a 64 2b 05              MOV AH,byte ptr [EBX + EBP*0x1 + 0x5]
0041fb5e  8a 57 01                 MOV DL,byte ptr [EDI + 0x1]
0041fb61  8a 44 2b 06              MOV AL,byte ptr [EBX + EBP*0x1 + 0x6]
0041fb65  3b d0                    CMP EDX,EAX
0041fb67  7c 6a                    JL 0x0041fbd3
0041fb69  8b 4e 3c                 MOV ECX,dword ptr [ESI + 0x3c]
0041fb6c  0f b7 41 18              MOVZX EAX,word ptr [ECX + 0x18]
0041fb70  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041fb74  03 ca                    ADD ECX,EDX
0041fb76  3b c8                    CMP ECX,EAX
0041fb78  7f 59                    JG 0x0041fbd3
0041fb7a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041fb7e  50                       PUSH EAX
0041fb7f  56                       PUSH ESI
0041fb80  e8 ab f9 ff ff           CALL 0x0041f530
0041fb85  83 c4 08                 ADD ESP,0x8
0041fb88  85 c0                    TEST EAX,EAX
0041fb8a  75 54                    JNZ 0x0041fbe0
0041fb8c  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041fb90  0f b7 56 10              MOVZX EDX,word ptr [ESI + 0x10]
0041fb94  40                       INC EAX
0041fb95  3b c2                    CMP EAX,EDX
0041fb97  7d 1e                    JGE 0x0041fbb7
0041fb99  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0041fba0  8a 4f 02                 MOV CL,byte ptr [EDI + 0x2]
0041fba3  8a 57 03                 MOV DL,byte ptr [EDI + 0x3]
0041fba6  88 0f                    MOV byte ptr [EDI],CL
0041fba8  88 57 01                 MOV byte ptr [EDI + 0x1],DL
0041fbab  0f b7 4e 10              MOVZX ECX,word ptr [ESI + 0x10]
0041fbaf  40                       INC EAX
0041fbb0  83 c7 02                 ADD EDI,0x2
0041fbb3  3b c1                    CMP EAX,ECX
0041fbb5  7c e9                    JL 0x0041fba0
0041fbb7  66 ff 4e 10              DEC word ptr [ESI + 0x10]
0041fbbb  66 8b 46 10              MOV AX,word ptr [ESI + 0x10]
0041fbbf  88 64 2b 03              MOV byte ptr [EBX + EBP*0x1 + 0x3],AH
0041fbc3  8a 56 10                 MOV DL,byte ptr [ESI + 0x10]
0041fbc6  88 54 2b 04              MOV byte ptr [EBX + EBP*0x1 + 0x4],DL
0041fbca  66 83 46 0e 02           ADD word ptr [ESI + 0xe],0x2
0041fbcf  5f                       POP EDI
0041fbd0  5d                       POP EBP
0041fbd1  5b                       POP EBX
0041fbd2  c3                       RET
0041fbd3  68 81 bf 00 00           PUSH 0xbf81
0041fbd8  e8 b3 db ff ff           CALL 0x0041d790
0041fbdd  83 c4 04                 ADD ESP,0x4
0041fbe0  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0041fbe4  5f                       POP EDI
0041fbe5  5d                       POP EBP
0041fbe6  89 01                    MOV dword ptr [ECX],EAX
0041fbe8  5b                       POP EBX
0041fbe9  c3                       RET
