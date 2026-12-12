; FUN_0045e610 @ 0x0045e610, 1595 bytes
0045e610  83 ec 2c                 SUB ESP,0x2c
0045e613  53                       PUSH EBX
0045e614  8b 5c 24 38              MOV EBX,dword ptr [ESP + 0x38]
0045e618  55                       PUSH EBP
0045e619  56                       PUSH ESI
0045e61a  8b f1                    MOV ESI,ECX
0045e61c  33 c0                    XOR EAX,EAX
0045e61e  57                       PUSH EDI
0045e61f  8d 8e 84 04 00 00        LEA ECX,[ESI + 0x484]
0045e625  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0045e629  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0045e62d  8d 7b e4                 LEA EDI,[EBX + -0x1c]
0045e630  e8 db 51 00 00           CALL 0x00463810
0045e635  84 c0                    TEST AL,AL
0045e637  74 03                    JZ 0x0045e63c
0045e639  83 ef 08                 SUB EDI,0x8
0045e63c  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0045e640  8b 6c 24 50              MOV EBP,dword ptr [ESP + 0x50]
0045e644  c6 00 00                 MOV byte ptr [EAX],0x0
0045e647  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
0045e64a  c1 e7 03                 SHL EDI,0x3
0045e64d  3b e8                    CMP EBP,EAX
0045e64f  89 7c 24 24              MOV dword ptr [ESP + 0x24],EDI
0045e653  0f 8c 87 00 00 00        JL 0x0045e6e0
0045e659  7f 09                    JG 0x0045e664
0045e65b  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0045e65f  3b 4e 28                 CMP ECX,dword ptr [ESI + 0x28]
0045e662  76 7c                    JBE 0x0045e6e0
0045e664  8d 7e 1c                 LEA EDI,[ESI + 0x1c]
0045e667  8b cf                    MOV ECX,EDI
0045e669  e8 72 df ff ff           CALL 0x0045c5e0
0045e66e  85 c0                    TEST EAX,EAX
0045e670  76 64                    JBE 0x0045e6d6
0045e672  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0045e676  e8 15 f8 fe ff           CALL 0x0044de90
0045e67b  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0045e67f  6a 01                    PUSH 0x1
0045e681  8d 14 dd 1f ff ff ff     LEA EDX,[EBX*0x8 + 0xffffff1f]
0045e688  52                       PUSH EDX
0045e689  50                       PUSH EAX
0045e68a  8b cf                    MOV ECX,EDI
0045e68c  c7 44 24 24 01 00 00 00  MOV dword ptr [ESP + 0x24],0x1
0045e694  e8 c7 ee ff ff           CALL 0x0045d560
0045e699  8b 9e 68 03 00 00        MOV EBX,dword ptr [ESI + 0x368]
0045e69f  8b 96 6c 03 00 00        MOV EDX,dword ptr [ESI + 0x36c]
0045e6a5  03 d8                    ADD EBX,EAX
0045e6a7  89 9e 68 03 00 00        MOV dword ptr [ESI + 0x368],EBX
0045e6ad  bb 00 00 00 00           MOV EBX,0x0
0045e6b2  13 d3                    ADC EDX,EBX
0045e6b4  8b cf                    MOV ECX,EDI
0045e6b6  89 96 6c 03 00 00        MOV dword ptr [ESI + 0x36c],EDX
0045e6bc  e8 1f df ff ff           CALL 0x0045c5e0
0045e6c1  85 c0                    TEST EAX,EAX
0045e6c3  75 0a                    JNZ 0x0045e6cf
0045e6c5  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0045e6c9  89 4e 28                 MOV dword ptr [ESI + 0x28],ECX
0045e6cc  89 6e 2c                 MOV dword ptr [ESI + 0x2c],EBP
0045e6cf  c6 44 24 44 00           MOV byte ptr [ESP + 0x44],0x0
0045e6d4  eb 11                    JMP 0x0045e6e7
0045e6d6  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0045e6da  89 56 28                 MOV dword ptr [ESI + 0x28],EDX
0045e6dd  89 6e 2c                 MOV dword ptr [ESI + 0x2c],EBP
0045e6e0  c6 44 24 44 01           MOV byte ptr [ESP + 0x44],0x1
0045e6e5  33 db                    XOR EBX,EBX
0045e6e7  8b 56 5c                 MOV EDX,dword ptr [ESI + 0x5c]
0045e6ea  8b 4e 60                 MOV ECX,dword ptr [ESI + 0x60]
0045e6ed  3b d1                    CMP EDX,ECX
0045e6ef  8d 7e 58                 LEA EDI,[ESI + 0x58]
0045e6f2  77 06                    JA 0x0045e6fa
0045e6f4  2b ca                    SUB ECX,EDX
0045e6f6  8b c1                    MOV EAX,ECX
0045e6f8  eb 07                    JMP 0x0045e701
0045e6fa  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0045e6fd  2b c2                    SUB EAX,EDX
0045e6ff  03 c1                    ADD EAX,ECX
0045e701  3b c3                    CMP EAX,EBX
0045e703  0f 86 41 02 00 00        JBE 0x0045e94a
0045e709  8b 0f                    MOV ECX,dword ptr [EDI]
0045e70b  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0045e70e  8b 04 81                 MOV EAX,dword ptr [ECX + EAX*0x4]
0045e711  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0045e715  8b 50 28                 MOV EDX,dword ptr [EAX + 0x28]
0045e718  0b 50 2c                 OR EDX,dword ptr [EAX + 0x2c]
0045e71b  75 33                    JNZ 0x0045e750
0045e71d  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0045e720  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0045e723  41                       INC ECX
0045e724  3b ca                    CMP ECX,EDX
0045e726  89 4f 04                 MOV dword ptr [EDI + 0x4],ECX
0045e729  75 03                    JNZ 0x0045e72e
0045e72b  89 5f 04                 MOV dword ptr [EDI + 0x4],EBX
0045e72e  8b 48 34                 MOV ECX,dword ptr [EAX + 0x34]
0045e731  3b cb                    CMP ECX,EBX
0045e733  74 0d                    JZ 0x0045e742
0045e735  51                       PUSH ECX
0045e736  e8 2d 2c 04 00           CALL 0x004a1368
0045e73b  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045e73f  83 c4 04                 ADD ESP,0x4
0045e742  50                       PUSH EAX
0045e743  8d 8e 28 07 00 00        LEA ECX,[ESI + 0x728]
0045e749  e8 12 04 ff ff           CALL 0x0044eb60
0045e74e  eb 97                    JMP 0x0045e6e7
0045e750  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0045e753  8b 0f                    MOV ECX,dword ptr [EDI]
0045e755  8b 04 81                 MOV EAX,dword ptr [ECX + EAX*0x4]
0045e758  8b 50 2c                 MOV EDX,dword ptr [EAX + 0x2c]
0045e75b  3b d5                    CMP EDX,EBP
0045e75d  0f 8f e7 01 00 00        JG 0x0045e94a
0045e763  7c 0d                    JL 0x0045e772
0045e765  8b 40 28                 MOV EAX,dword ptr [EAX + 0x28]
0045e768  3b 44 24 4c              CMP EAX,dword ptr [ESP + 0x4c]
0045e76c  0f 83 d8 01 00 00        JNC 0x0045e94a
0045e772  8b 6f 04                 MOV EBP,dword ptr [EDI + 0x4]
0045e775  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
0045e778  45                       INC EBP
0045e779  8b c5                    MOV EAX,EBP
0045e77b  3b c1                    CMP EAX,ECX
0045e77d  89 6f 04                 MOV dword ptr [EDI + 0x4],EBP
0045e780  75 03                    JNZ 0x0045e785
0045e782  89 5f 04                 MOV dword ptr [EDI + 0x4],EBX
0045e785  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0045e788  3b c3                    CMP EAX,EBX
0045e78a  75 08                    JNZ 0x0045e794
0045e78c  8b 17                    MOV EDX,dword ptr [EDI]
0045e78e  8b 6c 8a fc              MOV EBP,dword ptr [EDX + ECX*0x4 + -0x4]
0045e792  eb 06                    JMP 0x0045e79a
0045e794  8b 0f                    MOV ECX,dword ptr [EDI]
0045e796  8b 6c 81 fc              MOV EBP,dword ptr [ECX + EAX*0x4 + -0x4]
0045e79a  55                       PUSH EBP
0045e79b  8b ce                    MOV ECX,ESI
0045e79d  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0045e7a1  e8 4a ca ff ff           CALL 0x0045b1f0
0045e7a6  8b 5d 30                 MOV EBX,dword ptr [EBP + 0x30]
0045e7a9  8b 6c 24 40              MOV EBP,dword ptr [ESP + 0x40]
0045e7ad  8b 55 00                 MOV EDX,dword ptr [EBP]
0045e7b0  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
0045e7b4  03 c3                    ADD EAX,EBX
0045e7b6  03 c2                    ADD EAX,EDX
0045e7b8  3b c1                    CMP EAX,ECX
0045e7ba  0f 8f 77 01 00 00        JG 0x0045e937
0045e7c0  8b 5c 24 5c              MOV EBX,dword ptr [ESP + 0x5c]
0045e7c4  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045e7c7  33 ff                    XOR EDI,EDI
0045e7c9  85 c0                    TEST EAX,EAX
0045e7cb  76 60                    JBE 0x0045e82d
0045e7cd  8b 54 24 50              MOV EDX,dword ptr [ESP + 0x50]
0045e7d1  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0045e7d5  57                       PUSH EDI
0045e7d6  68 e8 03 00 00           PUSH 0x3e8
0045e7db  52                       PUSH EDX
0045e7dc  50                       PUSH EAX
0045e7dd  e8 2e 25 04 00           CALL 0x004a0d10
0045e7e2  8b e8                    MOV EBP,EAX
0045e7e4  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0045e7e8  eb 06                    JMP 0x0045e7f0
0045e7ea  8d 9b 00 00 00 00        ; alignment pad
0045e7f0  8b 0b                    MOV ECX,dword ptr [EBX]
0045e7f2  8b 5c 24 54              MOV EBX,dword ptr [ESP + 0x54]
0045e7f6  8b 0c b9                 MOV ECX,dword ptr [ECX + EDI*0x4]
0045e7f9  8b 11                    MOV EDX,dword ptr [ECX]
0045e7fb  6a 01                    PUSH 0x1
0045e7fd  55                       PUSH EBP
0045e7fe  83 ec 08                 SUB ESP,0x8
0045e801  8b c4                    MOV EAX,ESP
0045e803  89 18                    MOV dword ptr [EAX],EBX
0045e805  66 8b 5c 24 68           MOV BX,word ptr [ESP + 0x68]
0045e80a  66 89 58 04              MOV word ptr [EAX + 0x4],BX
0045e80e  8b 86 f8 06 00 00        MOV EAX,dword ptr [ESI + 0x6f8]
0045e814  50                       PUSH EAX
0045e815  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0045e819  50                       PUSH EAX
0045e81a  ff 52 24                 CALL dword ptr [EDX + 0x24]
0045e81d  8b 5c 24 5c              MOV EBX,dword ptr [ESP + 0x5c]
0045e821  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0045e824  47                       INC EDI
0045e825  3b f8                    CMP EDI,EAX
0045e827  72 c7                    JC 0x0045e7f0
0045e829  8b 6c 24 40              MOV EBP,dword ptr [ESP + 0x40]
0045e82d  8b 9e 74 03 00 00        MOV EBX,dword ptr [ESI + 0x374]
0045e833  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045e837  8b be 78 03 00 00        MOV EDI,dword ptr [ESI + 0x378]
0045e83d  8a 44 24 44              MOV AL,byte ptr [ESP + 0x44]
0045e841  43                       INC EBX
0045e842  89 9e 74 03 00 00        MOV dword ptr [ESI + 0x374],EBX
0045e848  8b 51 30                 MOV EDX,dword ptr [ECX + 0x30]
0045e84b  8b 8e 7c 03 00 00        MOV ECX,dword ptr [ESI + 0x37c]
0045e851  03 fa                    ADD EDI,EDX
0045e853  83 d1 00                 ADC ECX,0x0
0045e856  84 c0                    TEST AL,AL
0045e858  89 be 78 03 00 00        MOV dword ptr [ESI + 0x378],EDI
0045e85e  89 8e 7c 03 00 00        MOV dword ptr [ESI + 0x37c],ECX
0045e864  74 0c                    JZ 0x0045e872
0045e866  8b cd                    MOV ECX,EBP
0045e868  e8 03 f6 fe ff           CALL 0x0044de70
0045e86d  c6 44 24 44 00           MOV byte ptr [ESP + 0x44],0x0
0045e872  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0045e876  50                       PUSH EAX
0045e877  55                       PUSH EBP
0045e878  8b ce                    MOV ECX,ESI
0045e87a  e8 11 d6 ff ff           CALL 0x0045be90
0045e87f  8b 9e 80 03 00 00        MOV EBX,dword ptr [ESI + 0x380]
0045e885  8b be 84 03 00 00        MOV EDI,dword ptr [ESI + 0x384]
0045e88b  8b 8e f8 06 00 00        MOV ECX,dword ptr [ESI + 0x6f8]
0045e891  99                       CDQ
0045e892  03 d8                    ADD EBX,EAX
0045e894  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0045e898  13 fa                    ADC EDI,EDX
0045e89a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045e89e  89 be 84 03 00 00        MOV dword ptr [ESI + 0x384],EDI
0045e8a4  89 9e 80 03 00 00        MOV dword ptr [ESI + 0x380],EBX
0045e8aa  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
0045e8ad  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045e8b1  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
0045e8b5  c6 00 01                 MOV byte ptr [EAX],0x1
0045e8b8  8b 86 70 03 00 00        MOV EAX,dword ptr [ESI + 0x370]
0045e8be  8b 96 00 07 00 00        MOV EDX,dword ptr [ESI + 0x700]
0045e8c4  8b be 04 07 00 00        MOV EDI,dword ptr [ESI + 0x704]
0045e8ca  41                       INC ECX
0045e8cb  40                       INC EAX
0045e8cc  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0045e8d0  8b 4c 24 4c              MOV ECX,dword ptr [ESP + 0x4c]
0045e8d4  03 d1                    ADD EDX,ECX
0045e8d6  89 86 70 03 00 00        MOV dword ptr [ESI + 0x370],EAX
0045e8dc  8b 44 24 50              MOV EAX,dword ptr [ESP + 0x50]
0045e8e0  89 53 28                 MOV dword ptr [EBX + 0x28],EDX
0045e8e3  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045e8e7  13 f8                    ADC EDI,EAX
0045e8e9  89 7a 2c                 MOV dword ptr [EDX + 0x2c],EDI
0045e8ec  3b 86 4c 04 00 00        CMP EAX,dword ptr [ESI + 0x44c]
0045e8f2  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045e8f6  7c 1b                    JL 0x0045e913
0045e8f8  7f 08                    JG 0x0045e902
0045e8fa  3b 8e 48 04 00 00        CMP ECX,dword ptr [ESI + 0x448]
0045e900  72 11                    JC 0x0045e913
0045e902  8b 7a 38                 MOV EDI,dword ptr [EDX + 0x38]
0045e905  3b be 50 04 00 00        CMP EDI,dword ptr [ESI + 0x450]
0045e90b  75 06                    JNZ 0x0045e913
0045e90d  ff 86 58 04 00 00        INC dword ptr [ESI + 0x458]
0045e913  8b be 50 04 00 00        MOV EDI,dword ptr [ESI + 0x450]
0045e919  6a 00                    PUSH 0x0
0045e91b  6a 00                    PUSH 0x0
0045e91d  50                       PUSH EAX
0045e91e  89 7a 38                 MOV dword ptr [EDX + 0x38],EDI
0045e921  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0045e925  51                       PUSH ECX
0045e926  50                       PUSH EAX
0045e927  8b ce                    MOV ECX,ESI
0045e929  e8 62 db ff ff           CALL 0x0045c490
0045e92e  8b 6c 24 50              MOV EBP,dword ptr [ESP + 0x50]
0045e932  e9 ae fd ff ff           JMP 0x0045e6e5
0045e937  6a 00                    PUSH 0x0
0045e939  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0045e93d  51                       PUSH ECX
0045e93e  8b cf                    MOV ECX,EDI
0045e940  e8 cb 25 ff ff           CALL 0x00450f10
0045e945  e9 e4 02 00 00           JMP 0x0045ec2e
0045e94a  89 5c 24 2c              MOV dword ptr [ESP + 0x2c],EBX
0045e94e  8d 9e 38 03 00 00        LEA EBX,[ESI + 0x338]
0045e954  8d 96 08 03 00 00        LEA EDX,[ESI + 0x308]
0045e95a  8d 7e 6c                 LEA EDI,[ESI + 0x6c]
0045e95d  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
0045e961  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
0045e965  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0045e969  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0045e970  8b 17                    MOV EDX,dword ptr [EDI]
0045e972  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0045e975  3b d1                    CMP EDX,ECX
0045e977  77 06                    JA 0x0045e97f
0045e979  2b ca                    SUB ECX,EDX
0045e97b  8b c1                    MOV EAX,ECX
0045e97d  eb 07                    JMP 0x0045e986
0045e97f  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0045e982  2b c2                    SUB EAX,EDX
0045e984  03 c1                    ADD EAX,ECX
0045e986  85 c0                    TEST EAX,EAX
0045e988  0f 84 75 02 00 00        JZ 0x0045ec03
0045e98e  8b 2f                    MOV EBP,dword ptr [EDI]
0045e990  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0045e993  45                       INC EBP
0045e994  8b c5                    MOV EAX,EBP
0045e996  3b c1                    CMP EAX,ECX
0045e998  89 2f                    MOV dword ptr [EDI],EBP
0045e99a  75 11                    JNZ 0x0045e9ad
0045e99c  8d 47 fc                 LEA EAX,[EDI + -0x4]
0045e99f  8b 00                    MOV EAX,dword ptr [EAX]
0045e9a1  c7 07 00 00 00 00        MOV dword ptr [EDI],0x0
0045e9a7  8b 7c 88 fc              MOV EDI,dword ptr [EAX + ECX*0x4 + -0x4]
0045e9ab  eb 18                    JMP 0x0045e9c5
0045e9ad  85 c0                    TEST EAX,EAX
0045e9af  75 0b                    JNZ 0x0045e9bc
0045e9b1  8d 47 fc                 LEA EAX,[EDI + -0x4]
0045e9b4  8b 00                    MOV EAX,dword ptr [EAX]
0045e9b6  8b 7c 88 fc              MOV EDI,dword ptr [EAX + ECX*0x4 + -0x4]
0045e9ba  eb 09                    JMP 0x0045e9c5
0045e9bc  8d 4f fc                 LEA ECX,[EDI + -0x4]
0045e9bf  8b 09                    MOV ECX,dword ptr [ECX]
0045e9c1  8b 7c 81 fc              MOV EDI,dword ptr [ECX + EAX*0x4 + -0x4]
0045e9c5  57                       PUSH EDI
0045e9c6  8b ce                    MOV ECX,ESI
0045e9c8  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0045e9cc  e8 1f c8 ff ff           CALL 0x0045b1f0
0045e9d1  8b 4f 30                 MOV ECX,dword ptr [EDI + 0x30]
0045e9d4  8b 6e 3c                 MOV EBP,dword ptr [ESI + 0x3c]
0045e9d7  03 c1                    ADD EAX,ECX
0045e9d9  8b 4e 38                 MOV ECX,dword ptr [ESI + 0x38]
0045e9dc  8b d1                    MOV EDX,ECX
0045e9de  0b d5                    OR EDX,EBP
0045e9e0  74 50                    JZ 0x0045ea32
0045e9e2  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0045e9e5  83 fa 06                 CMP EDX,0x6
0045e9e8  74 05                    JZ 0x0045e9ef
0045e9ea  83 fa 07                 CMP EDX,0x7
0045e9ed  75 43                    JNZ 0x0045ea32
0045e9ef  8b 57 20                 MOV EDX,dword ptr [EDI + 0x20]
0045e9f2  03 d1                    ADD EDX,ECX
0045e9f4  8b 4f 24                 MOV ECX,dword ptr [EDI + 0x24]
0045e9f7  13 cd                    ADC ECX,EBP
0045e9f9  8b 6c 24 50              MOV EBP,dword ptr [ESP + 0x50]
0045e9fd  3b e9                    CMP EBP,ECX
0045e9ff  7c 35                    JL 0x0045ea36
0045ea01  7f 06                    JG 0x0045ea09
0045ea03  39 54 24 4c              CMP dword ptr [ESP + 0x4c],EDX
0045ea07  76 2d                    JBE 0x0045ea36
0045ea09  8b 7f 34                 MOV EDI,dword ptr [EDI + 0x34]
0045ea0c  85 ff                    TEST EDI,EDI
0045ea0e  74 09                    JZ 0x0045ea19
0045ea10  57                       PUSH EDI
0045ea11  e8 52 29 04 00           CALL 0x004a1368
0045ea16  83 c4 04                 ADD ESP,0x4
0045ea19  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0045ea1d  50                       PUSH EAX
0045ea1e  8d 8e 28 07 00 00        LEA ECX,[ESI + 0x728]
0045ea24  e8 37 01 ff ff           CALL 0x0044eb60
0045ea29  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0045ea2d  e9 3e ff ff ff           JMP 0x0045e970
0045ea32  8b 6c 24 50              MOV EBP,dword ptr [ESP + 0x50]
0045ea36  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0045ea3a  8b 11                    MOV EDX,dword ptr [ECX]
0045ea3c  03 d0                    ADD EDX,EAX
0045ea3e  3b 54 24 24              CMP EDX,dword ptr [ESP + 0x24]
0045ea42  0f 8f a4 01 00 00        JG 0x0045ebec
0045ea48  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
0045ea4b  83 f8 08                 CMP EAX,0x8
0045ea4e  74 0f                    JZ 0x0045ea5f
0045ea50  83 f8 0a                 CMP EAX,0xa
0045ea53  74 0a                    JZ 0x0045ea5f
0045ea55  83 f8 09                 CMP EAX,0x9
0045ea58  c6 44 24 13 00           MOV byte ptr [ESP + 0x13],0x0
0045ea5d  75 05                    JNZ 0x0045ea64
0045ea5f  c6 44 24 13 01           MOV byte ptr [ESP + 0x13],0x1
0045ea64  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0045ea68  8b 50 f0                 MOV EDX,dword ptr [EAX + -0x10]
0045ea6b  8a 4c 24 13              MOV CL,byte ptr [ESP + 0x13]
0045ea6f  42                       INC EDX
0045ea70  84 c9                    TEST CL,CL
0045ea72  89 50 f0                 MOV dword ptr [EAX + -0x10],EDX
0045ea75  74 02                    JZ 0x0045ea79
0045ea77  ff 00                    INC dword ptr [EAX]
0045ea79  8b 47 30                 MOV EAX,dword ptr [EDI + 0x30]
0045ea7c  8b 53 e0                 MOV EDX,dword ptr [EBX + -0x20]
0045ea7f  8b 4b e4                 MOV ECX,dword ptr [EBX + -0x1c]
0045ea82  03 d0                    ADD EDX,EAX
0045ea84  bf 00 00 00 00           MOV EDI,0x0
0045ea89  13 cf                    ADC ECX,EDI
0045ea8b  89 4b e4                 MOV dword ptr [EBX + -0x1c],ECX
0045ea8e  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0045ea92  89 53 e0                 MOV dword ptr [EBX + -0x20],EDX
0045ea95  39 79 04                 CMP dword ptr [ECX + 0x4],EDI
0045ea98  76 5c                    JBE 0x0045eaf6
0045ea9a  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0045ea9e  57                       PUSH EDI
0045ea9f  68 e8 03 00 00           PUSH 0x3e8
0045eaa4  55                       PUSH EBP
0045eaa5  52                       PUSH EDX
0045eaa6  e8 65 22 04 00           CALL 0x004a0d10
0045eaab  8b e8                    MOV EBP,EAX
0045eaad  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
0045eab1  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
0045eab5  8b 08                    MOV ECX,dword ptr [EAX]
0045eab7  8b 5c 24 54              MOV EBX,dword ptr [ESP + 0x54]
0045eabb  8b 0c b9                 MOV ECX,dword ptr [ECX + EDI*0x4]
0045eabe  8b 11                    MOV EDX,dword ptr [ECX]
0045eac0  6a 01                    PUSH 0x1
0045eac2  55                       PUSH EBP
0045eac3  83 ec 08                 SUB ESP,0x8
0045eac6  8b c4                    MOV EAX,ESP
0045eac8  89 18                    MOV dword ptr [EAX],EBX
0045eaca  66 8b 5c 24 68           MOV BX,word ptr [ESP + 0x68]
0045eacf  66 89 58 04              MOV word ptr [EAX + 0x4],BX
0045ead3  8b 86 f8 06 00 00        MOV EAX,dword ptr [ESI + 0x6f8]
0045ead9  50                       PUSH EAX
0045eada  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0045eade  50                       PUSH EAX
0045eadf  ff 52 24                 CALL dword ptr [EDX + 0x24]
0045eae2  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0045eae6  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
0045eae9  47                       INC EDI
0045eaea  3b f8                    CMP EDI,EAX
0045eaec  72 c3                    JC 0x0045eab1
0045eaee  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0045eaf2  8b 6c 24 50              MOV EBP,dword ptr [ESP + 0x50]
0045eaf6  8a 44 24 44              MOV AL,byte ptr [ESP + 0x44]
0045eafa  84 c0                    TEST AL,AL
0045eafc  74 0e                    JZ 0x0045eb0c
0045eafe  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0045eb02  e8 69 f3 fe ff           CALL 0x0044de70
0045eb07  c6 44 24 44 00           MOV byte ptr [ESP + 0x44],0x0
0045eb0c  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045eb10  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0045eb14  52                       PUSH EDX
0045eb15  50                       PUSH EAX
0045eb16  8b ce                    MOV ECX,ESI
0045eb18  e8 73 d3 ff ff           CALL 0x0045be90
0045eb1d  8b 0b                    MOV ECX,dword ptr [EBX]
0045eb1f  8b 7b 04                 MOV EDI,dword ptr [EBX + 0x4]
0045eb22  99                       CDQ
0045eb23  03 c8                    ADD ECX,EAX
0045eb25  8a 44 24 13              MOV AL,byte ptr [ESP + 0x13]
0045eb29  13 fa                    ADC EDI,EDX
0045eb2b  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045eb2f  89 0b                    MOV dword ptr [EBX],ECX
0045eb31  89 7b 04                 MOV dword ptr [EBX + 0x4],EDI
0045eb34  8b 8e f8 06 00 00        MOV ECX,dword ptr [ESI + 0x6f8]
0045eb3a  89 4a 04                 MOV dword ptr [EDX + 0x4],ECX
0045eb3d  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0045eb41  41                       INC ECX
0045eb42  84 c0                    TEST AL,AL
0045eb44  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0045eb48  74 75                    JZ 0x0045ebbf
0045eb4a  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0045eb4e  8b 48 30                 MOV ECX,dword ptr [EAX + 0x30]
0045eb51  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0045eb55  8b 7c 24 4c              MOV EDI,dword ptr [ESP + 0x4c]
0045eb59  03 d1                    ADD EDX,ECX
0045eb5b  8b 8e 04 07 00 00        MOV ECX,dword ptr [ESI + 0x704]
0045eb61  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
0045eb65  8b 96 00 07 00 00        MOV EDX,dword ptr [ESI + 0x700]
0045eb6b  03 d7                    ADD EDX,EDI
0045eb6d  89 50 28                 MOV dword ptr [EAX + 0x28],EDX
0045eb70  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045eb74  13 cd                    ADC ECX,EBP
0045eb76  89 4a 2c                 MOV dword ptr [EDX + 0x2c],ECX
0045eb79  8b 86 50 04 00 00        MOV EAX,dword ptr [ESI + 0x450]
0045eb7f  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045eb83  89 41 38                 MOV dword ptr [ECX + 0x38],EAX
0045eb86  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0045eb8a  33 c9                    XOR ECX,ECX
0045eb8c  66 8b 08                 MOV CX,word ptr [EAX]
0045eb8f  8d 54 24 14              LEA EDX,[ESP + 0x14]
0045eb93  52                       PUSH EDX
0045eb94  51                       PUSH ECX
0045eb95  8d 4e 40                 LEA ECX,[ESI + 0x40]
0045eb98  e8 13 f9 ff ff           CALL 0x0045e4b0
0045eb9d  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045eba1  6a 01                    PUSH 0x1
0045eba3  6a 00                    PUSH 0x0
0045eba5  55                       PUSH EBP
0045eba6  57                       PUSH EDI
0045eba7  52                       PUSH EDX
0045eba8  8b ce                    MOV ECX,ESI
0045ebaa  e8 e1 d8 ff ff           CALL 0x0045c490
0045ebaf  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0045ebb3  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0045ebb7  c6 00 01                 MOV byte ptr [EAX],0x1
0045ebba  e9 b1 fd ff ff           JMP 0x0045e970
0045ebbf  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0045ebc3  8b 41 34                 MOV EAX,dword ptr [ECX + 0x34]
0045ebc6  85 c0                    TEST EAX,EAX
0045ebc8  74 09                    JZ 0x0045ebd3
0045ebca  50                       PUSH EAX
0045ebcb  e8 98 27 04 00           CALL 0x004a1368
0045ebd0  83 c4 04                 ADD ESP,0x4
0045ebd3  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0045ebd7  52                       PUSH EDX
0045ebd8  8d 8e 28 07 00 00        LEA ECX,[ESI + 0x728]
0045ebde  e8 7d ff fe ff           CALL 0x0044eb60
0045ebe3  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0045ebe7  e9 84 fd ff ff           JMP 0x0045e970
0045ebec  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0045ebf0  6a 00                    PUSH 0x0
0045ebf2  8d 44 24 18              LEA EAX,[ESP + 0x18]
0045ebf6  50                       PUSH EAX
0045ebf7  83 c1 fc                 ADD ECX,-0x4
0045ebfa  e8 11 23 ff ff           CALL 0x00450f10
0045ebff  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0045ec03  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0045ec07  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0045ec0b  40                       INC EAX
0045ec0c  83 c1 04                 ADD ECX,0x4
0045ec0f  83 c3 08                 ADD EBX,0x8
0045ec12  83 c7 10                 ADD EDI,0x10
0045ec15  83 f8 04                 CMP EAX,0x4
0045ec18  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0045ec1c  89 4c 24 20              MOV dword ptr [ESP + 0x20],ECX
0045ec20  89 5c 24 30              MOV dword ptr [ESP + 0x30],EBX
0045ec24  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0045ec28  0f 82 42 fd ff ff        JC 0x0045e970
0045ec2e  8b 4c 24 40              MOV ECX,dword ptr [ESP + 0x40]
0045ec32  83 39 00                 CMP dword ptr [ECX],0x0
0045ec35  7e 06                    JLE 0x0045ec3d
0045ec37  ff 86 f8 06 00 00        INC dword ptr [ESI + 0x6f8]
0045ec3d  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0045ec41  5f                       POP EDI
0045ec42  5e                       POP ESI
0045ec43  5d                       POP EBP
0045ec44  5b                       POP EBX
0045ec45  83 c4 2c                 ADD ESP,0x2c
0045ec48  c2 20 00                 RET 0x20
