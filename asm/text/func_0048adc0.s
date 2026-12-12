; FUN_0048adc0 @ 0x0048adc0, 227 bytes
0048adc0  51                       PUSH ECX
0048adc1  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0048adc5  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0048adc9  53                       PUSH EBX
0048adca  8b d8                    MOV EBX,EAX
0048adcc  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0048add0  89 14 81                 MOV dword ptr [ECX + EAX*0x4],EDX
0048add3  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0048add7  55                       PUSH EBP
0048add8  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0048addc  2b ca                    SUB ECX,EDX
0048adde  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0048ade2  85 d2                    TEST EDX,EDX
0048ade4  56                       PUSH ESI
0048ade5  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0048ade9  57                       PUSH EDI
0048adea  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0048adee  0f 84 a7 00 00 00        JZ 0x0048ae9b
0048adf4  eb 0a                    JMP 0x0048ae00
0048adf6  8b 74 24 30              MOV ESI,dword ptr [ESP + 0x30]
0048adfa  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0048adfe  8b ff                    MOV EDI,EDI
0048ae00  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
0048ae04  4a                       DEC EDX
0048ae05  3b ce                    CMP ECX,ESI
0048ae07  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
0048ae0b  0f 83 8a 00 00 00        JNC 0x0048ae9b
0048ae11  8b d5                    MOV EDX,EBP
0048ae13  2b d1                    SUB EDX,ECX
0048ae15  3b c1                    CMP EAX,ECX
0048ae17  1b ff                    SBB EDI,EDI
0048ae19  23 fe                    AND EDI,ESI
0048ae1b  2b f9                    SUB EDI,ECX
0048ae1d  03 f8                    ADD EDI,EAX
0048ae1f  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0048ae23  8b 04 b8                 MOV EAX,dword ptr [EAX + EDI*0x4]
0048ae26  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0048ae2a  8a 04 1a                 MOV AL,byte ptr [EDX + EBX*0x1]
0048ae2d  3a 04 2b                 CMP AL,byte ptr [EBX + EBP*0x1]
0048ae30  75 4f                    JNZ 0x0048ae81
0048ae32  8a 02                    MOV AL,byte ptr [EDX]
0048ae34  3a 45 00                 CMP AL,byte ptr [EBP]
0048ae37  75 48                    JNZ 0x0048ae81
0048ae39  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0048ae3d  be 01 00 00 00           MOV ESI,0x1
0048ae42  3b c6                    CMP EAX,ESI
0048ae44  74 1c                    JZ 0x0048ae62
0048ae46  2b d5                    SUB EDX,EBP
0048ae48  8d 7d 01                 LEA EDI,[EBP + 0x1]
0048ae4b  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0048ae4f  eb 04                    JMP 0x0048ae55
0048ae51  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0048ae55  8a 14 3a                 MOV DL,byte ptr [EDX + EDI*0x1]
0048ae58  3a 17                    CMP DL,byte ptr [EDI]
0048ae5a  75 06                    JNZ 0x0048ae62
0048ae5c  46                       INC ESI
0048ae5d  47                       INC EDI
0048ae5e  3b f0                    CMP ESI,EAX
0048ae60  75 ef                    JNZ 0x0048ae51
0048ae62  3b de                    CMP EBX,ESI
0048ae64  73 1b                    JNC 0x0048ae81
0048ae66  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0048ae6a  89 37                    MOV dword ptr [EDI],ESI
0048ae6c  83 c7 04                 ADD EDI,0x4
0048ae6f  49                       DEC ECX
0048ae70  89 0f                    MOV dword ptr [EDI],ECX
0048ae72  83 c7 04                 ADD EDI,0x4
0048ae75  3b f0                    CMP ESI,EAX
0048ae77  8b de                    MOV EBX,ESI
0048ae79  89 7c 24 38              MOV dword ptr [ESP + 0x38],EDI
0048ae7d  74 1c                    JZ 0x0048ae9b
0048ae7f  eb 04                    JMP 0x0048ae85
0048ae81  8b 7c 24 38              MOV EDI,dword ptr [ESP + 0x38]
0048ae85  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0048ae89  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0048ae8d  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0048ae91  2b ca                    SUB ECX,EDX
0048ae93  85 c0                    TEST EAX,EAX
0048ae95  0f 85 5b ff ff ff        JNZ 0x0048adf6
0048ae9b  8b c7                    MOV EAX,EDI
0048ae9d  5f                       POP EDI
0048ae9e  5e                       POP ESI
0048ae9f  5d                       POP EBP
0048aea0  5b                       POP EBX
0048aea1  59                       POP ECX
0048aea2  c3                       RET
