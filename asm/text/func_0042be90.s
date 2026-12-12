; FUN_0042be90 @ 0x0042be90, 349 bytes
0042be90  83 ec 20                 SUB ESP,0x20
0042be93  53                       PUSH EBX
0042be94  55                       PUSH EBP
0042be95  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0042be99  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0042be9c  0f b7 48 18              MOVZX ECX,word ptr [EAX + 0x18]
0042bea0  d1 e1                    SHL ECX,0x1
0042bea2  b8 56 55 55 55           MOV EAX,0x55555556
0042bea7  f7 e9                    IMUL ECX
0042bea9  56                       PUSH ESI
0042beaa  8b da                    MOV EBX,EDX
0042beac  57                       PUSH EDI
0042bead  33 ff                    XOR EDI,EDI
0042beaf  c1 eb 1f                 SHR EBX,0x1f
0042beb2  03 da                    ADD EBX,EDX
0042beb4  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
0042beb8  89 7c 24 34              MOV dword ptr [ESP + 0x34],EDI
0042bebc  8d 64 24 00              LEA ESP,[ESP]
0042bec0  0f bf 75 5c              MOVSX ESI,word ptr [EBP + 0x5c]
0042bec4  85 f6                    TEST ESI,ESI
0042bec6  8b 44 b5 60              MOV EAX,dword ptr [EBP + ESI*0x4 + 0x60]
0042beca  8a 48 01                 MOV CL,byte ptr [EAX + 0x1]
0042becd  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042bed1  75 38                    JNZ 0x0042bf0b
0042bed3  84 c9                    TEST CL,CL
0042bed5  0f 84 fb 00 00 00        JZ 0x0042bfd6
0042bedb  8d 4d 64                 LEA ECX,[EBP + 0x64]
0042bede  51                       PUSH ECX
0042bedf  50                       PUSH EAX
0042bee0  e8 7b d8 ff ff           CALL 0x00429760
0042bee5  8b f8                    MOV EDI,EAX
0042bee7  83 c4 08                 ADD ESP,0x8
0042beea  85 ff                    TEST EDI,EDI
0042beec  0f 85 e4 00 00 00        JNZ 0x0042bfd6
0042bef2  66 c7 45 5c 01 00        MOV word ptr [EBP + 0x5c],0x1
0042bef8  66 89 85 b0 00 00 00     MOV word ptr [EBP + 0xb0],AX
0042beff  66 89 85 b2 00 00 00     MOV word ptr [EBP + 0xb2],AX
0042bf06  e9 c3 00 00 00           JMP 0x0042bfce
0042bf0b  84 c9                    TEST CL,CL
0042bf0d  75 0c                    JNZ 0x0042bf1b
0042bf0f  0f b7 50 0e              MOVZX EDX,word ptr [EAX + 0xe]
0042bf13  3b d3                    CMP EDX,EBX
0042bf15  0f 8e bb 00 00 00        JLE 0x0042bfd6
0042bf1b  8b 5c b5 5c              MOV EBX,dword ptr [EBP + ESI*0x4 + 0x5c]
0042bf1f  0f b7 84 75 ae 00 00 00  MOVZX EAX,word ptr [EBP + ESI*0x2 + 0xae]
0042bf27  8b 4b 44                 MOV ECX,dword ptr [EBX + 0x44]
0042bf2a  51                       PUSH ECX
0042bf2b  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042bf2f  e8 1c 77 ff ff           CALL 0x00423650
0042bf34  8b f8                    MOV EDI,EAX
0042bf36  83 c4 04                 ADD ESP,0x4
0042bf39  85 ff                    TEST EDI,EDI
0042bf3b  75 7c                    JNZ 0x0042bfb9
0042bf3d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042bf41  8a 48 04                 MOV CL,byte ptr [EAX + 0x4]
0042bf44  84 c9                    TEST CL,CL
0042bf46  74 33                    JZ 0x0042bf7b
0042bf48  80 78 01 01              CMP byte ptr [EAX + 0x1],0x1
0042bf4c  75 2d                    JNZ 0x0042bf7b
0042bf4e  66 8b 50 18              MOV DX,word ptr [EAX + 0x18]
0042bf52  66 3b 50 10              CMP DX,word ptr [EAX + 0x10]
0042bf56  75 23                    JNZ 0x0042bf7b
0042bf58  83 7b 48 01              CMP dword ptr [EBX + 0x48],0x1
0042bf5c  74 1d                    JZ 0x0042bf7b
0042bf5e  0f b7 4b 10              MOVZX ECX,word ptr [EBX + 0x10]
0042bf62  3b 4c 24 10              CMP ECX,dword ptr [ESP + 0x10]
0042bf66  75 13                    JNZ 0x0042bf7b
0042bf68  8d 54 24 20              LEA EDX,[ESP + 0x20]
0042bf6c  52                       PUSH EDX
0042bf6d  50                       PUSH EAX
0042bf6e  53                       PUSH EBX
0042bf6f  e8 bc d5 ff ff           CALL 0x00429530
0042bf74  83 c4 0c                 ADD ESP,0xc
0042bf77  8b f8                    MOV EDI,EAX
0042bf79  eb 3e                    JMP 0x0042bfb9
0042bf7b  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
0042bf7e  0f b7 78 16              MOVZX EDI,word ptr [EAX + 0x16]
0042bf82  e8 09 77 fe ff           CALL 0x00413690
0042bf87  33 c9                    XOR ECX,ECX
0042bf89  83 fe 01                 CMP ESI,0x1
0042bf8c  0f 94 c1                 SETZ CL
0042bf8f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042bf93  51                       PUSH ECX
0042bf94  50                       PUSH EAX
0042bf95  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042bf99  53                       PUSH EBX
0042bf9a  e8 91 f4 ff ff           CALL 0x0042b430
0042bf9f  8b 74 24 40              MOV ESI,dword ptr [ESP + 0x40]
0042bfa3  83 c4 0c                 ADD ESP,0xc
0042bfa6  85 f6                    TEST ESI,ESI
0042bfa8  8b f8                    MOV EDI,EAX
0042bfaa  74 05                    JZ 0x0042bfb1
0042bfac  e8 4f e7 fd ff           CALL 0x0040a700
0042bfb1  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0042bfb5  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0042bfb9  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042bfbd  c6 40 01 00              MOV byte ptr [EAX + 0x1],0x0
0042bfc1  e8 4a b6 ff ff           CALL 0x00427610
0042bfc6  66 ff 4d 5c              DEC word ptr [EBP + 0x5c]
0042bfca  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
0042bfce  85 ff                    TEST EDI,EDI
0042bfd0  0f 84 ea fe ff ff        JZ 0x0042bec0
0042bfd6  8b 74 24 34              MOV ESI,dword ptr [ESP + 0x34]
0042bfda  85 f6                    TEST ESI,ESI
0042bfdc  74 05                    JZ 0x0042bfe3
0042bfde  e8 1d e7 fd ff           CALL 0x0040a700
0042bfe3  8b c7                    MOV EAX,EDI
0042bfe5  5f                       POP EDI
0042bfe6  5e                       POP ESI
0042bfe7  5d                       POP EBP
0042bfe8  5b                       POP EBX
0042bfe9  83 c4 20                 ADD ESP,0x20
0042bfec  c3                       RET
