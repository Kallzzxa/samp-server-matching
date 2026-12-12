; FUN_004076b0 @ 0x004076b0, 297 bytes
004076b0  51                       PUSH ECX
004076b1  8a 46 2a                 MOV AL,byte ptr [ESI + 0x2a]
004076b4  84 c0                    TEST AL,AL
004076b6  0f 85 0a 01 00 00        JNZ 0x004077c6
004076bc  8a 46 28                 MOV AL,byte ptr [ESI + 0x28]
004076bf  84 c0                    TEST AL,AL
004076c1  53                       PUSH EBX
004076c2  55                       PUSH EBP
004076c3  57                       PUSH EDI
004076c4  0f 84 fe 00 00 00        JZ 0x004077c8
004076ca  8b 6e 0c                 MOV EBP,dword ptr [ESI + 0xc]
004076cd  83 fd 02                 CMP EBP,0x2
004076d0  8b 7e 08                 MOV EDI,dword ptr [ESI + 0x8]
004076d3  8b 5e 10                 MOV EBX,dword ptr [ESI + 0x10]
004076d6  7f 04                    JG 0x004076dc
004076d8  4f                       DEC EDI
004076d9  83 c5 0c                 ADD EBP,0xc
004076dc  b8 1f 85 eb 51           MOV EAX,0x51eb851f
004076e1  f7 ef                    IMUL EDI
004076e3  c1 fa 05                 SAR EDX,0x5
004076e6  8b ca                    MOV ECX,EDX
004076e8  c1 e9 1f                 SHR ECX,0x1f
004076eb  03 ca                    ADD ECX,EDX
004076ed  8d 55 01                 LEA EDX,[EBP + 0x1]
004076f0  69 d2 51 ab 04 00        IMUL EDX,EDX,0x4ab51
004076f6  b8 ad 8b db 68           MOV EAX,0x68db8bad
004076fb  f7 ea                    IMUL EDX
004076fd  c1 fa 0c                 SAR EDX,0xc
00407700  8b ea                    MOV EBP,EDX
00407702  c1 ed 1f                 SHR EBP,0x1f
00407705  03 ea                    ADD EBP,EDX
00407707  8d 97 6c 12 00 00        LEA EDX,[EDI + 0x126c]
0040770d  69 d2 ad 8e 00 00        IMUL EDX,EDX,0x8ead
00407713  b8 1f 85 eb 51           MOV EAX,0x51eb851f
00407718  f7 ea                    IMUL EDX
0040771a  c1 fa 05                 SAR EDX,0x5
0040771d  8b fa                    MOV EDI,EDX
0040771f  03 ea                    ADD EBP,EDX
00407721  8b c1                    MOV EAX,ECX
00407723  99                       CDQ
00407724  83 e2 03                 AND EDX,0x3
00407727  c1 ef 1f                 SHR EDI,0x1f
0040772a  03 c2                    ADD EAX,EDX
0040772c  c1 f8 02                 SAR EAX,0x2
0040772f  03 fd                    ADD EDI,EBP
00407731  03 f8                    ADD EDI,EAX
00407733  2b f9                    SUB EDI,ECX
00407735  8d 44 1f 02              LEA EAX,[EDI + EBX*0x1 + 0x2]
00407739  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0040773d  db 44 24 0c              FILD dword ptr [ESP + 0xc]
00407741  dc 25 20 6a 4b 00        FSUB double ptr [0x004b6a20]
00407747  dc 0d 18 6a 4b 00        FMUL double ptr [0x004b6a18]
0040774d  e8 ee 8d 09 00           CALL 0x004a0540
00407752  89 06                    MOV dword ptr [ESI],EAX
00407754  8a 46 29                 MOV AL,byte ptr [ESI + 0x29]
00407757  84 c0                    TEST AL,AL
00407759  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0040775c  c6 46 2a 01              MOV byte ptr [ESI + 0x2a],0x1
00407760  74 61                    JZ 0x004077c3
00407762  8b 46 14                 MOV EAX,dword ptr [ESI + 0x14]
00407765  dd 46 20                 FLD double ptr [ESI + 0x20]
00407768  8b 56 18                 MOV EDX,dword ptr [ESI + 0x18]
0040776b  dc 0d 10 6a 4b 00        FMUL double ptr [0x004b6a10]
00407771  6b c0 3c                 IMUL EAX,EAX,0x3c
00407774  03 c2                    ADD EAX,EDX
00407776  69 c0 60 ea 00 00        IMUL EAX,EAX,0xea60
0040777c  99                       CDQ
0040777d  8b f8                    MOV EDI,EAX
0040777f  8b da                    MOV EBX,EDX
00407781  e8 ba 8d 09 00           CALL 0x004a0540
00407786  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
00407789  2b f8                    SUB EDI,EAX
0040778b  8a 46 2b                 MOV AL,byte ptr [ESI + 0x2b]
0040778e  1b da                    SBB EBX,EDX
00407790  8b 16                    MOV EDX,dword ptr [ESI]
00407792  03 d7                    ADD EDX,EDI
00407794  13 cb                    ADC ECX,EBX
00407796  84 c0                    TEST AL,AL
00407798  89 16                    MOV dword ptr [ESI],EDX
0040779a  89 4e 04                 MOV dword ptr [ESI + 0x4],ECX
0040779d  74 24                    JZ 0x004077c3
0040779f  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
004077a2  8b 0e                    MOV ECX,dword ptr [ESI]
004077a4  69 c0 60 ea 00 00        IMUL EAX,EAX,0xea60
004077aa  99                       CDQ
004077ab  2b c8                    SUB ECX,EAX
004077ad  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004077b0  1b c2                    SBB EAX,EDX
004077b2  89 0e                    MOV dword ptr [ESI],ECX
004077b4  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
004077b7  c6 46 28 00              MOV byte ptr [ESI + 0x28],0x0
004077bb  c6 46 29 00              MOV byte ptr [ESI + 0x29],0x0
004077bf  c6 46 2b 00              MOV byte ptr [ESI + 0x2b],0x0
004077c3  5f                       POP EDI
004077c4  5d                       POP EBP
004077c5  5b                       POP EBX
004077c6  59                       POP ECX
004077c7  c3                       RET
004077c8  bd 01 00 00 00           MOV EBP,0x1
004077cd  bf d0 07 00 00           MOV EDI,0x7d0
004077d2  8b dd                    MOV EBX,EBP
004077d4  e9 ff fe ff ff           JMP 0x004076d8
