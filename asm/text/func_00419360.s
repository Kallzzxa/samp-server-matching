; FUN_00419360 @ 0x00419360, 483 bytes
00419360  83 ec 08                 SUB ESP,0x8
00419363  56                       PUSH ESI
00419364  57                       PUSH EDI
00419365  8b f8                    MOV EDI,EAX
00419367  8b 07                    MOV EAX,dword ptr [EDI]
00419369  8b 77 10                 MOV ESI,dword ptr [EDI + 0x10]
0041936c  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00419370  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00419373  85 c0                    TEST EAX,EAX
00419375  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
0041937d  0f 85 ba 01 00 00        JNZ 0x0041953d
00419383  8a 46 0c                 MOV AL,byte ptr [ESI + 0xc]
00419386  84 c0                    TEST AL,AL
00419388  74 0b                    JZ 0x00419395
0041938a  5f                       POP EDI
0041938b  b8 03 00 00 00           MOV EAX,0x3
00419390  5e                       POP ESI
00419391  83 c4 08                 ADD ESP,0x8
00419394  c3                       RET
00419395  53                       PUSH EBX
00419396  55                       PUSH EBP
00419397  8b cf                    MOV ECX,EDI
00419399  e8 d2 0f ff ff           CALL 0x0040a370
0041939e  8b c7                    MOV EAX,EDI
004193a0  e8 ab 1c ff ff           CALL 0x0040b050
004193a5  85 c0                    TEST EAX,EAX
004193a7  74 14                    JZ 0x004193bd
004193a9  8b c7                    MOV EAX,EDI
004193ab  e8 50 1c ff ff           CALL 0x0040b000
004193b0  85 c0                    TEST EAX,EAX
004193b2  75 09                    JNZ 0x004193bd
004193b4  c6 46 0f 01              MOV byte ptr [ESI + 0xf],0x1
004193b8  e9 6f 01 00 00           JMP 0x0041952c
004193bd  8b 46 34                 MOV EAX,dword ptr [ESI + 0x34]
004193c0  85 c0                    TEST EAX,EAX
004193c2  75 24                    JNZ 0x004193e8
004193c4  80 7e 05 02              CMP byte ptr [ESI + 0x5],0x2
004193c8  74 1e                    JZ 0x004193e8
004193ca  8b ce                    MOV ECX,ESI
004193cc  e8 cf 20 ff ff           CALL 0x0040b4a0
004193d1  85 c0                    TEST EAX,EAX
004193d3  75 13                    JNZ 0x004193e8
004193d5  8b c6                    MOV EAX,ESI
004193d7  e8 b4 fe ff ff           CALL 0x00419290
004193dc  85 c0                    TEST EAX,EAX
004193de  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
004193e2  0f 85 4f 01 00 00        JNZ 0x00419537
004193e8  8b c7                    MOV EAX,EDI
004193ea  c6 46 0f 01              MOV byte ptr [ESI + 0xf],0x1
004193ee  e8 5d 1c ff ff           CALL 0x0040b050
004193f3  85 c0                    TEST EAX,EAX
004193f5  0f 85 19 01 00 00        JNZ 0x00419514
004193fb  8b 5e 3c                 MOV EBX,dword ptr [ESI + 0x3c]
004193fe  83 3b 00                 CMP dword ptr [EBX],0x0
00419401  0f 84 0d 01 00 00        JZ 0x00419514
00419407  8b 6f 0c                 MOV EBP,dword ptr [EDI + 0xc]
0041940a  3b 6e 1c                 CMP EBP,dword ptr [ESI + 0x1c]
0041940d  0f 87 eb 00 00 00        JA 0x004194fe
00419413  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00419417  8b ce                    MOV ECX,ESI
00419419  e8 b2 20 ff ff           CALL 0x0040b4d0
0041941e  8b 4e 4c                 MOV ECX,dword ptr [ESI + 0x4c]
00419421  8b 56 48                 MOV EDX,dword ptr [ESI + 0x48]
00419424  51                       PUSH ECX
00419425  52                       PUSH EDX
00419426  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041942a  53                       PUSH EBX
0041942b  8b c5                    MOV EAX,EBP
0041942d  e8 6e 1c ff ff           CALL 0x0040b0a0
00419432  8b c8                    MOV ECX,EAX
00419434  83 c4 0c                 ADD ESP,0xc
00419437  85 c9                    TEST ECX,ECX
00419439  bb 04 00 00 00           MOV EBX,0x4
0041943e  75 6d                    JNZ 0x004194ad
00419440  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
00419443  8b 4e 4c                 MOV ECX,dword ptr [ESI + 0x4c]
00419446  8b 96 84 00 00 00        MOV EDX,dword ptr [ESI + 0x84]
0041944c  03 c3                    ADD EAX,EBX
0041944e  83 d1 00                 ADC ECX,0x0
00419451  51                       PUSH ECX
00419452  50                       PUSH EAX
00419453  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00419457  52                       PUSH EDX
00419458  50                       PUSH EAX
00419459  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
0041945c  e8 8f e6 fe ff           CALL 0x00407af0
00419461  8b 6e 48                 MOV EBP,dword ptr [ESI + 0x48]
00419464  8b c8                    MOV ECX,EAX
00419466  8b 86 84 00 00 00        MOV EAX,dword ptr [ESI + 0x84]
0041946c  03 c3                    ADD EAX,EBX
0041946e  99                       CDQ
0041946f  83 c4 10                 ADD ESP,0x10
00419472  03 e8                    ADD EBP,EAX
00419474  89 6e 48                 MOV dword ptr [ESI + 0x48],EBP
00419477  8b 6e 4c                 MOV EBP,dword ptr [ESI + 0x4c]
0041947a  13 ea                    ADC EBP,EDX
0041947c  85 c9                    TEST ECX,ECX
0041947e  89 6e 4c                 MOV dword ptr [ESI + 0x4c],EBP
00419481  75 2a                    JNZ 0x004194ad
00419483  8b 56 48                 MOV EDX,dword ptr [ESI + 0x48]
00419486  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
00419489  8b cd                    MOV ECX,EBP
0041948b  51                       PUSH ECX
0041948c  52                       PUSH EDX
0041948d  50                       PUSH EAX
0041948e  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00419492  e8 09 1c ff ff           CALL 0x0040b0a0
00419497  8b 56 48                 MOV EDX,dword ptr [ESI + 0x48]
0041949a  83 c4 0c                 ADD ESP,0xc
0041949d  8b c8                    MOV ECX,EAX
0041949f  8b 46 4c                 MOV EAX,dword ptr [ESI + 0x4c]
004194a2  03 d3                    ADD EDX,EBX
004194a4  83 d0 00                 ADC EAX,0x0
004194a7  89 56 48                 MOV dword ptr [ESI + 0x48],EDX
004194aa  89 46 4c                 MOV dword ptr [ESI + 0x4c],EAX
004194ad  8a 46 08                 MOV AL,byte ptr [ESI + 0x8]
004194b0  84 c0                    TEST AL,AL
004194b2  75 08                    JNZ 0x004194bc
004194b4  66 09 5f 14              OR word ptr [EDI + 0x14],BX
004194b8  c6 46 10 01              MOV byte ptr [ESI + 0x10],0x1
004194bc  85 c9                    TEST ECX,ECX
004194be  74 0a                    JZ 0x004194ca
004194c0  5d                       POP EBP
004194c1  5b                       POP EBX
004194c2  5f                       POP EDI
004194c3  8b c1                    MOV EAX,ECX
004194c5  5e                       POP ESI
004194c6  83 c4 08                 ADD ESP,0x8
004194c9  c3                       RET
004194ca  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
004194cd  8b 56 34                 MOV EDX,dword ptr [ESI + 0x34]
004194d0  40                       INC EAX
004194d1  89 46 28                 MOV dword ptr [ESI + 0x28],EAX
004194d4  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004194d7  51                       PUSH ECX
004194d8  52                       PUSH EDX
004194d9  e8 a2 9f ff ff           CALL 0x00413480
004194de  8b d8                    MOV EBX,EAX
004194e0  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
004194e3  50                       PUSH EAX
004194e4  e8 e7 a5 ff ff           CALL 0x00413ad0
004194e9  83 c4 0c                 ADD ESP,0xc
004194ec  0b d8                    OR EBX,EAX
004194ee  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004194f2  74 20                    JZ 0x00419514
004194f4  5d                       POP EBP
004194f5  8b c3                    MOV EAX,EBX
004194f7  5b                       POP EBX
004194f8  5f                       POP EDI
004194f9  5e                       POP ESI
004194fa  83 c4 08                 ADD ESP,0x8
004194fd  c3                       RET
004194fe  8a 46 11                 MOV AL,byte ptr [ESI + 0x11]
00419501  84 c0                    TEST AL,AL
00419503  75 0f                    JNZ 0x00419514
00419505  8a 46 08                 MOV AL,byte ptr [ESI + 0x8]
00419508  84 c0                    TEST AL,AL
0041950a  75 08                    JNZ 0x00419514
0041950c  80 4f 14 04              OR byte ptr [EDI + 0x14],0x4
00419510  c6 46 10 01              MOV byte ptr [ESI + 0x10],0x1
00419514  8b c7                    MOV EAX,EDI
00419516  e8 e5 1a ff ff           CALL 0x0040b000
0041951b  85 c0                    TEST EAX,EAX
0041951d  74 0d                    JZ 0x0041952c
0041951f  57                       PUSH EDI
00419520  e8 eb fc ff ff           CALL 0x00419210
00419525  83 c4 04                 ADD ESP,0x4
00419528  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0041952c  8b 7f 0c                 MOV EDI,dword ptr [EDI + 0xc]
0041952f  39 7e 18                 CMP dword ptr [ESI + 0x18],EDI
00419532  73 03                    JNC 0x00419537
00419534  89 7e 18                 MOV dword ptr [ESI + 0x18],EDI
00419537  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041953b  5d                       POP EBP
0041953c  5b                       POP EBX
0041953d  5f                       POP EDI
0041953e  5e                       POP ESI
0041953f  83 c4 08                 ADD ESP,0x8
00419542  c3                       RET
