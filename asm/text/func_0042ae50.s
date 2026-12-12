; FUN_0042ae50 @ 0x0042ae50, 282 bytes
0042ae50  53                       PUSH EBX
0042ae51  55                       PUSH EBP
0042ae52  56                       PUSH ESI
0042ae53  57                       PUSH EDI
0042ae54  8b f8                    MOV EDI,EAX
0042ae56  8b 07                    MOV EAX,dword ptr [EDI]
0042ae58  8b 68 04                 MOV EBP,dword ptr [EAX + 0x4]
0042ae5b  8a 47 43                 MOV AL,byte ptr [EDI + 0x43]
0042ae5e  33 db                    XOR EBX,EBX
0042ae60  3c 02                    CMP AL,0x2
0042ae62  72 13                    JC 0x0042ae77
0042ae64  3c 03                    CMP AL,0x3
0042ae66  75 08                    JNZ 0x0042ae70
0042ae68  8b 47 50                 MOV EAX,dword ptr [EDI + 0x50]
0042ae6b  5f                       POP EDI
0042ae6c  5e                       POP ESI
0042ae6d  5d                       POP EBP
0042ae6e  5b                       POP EBX
0042ae6f  c3                       RET
0042ae70  8b f7                    MOV ESI,EDI
0042ae72  e8 a9 18 fe ff           CALL 0x0040c720
0042ae77  66 8b 47 5c              MOV AX,word ptr [EDI + 0x5c]
0042ae7b  66 85 c0                 TEST AX,AX
0042ae7e  7c 6e                    JL 0x0042aeee
0042ae80  be 01 00 00 00           MOV ESI,0x1
0042ae85  66 3b c6                 CMP AX,SI
0042ae88  7c 1a                    JL 0x0042aea4
0042ae8a  8d 6f 64                 LEA EBP,[EDI + 0x64]
0042ae8d  8d 49 00                 LEA ECX,[ECX]
0042ae90  8b 45 00                 MOV EAX,dword ptr [EBP]
0042ae93  e8 78 c7 ff ff           CALL 0x00427610
0042ae98  0f bf 4f 5c              MOVSX ECX,word ptr [EDI + 0x5c]
0042ae9c  46                       INC ESI
0042ae9d  83 c5 04                 ADD EBP,0x4
0042aea0  3b f1                    CMP ESI,ECX
0042aea2  7e ec                    JLE 0x0042ae90
0042aea4  66 c7 47 5c 00 00        MOV word ptr [EDI + 0x5c],0x0
0042aeaa  8b 47 60                 MOV EAX,dword ptr [EDI + 0x60]
0042aead  33 d2                    XOR EDX,EDX
0042aeaf  66 89 97 b0 00 00 00     MOV word ptr [EDI + 0xb0],DX
0042aeb6  66 89 57 3e              MOV word ptr [EDI + 0x3e],DX
0042aeba  88 57 41                 MOV byte ptr [EDI + 0x41],DL
0042aebd  88 57 42                 MOV byte ptr [EDI + 0x42],DL
0042aec0  66 8b 48 10              MOV CX,word ptr [EAX + 0x10]
0042aec4  66 3b ca                 CMP CX,DX
0042aec7  0f 85 90 00 00 00        JNZ 0x0042af5d
0042aecd  38 50 03                 CMP byte ptr [EAX + 0x3],DL
0042aed0  0f 85 84 00 00 00        JNZ 0x0042af5a
0042aed6  83 78 48 01              CMP dword ptr [EAX + 0x48],0x1
0042aeda  74 5a                    JZ 0x0042af36
0042aedc  68 fe ba 00 00           PUSH 0xbafe
0042aee1  e8 aa 28 ff ff           CALL 0x0041d790
0042aee6  83 c4 04                 ADD ESP,0x4
0042aee9  5f                       POP EDI
0042aeea  5e                       POP ESI
0042aeeb  5d                       POP EBP
0042aeec  5b                       POP EBX
0042aeed  c3                       RET
0042aeee  8b 4f 14                 MOV ECX,dword ptr [EDI + 0x14]
0042aef1  8d 77 60                 LEA ESI,[EDI + 0x60]
0042aef4  8b c5                    MOV EAX,EBP
0042aef6  e8 15 f9 ff ff           CALL 0x0042a810
0042aefb  8b d8                    MOV EBX,EAX
0042aefd  85 db                    TEST EBX,EBX
0042aeff  74 09                    JZ 0x0042af0a
0042af01  c6 47 43 00              MOV byte ptr [EDI + 0x43],0x0
0042af05  5f                       POP EDI
0042af06  5e                       POP ESI
0042af07  5d                       POP EBP
0042af08  5b                       POP EBX
0042af09  c3                       RET
0042af0a  8b 4f 10                 MOV ECX,dword ptr [EDI + 0x10]
0042af0d  8b 06                    MOV EAX,dword ptr [ESI]
0042af0f  33 d2                    XOR EDX,EDX
0042af11  85 c9                    TEST ECX,ECX
0042af13  0f 94 c2                 SETZ DL
0042af16  66 c7 47 5c 00 00        MOV word ptr [EDI + 0x5c],0x0
0042af1c  0f b6 48 02              MOVZX ECX,byte ptr [EAX + 0x2]
0042af20  3b d1                    CMP EDX,ECX
0042af22  74 86                    JZ 0x0042aeaa
0042af24  68 e9 ba 00 00           PUSH 0xbae9
0042af29  e8 62 28 ff ff           CALL 0x0041d790
0042af2e  83 c4 04                 ADD ESP,0x4
0042af31  5f                       POP EDI
0042af32  5e                       POP ESI
0042af33  5d                       POP EBP
0042af34  5b                       POP EBX
0042af35  c3                       RET
0042af36  0f b6 50 05              MOVZX EDX,byte ptr [EAX + 0x5]
0042af3a  8b 40 40                 MOV EAX,dword ptr [EAX + 0x40]
0042af3d  8d 44 02 08              LEA EAX,[EDX + EAX*0x1 + 0x8]
0042af41  e8 3a e0 fd ff           CALL 0x00408f80
0042af46  50                       PUSH EAX
0042af47  c6 47 43 01              MOV byte ptr [EDI + 0x43],0x1
0042af4b  e8 80 fe ff ff           CALL 0x0042add0
0042af50  83 c4 04                 ADD ESP,0x4
0042af53  5f                       POP EDI
0042af54  5e                       POP ESI
0042af55  5d                       POP EBP
0042af56  8b d8                    MOV EBX,EAX
0042af58  5b                       POP EBX
0042af59  c3                       RET
0042af5a  66 3b ca                 CMP CX,DX
0042af5d  0f 97 c1                 SETA CL
0042af60  88 4f 43                 MOV byte ptr [EDI + 0x43],CL
0042af63  5f                       POP EDI
0042af64  5e                       POP ESI
0042af65  5d                       POP EBP
0042af66  8b c3                    MOV EAX,EBX
0042af68  5b                       POP EBX
0042af69  c3                       RET
