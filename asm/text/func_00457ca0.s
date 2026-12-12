; FUN_00457ca0 @ 0x00457ca0, 362 bytes
00457ca0  51                       PUSH ECX
00457ca1  53                       PUSH EBX
00457ca2  55                       PUSH EBP
00457ca3  56                       PUSH ESI
00457ca4  8b f1                    MOV ESI,ECX
00457ca6  8b 06                    MOV EAX,dword ptr [ESI]
00457ca8  57                       PUSH EDI
00457ca9  ff 50 28                 CALL dword ptr [EAX + 0x28]
00457cac  84 c0                    TEST AL,AL
00457cae  0f 84 4e 01 00 00        JZ 0x00457e02
00457cb4  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
00457cba  33 ff                    XOR EDI,EDI
00457cbc  85 c0                    TEST EAX,EAX
00457cbe  76 1a                    JBE 0x00457cda
00457cc0  8b 8e b8 03 00 00        MOV ECX,dword ptr [ESI + 0x3b8]
00457cc6  8b 0c b9                 MOV ECX,dword ptr [ECX + EDI*0x4]
00457cc9  8b 11                    MOV EDX,dword ptr [ECX]
00457ccb  56                       PUSH ESI
00457ccc  ff 52 0c                 CALL dword ptr [EDX + 0xc]
00457ccf  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
00457cd5  47                       INC EDI
00457cd6  3b f8                    CMP EDI,EAX
00457cd8  72 e6                    JC 0x00457cc0
00457cda  8d ae e8 0d 00 00        LEA EBP,[ESI + 0xde8]
00457ce0  8d 9e d0 0d 00 00        LEA EBX,[ESI + 0xdd0]
00457ce6  8b cb                    MOV ECX,EBX
00457ce8  e8 73 91 ff ff           CALL 0x00450e60
00457ced  8b f8                    MOV EDI,EAX
00457cef  85 ff                    TEST EDI,EDI
00457cf1  74 26                    JZ 0x00457d19
00457cf3  8b 07                    MOV EAX,dword ptr [EDI]
00457cf5  8b cb                    MOV ECX,EBX
00457cf7  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00457cfb  e8 80 91 ff ff           CALL 0x00450e80
00457d00  8b cb                    MOV ECX,EBX
00457d02  e8 59 91 ff ff           CALL 0x00450e60
00457d07  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00457d0b  51                       PUSH ECX
00457d0c  8b cd                    MOV ECX,EBP
00457d0e  8b f8                    MOV EDI,EAX
00457d10  e8 8b 65 ff ff           CALL 0x0044e2a0
00457d15  85 ff                    TEST EDI,EDI
00457d17  75 da                    JNZ 0x00457cf3
00457d19  8b 55 04                 MOV EDX,dword ptr [EBP + 0x4]
00457d1c  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00457d1f  3b d1                    CMP EDX,ECX
00457d21  77 06                    JA 0x00457d29
00457d23  2b ca                    SUB ECX,EDX
00457d25  8b c1                    MOV EAX,ECX
00457d27  eb 07                    JMP 0x00457d30
00457d29  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00457d2c  2b c2                    SUB EAX,EDX
00457d2e  03 c1                    ADD EAX,ECX
00457d30  85 c0                    TEST EAX,EAX
00457d32  0f 84 ca 00 00 00        JZ 0x00457e02
00457d38  8b 7d 04                 MOV EDI,dword ptr [EBP + 0x4]
00457d3b  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00457d3e  47                       INC EDI
00457d3f  8b c7                    MOV EAX,EDI
00457d41  3b c1                    CMP EAX,ECX
00457d43  89 7d 04                 MOV dword ptr [EBP + 0x4],EDI
00457d46  75 07                    JNZ 0x00457d4f
00457d48  c7 45 04 00 00 00 00     MOV dword ptr [EBP + 0x4],0x0
00457d4f  8b 45 04                 MOV EAX,dword ptr [EBP + 0x4]
00457d52  85 c0                    TEST EAX,EAX
00457d54  75 09                    JNZ 0x00457d5f
00457d56  8b 55 00                 MOV EDX,dword ptr [EBP]
00457d59  8b 7c 8a fc              MOV EDI,dword ptr [EDX + ECX*0x4 + -0x4]
00457d5d  eb 07                    JMP 0x00457d66
00457d5f  8b 4d 00                 MOV ECX,dword ptr [EBP]
00457d62  8b 7c 81 fc              MOV EDI,dword ptr [ECX + EAX*0x4 + -0x4]
00457d66  83 7f 08 05              CMP dword ptr [EDI + 0x8],0x5
00457d6a  72 25                    JC 0x00457d91
00457d6c  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
00457d6f  80 38 28                 CMP byte ptr [EAX],0x28
00457d72  75 1d                    JNZ 0x00457d91
00457d74  83 ec 08                 SUB ESP,0x8
00457d77  8d 57 02                 LEA EDX,[EDI + 0x2]
00457d7a  8b 1a                    MOV EBX,dword ptr [EDX]
00457d7c  66 8b 52 04              MOV DX,word ptr [EDX + 0x4]
00457d80  8b cc                    MOV ECX,ESP
00457d82  89 19                    MOV dword ptr [ECX],EBX
00457d84  40                       INC EAX
00457d85  66 89 51 04              MOV word ptr [ECX + 0x4],DX
00457d89  50                       PUSH EAX
00457d8a  8b ce                    MOV ECX,ESI
00457d8c  e8 2f e0 ff ff           CALL 0x00455dc0
00457d91  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
00457d94  80 38 15                 CMP byte ptr [EAX],0x15
00457d97  75 2d                    JNZ 0x00457dc6
00457d99  83 ec 08                 SUB ESP,0x8
00457d9c  8d 4f 02                 LEA ECX,[EDI + 0x2]
00457d9f  8b 19                    MOV EBX,dword ptr [ECX]
00457da1  66 8b 49 04              MOV CX,word ptr [ECX + 0x4]
00457da5  8b d4                    MOV EDX,ESP
00457da7  89 1a                    MOV dword ptr [EDX],EBX
00457da9  66 89 4a 04              MOV word ptr [EDX + 0x4],CX
00457dad  8b 57 08                 MOV EDX,dword ptr [EDI + 0x8]
00457db0  52                       PUSH EDX
00457db1  50                       PUSH EAX
00457db2  8b ce                    MOV ECX,ESI
00457db4  e8 b7 8a ff ff           CALL 0x00450870
00457db9  8b 06                    MOV EAX,dword ptr [ESI]
00457dbb  57                       PUSH EDI
00457dbc  8b ce                    MOV ECX,ESI
00457dbe  ff 50 3c                 CALL dword ptr [EAX + 0x3c]
00457dc1  e9 1a ff ff ff           JMP 0x00457ce0
00457dc6  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
00457dcc  33 db                    XOR EBX,EBX
00457dce  85 c0                    TEST EAX,EAX
00457dd0  76 28                    JBE 0x00457dfa
00457dd2  8b 8e b8 03 00 00        MOV ECX,dword ptr [ESI + 0x3b8]
00457dd8  8b 0c 99                 MOV ECX,dword ptr [ECX + EBX*0x4]
00457ddb  8b 11                    MOV EDX,dword ptr [ECX]
00457ddd  57                       PUSH EDI
00457dde  56                       PUSH ESI
00457ddf  ff 52 10                 CALL dword ptr [EDX + 0x10]
00457de2  85 c0                    TEST EAX,EAX
00457de4  74 d3                    JZ 0x00457db9
00457de6  83 f8 02                 CMP EAX,0x2
00457de9  0f 84 f1 fe ff ff        JZ 0x00457ce0
00457def  8b 86 bc 03 00 00        MOV EAX,dword ptr [ESI + 0x3bc]
00457df5  43                       INC EBX
00457df6  3b d8                    CMP EBX,EAX
00457df8  72 d8                    JC 0x00457dd2
00457dfa  8b c7                    MOV EAX,EDI
00457dfc  5f                       POP EDI
00457dfd  5e                       POP ESI
00457dfe  5d                       POP EBP
00457dff  5b                       POP EBX
00457e00  59                       POP ECX
00457e01  c3                       RET
00457e02  5f                       POP EDI
00457e03  5e                       POP ESI
00457e04  5d                       POP EBP
00457e05  33 c0                    XOR EAX,EAX
00457e07  5b                       POP EBX
00457e08  59                       POP ECX
00457e09  c3                       RET
