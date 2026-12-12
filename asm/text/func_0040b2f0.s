; FUN_0040b2f0 @ 0x0040b2f0, 390 bytes
0040b2f0  83 ec 14                 SUB ESP,0x14
0040b2f3  57                       PUSH EDI
0040b2f4  8b f8                    MOV EDI,EAX
0040b2f6  33 c9                    XOR ECX,ECX
0040b2f8  85 ff                    TEST EDI,EDI
0040b2fa  89 4c 24 04              MOV dword ptr [ESP + 0x4],ECX
0040b2fe  0f 84 6b 01 00 00        JZ 0x0040b46f
0040b304  8a 46 13                 MOV AL,byte ptr [ESI + 0x13]
0040b307  84 c0                    TEST AL,AL
0040b309  0f 85 60 01 00 00        JNZ 0x0040b46f
0040b30f  8a 46 05                 MOV AL,byte ptr [ESI + 0x5]
0040b312  3c 04                    CMP AL,0x4
0040b314  0f 84 55 01 00 00        JZ 0x0040b46f
0040b31a  3c 02                    CMP AL,0x2
0040b31c  0f 84 4d 01 00 00        JZ 0x0040b46f
0040b322  c6 46 13 01              MOV byte ptr [ESI + 0x13],0x1
0040b326  8a 07                    MOV AL,byte ptr [EDI]
0040b328  55                       PUSH EBP
0040b329  33 ed                    XOR EBP,EBP
0040b32b  84 c0                    TEST AL,AL
0040b32d  74 13                    JZ 0x0040b342
0040b32f  90                       NOP
0040b330  0f be c0                 MOVSX EAX,AL
0040b333  03 c8                    ADD ECX,EAX
0040b335  8a 44 2f 01              MOV AL,byte ptr [EDI + EBP*0x1 + 0x1]
0040b339  45                       INC EBP
0040b33a  84 c0                    TEST AL,AL
0040b33c  75 f2                    JNZ 0x0040b330
0040b33e  89 4c 24 08              MOV dword ptr [ESP + 0x8],ECX
0040b342  8a 46 09                 MOV AL,byte ptr [ESI + 0x9]
0040b345  84 c0                    TEST AL,AL
0040b347  74 0d                    JZ 0x0040b356
0040b349  8b c6                    MOV EAX,ESI
0040b34b  e8 b0 fe ff ff           CALL 0x0040b200
0040b350  89 46 48                 MOV dword ptr [ESI + 0x48],EAX
0040b353  89 56 4c                 MOV dword ptr [ESI + 0x4c],EDX
0040b356  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
0040b35b  99                       CDQ
0040b35c  f7 be 84 00 00 00        IDIV dword ptr [ESI + 0x84]
0040b362  8b 4e 4c                 MOV ECX,dword ptr [ESI + 0x4c]
0040b365  53                       PUSH EBX
0040b366  8b 5e 48                 MOV EBX,dword ptr [ESI + 0x48]
0040b369  51                       PUSH ECX
0040b36a  89 4c 24 18              MOV dword ptr [ESP + 0x18],ECX
0040b36e  8b 4e 3c                 MOV ECX,dword ptr [ESI + 0x3c]
0040b371  53                       PUSH EBX
0040b372  51                       PUSH ECX
0040b373  40                       INC EAX
0040b374  e8 27 fd ff ff           CALL 0x0040b0a0
0040b379  83 c4 0c                 ADD ESP,0xc
0040b37c  85 c0                    TEST EAX,EAX
0040b37e  0f 85 e4 00 00 00        JNZ 0x0040b468
0040b384  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040b388  8b d3                    MOV EDX,EBX
0040b38a  83 c2 04                 ADD EDX,0x4
0040b38d  83 d0 00                 ADC EAX,0x0
0040b390  50                       PUSH EAX
0040b391  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b394  52                       PUSH EDX
0040b395  55                       PUSH EBP
0040b396  57                       PUSH EDI
0040b397  e8 54 c7 ff ff           CALL 0x00407af0
0040b39c  83 c4 10                 ADD ESP,0x10
0040b39f  85 c0                    TEST EAX,EAX
0040b3a1  0f 85 c1 00 00 00        JNZ 0x0040b468
0040b3a7  8b c5                    MOV EAX,EBP
0040b3a9  99                       CDQ
0040b3aa  8b f8                    MOV EDI,EAX
0040b3ac  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0040b3b0  03 fb                    ADD EDI,EBX
0040b3b2  8b da                    MOV EBX,EDX
0040b3b4  13 d8                    ADC EBX,EAX
0040b3b6  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b3b9  8b cf                    MOV ECX,EDI
0040b3bb  83 c1 04                 ADD ECX,0x4
0040b3be  8b d3                    MOV EDX,EBX
0040b3c0  83 d2 00                 ADC EDX,0x0
0040b3c3  52                       PUSH EDX
0040b3c4  51                       PUSH ECX
0040b3c5  50                       PUSH EAX
0040b3c6  8b c5                    MOV EAX,EBP
0040b3c8  e8 d3 fc ff ff           CALL 0x0040b0a0
0040b3cd  83 c4 0c                 ADD ESP,0xc
0040b3d0  85 c0                    TEST EAX,EAX
0040b3d2  0f 85 90 00 00 00        JNZ 0x0040b468
0040b3d8  8b cf                    MOV ECX,EDI
0040b3da  83 c1 08                 ADD ECX,0x8
0040b3dd  8b d3                    MOV EDX,EBX
0040b3df  13 d0                    ADC EDX,EAX
0040b3e1  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b3e4  52                       PUSH EDX
0040b3e5  51                       PUSH ECX
0040b3e6  50                       PUSH EAX
0040b3e7  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0040b3eb  e8 b0 fc ff ff           CALL 0x0040b0a0
0040b3f0  83 c4 0c                 ADD ESP,0xc
0040b3f3  85 c0                    TEST EAX,EAX
0040b3f5  75 71                    JNZ 0x0040b468
0040b3f7  83 c7 0c                 ADD EDI,0xc
0040b3fa  13 d8                    ADC EBX,EAX
0040b3fc  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b3ff  53                       PUSH EBX
0040b400  57                       PUSH EDI
0040b401  6a 08                    PUSH 0x8
0040b403  68 cc 2f 4b 00           PUSH 0x4b2fcc
0040b408  e8 e3 c6 ff ff           CALL 0x00407af0
0040b40d  83 c4 10                 ADD ESP,0x10
0040b410  85 c0                    TEST EAX,EAX
0040b412  75 54                    JNZ 0x0040b468
0040b414  8b 5e 48                 MOV EBX,dword ptr [ESI + 0x48]
0040b417  8b 7e 4c                 MOV EDI,dword ptr [ESI + 0x4c]
0040b41a  8d 45 14                 LEA EAX,[EBP + 0x14]
0040b41d  99                       CDQ
0040b41e  03 d8                    ADD EBX,EAX
0040b420  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b423  13 fa                    ADC EDI,EDX
0040b425  8a 56 08                 MOV DL,byte ptr [ESI + 0x8]
0040b428  84 d2                    TEST DL,DL
0040b42a  0f 94 c1                 SETZ CL
0040b42d  8d 54 24 18              LEA EDX,[ESP + 0x18]
0040b431  89 5e 48                 MOV dword ptr [ESI + 0x48],EBX
0040b434  89 7e 4c                 MOV dword ptr [ESI + 0x4c],EDI
0040b437  88 4e 10                 MOV byte ptr [ESI + 0x10],CL
0040b43a  e8 01 c7 ff ff           CALL 0x00407b40
0040b43f  85 c0                    TEST EAX,EAX
0040b441  75 25                    JNZ 0x0040b468
0040b443  8b 4e 4c                 MOV ECX,dword ptr [ESI + 0x4c]
0040b446  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0040b44a  3b f9                    CMP EDI,ECX
0040b44c  8b 56 48                 MOV EDX,dword ptr [ESI + 0x48]
0040b44f  7c 17                    JL 0x0040b468
0040b451  7f 08                    JG 0x0040b45b
0040b453  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0040b457  3b fa                    CMP EDI,EDX
0040b459  76 0d                    JBE 0x0040b468
0040b45b  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0040b45e  51                       PUSH ECX
0040b45f  52                       PUSH EDX
0040b460  e8 ab c6 ff ff           CALL 0x00407b10
0040b465  83 c4 08                 ADD ESP,0x8
0040b468  5b                       POP EBX
0040b469  5d                       POP EBP
0040b46a  5f                       POP EDI
0040b46b  83 c4 14                 ADD ESP,0x14
0040b46e  c3                       RET
0040b46f  33 c0                    XOR EAX,EAX
0040b471  5f                       POP EDI
0040b472  83 c4 14                 ADD ESP,0x14
0040b475  c3                       RET
