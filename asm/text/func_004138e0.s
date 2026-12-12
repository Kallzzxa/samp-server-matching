; FUN_004138e0 @ 0x004138e0, 321 bytes
004138e0  51                       PUSH ECX
004138e1  8b 46 78                 MOV EAX,dword ptr [ESI + 0x78]
004138e4  53                       PUSH EBX
004138e5  8b 9e a0 00 00 00        MOV EBX,dword ptr [ESI + 0xa0]
004138eb  55                       PUSH EBP
004138ec  8b ae 84 00 00 00        MOV EBP,dword ptr [ESI + 0x84]
004138f2  33 d2                    XOR EDX,EDX
004138f4  3b e8                    CMP EBP,EAX
004138f6  57                       PUSH EDI
004138f7  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
004138fb  76 02                    JBE 0x004138ff
004138fd  8b e8                    MOV EBP,EAX
004138ff  39 56 64                 CMP dword ptr [ESI + 0x64],EDX
00413902  7e 33                    JLE 0x00413937
00413904  33 c9                    XOR ECX,ECX
00413906  eb 08                    JMP 0x00413910
00413908  8d a4 24 00 00 00 00 90  ; alignment pad
00413910  8b 46 60                 MOV EAX,dword ptr [ESI + 0x60]
00413913  8b 7c 08 08              MOV EDI,dword ptr [EAX + ECX*0x1 + 0x8]
00413917  0b 7c 08 0c              OR EDI,dword ptr [EAX + ECX*0x1 + 0xc]
0041391b  8d 44 08 08              LEA EAX,[EAX + ECX*0x1 + 0x8]
0041391f  75 0b                    JNZ 0x0041392c
00413921  8b 7e 48                 MOV EDI,dword ptr [ESI + 0x48]
00413924  89 38                    MOV dword ptr [EAX],EDI
00413926  8b 7e 4c                 MOV EDI,dword ptr [ESI + 0x4c]
00413929  89 78 04                 MOV dword ptr [EAX + 0x4],EDI
0041392c  8b 46 64                 MOV EAX,dword ptr [ESI + 0x64]
0041392f  42                       INC EDX
00413930  83 c1 30                 ADD ECX,0x30
00413933  3b d0                    CMP EDX,EAX
00413935  7c d9                    JL 0x00413910
00413937  8b c6                    MOV EAX,ESI
00413939  e8 c2 78 ff ff           CALL 0x0040b200
0041393e  8b c8                    MOV ECX,EAX
00413940  89 46 48                 MOV dword ptr [ESI + 0x48],EAX
00413943  8a 46 08                 MOV AL,byte ptr [ESI + 0x8]
00413946  84 c0                    TEST AL,AL
00413948  89 56 4c                 MOV dword ptr [ESI + 0x4c],EDX
0041394b  89 4e 50                 MOV dword ptr [ESI + 0x50],ECX
0041394e  89 56 54                 MOV dword ptr [ESI + 0x54],EDX
00413951  75 21                    JNZ 0x00413974
00413953  80 7e 05 04              CMP byte ptr [ESI + 0x5],0x4
00413957  74 1b                    JZ 0x00413974
00413959  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
0041395c  e8 4f 42 ff ff           CALL 0x00407bb0
00413961  f6 c4 02                 TEST AH,0x2
00413964  75 0e                    JNZ 0x00413974
00413966  33 c0                    XOR EAX,EAX
00413968  8b cb                    MOV ECX,EBX
0041396a  89 01                    MOV dword ptr [ECX],EAX
0041396c  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0041396f  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
00413972  eb 1b                    JMP 0x0041398f
00413974  8b 15 cc 2f 4b 00        MOV EDX,dword ptr [0x004b2fcc]
0041397a  89 13                    MOV dword ptr [EBX],EDX
0041397c  a1 d0 2f 4b 00           MOV EAX,[0x004b2fd0]
00413981  89 43 04                 MOV dword ptr [EBX + 0x4],EAX
00413984  8d 4b 08                 LEA ECX,[EBX + 0x8]
00413987  83 c8 ff                 OR EAX,0xffffffff
0041398a  e8 11 56 ff ff           CALL 0x00408fa0
0041398f  8d 7e 2c                 LEA EDI,[ESI + 0x2c]
00413992  57                       PUSH EDI
00413993  6a 04                    PUSH 0x4
00413995  e8 46 f4 ff ff           CALL 0x00412de0
0041399a  8b 07                    MOV EAX,dword ptr [EDI]
0041399c  83 c4 08                 ADD ESP,0x8
0041399f  8d 4b 0c                 LEA ECX,[EBX + 0xc]
004139a2  e8 f9 55 ff ff           CALL 0x00408fa0
004139a7  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004139aa  8d 4b 10                 LEA ECX,[EBX + 0x10]
004139ad  e8 ee 55 ff ff           CALL 0x00408fa0
004139b2  8b 46 78                 MOV EAX,dword ptr [ESI + 0x78]
004139b5  8d 4b 14                 LEA ECX,[EBX + 0x14]
004139b8  e8 e3 55 ff ff           CALL 0x00408fa0
004139bd  8b 86 84 00 00 00        MOV EAX,dword ptr [ESI + 0x84]
004139c3  8d 4b 18                 LEA ECX,[EBX + 0x18]
004139c6  e8 d5 55 ff ff           CALL 0x00408fa0
004139cb  8d 4d e4                 LEA ECX,[EBP + -0x1c]
004139ce  8b d1                    MOV EDX,ECX
004139d0  c1 e9 02                 SHR ECX,0x2
004139d3  33 c0                    XOR EAX,EAX
004139d5  8d 7b 1c                 LEA EDI,[EBX + 0x1c]
004139d8  f3 ab                    STOSD.REP ES:EDI
004139da  8b ca                    MOV ECX,EDX
004139dc  83 e1 03                 AND ECX,0x3
004139df  f3 aa                    STOSB.REP ES:EDI
004139e1  33 ff                    XOR EDI,EDI
004139e3  3b 7e 78                 CMP EDI,dword ptr [ESI + 0x78]
004139e6  73 30                    JNC 0x00413a18
004139e8  8b 46 4c                 MOV EAX,dword ptr [ESI + 0x4c]
004139eb  8b 4e 48                 MOV ECX,dword ptr [ESI + 0x48]
004139ee  50                       PUSH EAX
004139ef  8b 46 3c                 MOV EAX,dword ptr [ESI + 0x3c]
004139f2  51                       PUSH ECX
004139f3  55                       PUSH EBP
004139f4  53                       PUSH EBX
004139f5  e8 f6 40 ff ff           CALL 0x00407af0
004139fa  8b 56 48                 MOV EDX,dword ptr [ESI + 0x48]
004139fd  8b 4e 4c                 MOV ECX,dword ptr [ESI + 0x4c]
00413a00  83 c4 10                 ADD ESP,0x10
00413a03  03 d5                    ADD EDX,EBP
00413a05  83 d1 00                 ADC ECX,0x0
00413a08  03 fd                    ADD EDI,EBP
00413a0a  85 c0                    TEST EAX,EAX
00413a0c  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00413a10  89 56 48                 MOV dword ptr [ESI + 0x48],EDX
00413a13  89 4e 4c                 MOV dword ptr [ESI + 0x4c],ECX
00413a16  74 cb                    JZ 0x004139e3
00413a18  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
00413a1c  5f                       POP EDI
00413a1d  5d                       POP EBP
00413a1e  5b                       POP EBX
00413a1f  59                       POP ECX
00413a20  c3                       RET
