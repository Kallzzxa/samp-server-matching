; FUN_0041ae20 @ 0x0041ae20, 299 bytes
0041ae20  83 ec 08                 SUB ESP,0x8
0041ae23  55                       PUSH EBP
0041ae24  56                       PUSH ESI
0041ae25  57                       PUSH EDI
0041ae26  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0041ae2a  8b b7 00 02 00 00        MOV ESI,dword ptr [EDI + 0x200]
0041ae30  85 f6                    TEST ESI,ESI
0041ae32  8b 2f                    MOV EBP,dword ptr [EDI]
0041ae34  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0041ae38  0f 84 06 01 00 00        JZ 0x0041af44
0041ae3e  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0041ae41  8b 4d 50                 MOV ECX,dword ptr [EBP + 0x50]
0041ae44  40                       INC EAX
0041ae45  3b c1                    CMP EAX,ECX
0041ae47  7e 18                    JLE 0x0041ae61
0041ae49  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0041ae4c  51                       PUSH ECX
0041ae4d  68 14 70 4b 00           PUSH 0x4b7014
0041ae52  e8 a9 dc ff ff           CALL 0x00418b00
0041ae57  83 c4 08                 ADD ESP,0x8
0041ae5a  5f                       POP EDI
0041ae5b  5e                       POP ESI
0041ae5c  5d                       POP EBP
0041ae5d  83 c4 08                 ADD ESP,0x8
0041ae60  c3                       RET
0041ae61  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041ae65  53                       PUSH EBX
0041ae66  8b d5                    MOV EDX,EBP
0041ae68  e8 c3 b5 ff ff           CALL 0x00416430
0041ae6d  8b d8                    MOV EBX,EAX
0041ae6f  85 db                    TEST EBX,EBX
0041ae71  0f 84 cc 00 00 00        JZ 0x0041af43
0041ae77  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0041ae7a  33 ff                    XOR EDI,EDI
0041ae7c  85 c0                    TEST EAX,EAX
0041ae7e  7e 40                    JLE 0x0041aec0
0041ae80  0f b6 13                 MOVZX EDX,byte ptr [EBX]
0041ae83  8a 82 c8 28 4b 00        MOV AL,byte ptr [EDX + 0x4b28c8]
0041ae89  8b 6e 10                 MOV EBP,dword ptr [ESI + 0x10]
0041ae8c  88 44 24 13              MOV byte ptr [ESP + 0x13],AL
0041ae90  8b 45 00                 MOV EAX,dword ptr [EBP]
0041ae93  0f b6 08                 MOVZX ECX,byte ptr [EAX]
0041ae96  8a 54 24 13              MOV DL,byte ptr [ESP + 0x13]
0041ae9a  3a 91 c8 28 4b 00        CMP DL,byte ptr [ECX + 0x4b28c8]
0041aea0  75 0f                    JNZ 0x0041aeb1
0041aea2  8d 50 01                 LEA EDX,[EAX + 0x1]
0041aea5  8d 4b 01                 LEA ECX,[EBX + 0x1]
0041aea8  e8 a3 d5 fe ff           CALL 0x00408450
0041aead  85 c0                    TEST EAX,EAX
0041aeaf  74 40                    JZ 0x0041aef1
0041aeb1  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0041aeb4  47                       INC EDI
0041aeb5  83 c5 18                 ADD EBP,0x18
0041aeb8  3b f8                    CMP EDI,EAX
0041aeba  7c d4                    JL 0x0041ae90
0041aebc  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0041aec0  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0041aec3  a8 07                    TEST AL,0x7
0041aec5  75 52                    JNZ 0x0041af19
0041aec7  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
0041aeca  8d 54 40 18              LEA EDX,[EAX + EAX*0x2 + 0x18]
0041aece  51                       PUSH ECX
0041aecf  c1 e2 03                 SHL EDX,0x3
0041aed2  55                       PUSH EBP
0041aed3  e8 c8 7a ff ff           CALL 0x004129a0
0041aed8  83 c4 08                 ADD ESP,0x8
0041aedb  85 c0                    TEST EAX,EAX
0041aedd  75 37                    JNZ 0x0041af16
0041aedf  53                       PUSH EBX
0041aee0  55                       PUSH EBP
0041aee1  e8 4a d2 fe ff           CALL 0x00408130
0041aee6  83 c4 08                 ADD ESP,0x8
0041aee9  5b                       POP EBX
0041aeea  5f                       POP EDI
0041aeeb  5e                       POP ESI
0041aeec  5d                       POP EBP
0041aeed  83 c4 08                 ADD ESP,0x8
0041aef0  c3                       RET
0041aef1  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0041aef5  53                       PUSH EBX
0041aef6  68 f8 6f 4b 00           PUSH 0x4b6ff8
0041aefb  e8 00 dc ff ff           CALL 0x00418b00
0041af00  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041af04  53                       PUSH EBX
0041af05  50                       PUSH EAX
0041af06  e8 25 d2 fe ff           CALL 0x00408130
0041af0b  83 c4 10                 ADD ESP,0x10
0041af0e  5b                       POP EBX
0041af0f  5f                       POP EDI
0041af10  5e                       POP ESI
0041af11  5d                       POP EBP
0041af12  83 c4 08                 ADD ESP,0x8
0041af15  c3                       RET
0041af16  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0041af19  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0041af1c  8d 14 40                 LEA EDX,[EAX + EAX*0x2]
0041af1f  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0041af22  8d 04 d0                 LEA EAX,[EAX + EDX*0x8]
0041af25  33 c9                    XOR ECX,ECX
0041af27  8b d0                    MOV EDX,EAX
0041af29  89 0a                    MOV dword ptr [EDX],ECX
0041af2b  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
0041af2e  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0041af31  89 4a 0c                 MOV dword ptr [EDX + 0xc],ECX
0041af34  89 4a 10                 MOV dword ptr [EDX + 0x10],ECX
0041af37  89 4a 14                 MOV dword ptr [EDX + 0x14],ECX
0041af3a  89 18                    MOV dword ptr [EAX],EBX
0041af3c  c6 40 16 62              MOV byte ptr [EAX + 0x16],0x62
0041af40  ff 46 0c                 INC dword ptr [ESI + 0xc]
0041af43  5b                       POP EBX
0041af44  5f                       POP EDI
0041af45  5e                       POP ESI
0041af46  5d                       POP EBP
0041af47  83 c4 08                 ADD ESP,0x8
0041af4a  c3                       RET
