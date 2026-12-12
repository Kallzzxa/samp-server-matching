; FUN_0044da70 @ 0x0044da70, 185 bytes
0044da70  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0044da74  85 d2                    TEST EDX,EDX
0044da76  56                       PUSH ESI
0044da77  8b f1                    MOV ESI,ECX
0044da79  7e 0b                    JLE 0x0044da86
0044da7b  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0044da7e  8b 0e                    MOV ECX,dword ptr [ESI]
0044da80  03 c2                    ADD EAX,EDX
0044da82  3b c1                    CMP EAX,ECX
0044da84  7e 06                    JLE 0x0044da8c
0044da86  32 c0                    XOR AL,AL
0044da88  5e                       POP ESI
0044da89  c2 0c 00                 RET 0xc
0044da8c  53                       PUSH EBX
0044da8d  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0044da91  55                       PUSH EBP
0044da92  8d 4a 07                 LEA ECX,[EDX + 0x7]
0044da95  c1 f9 03                 SAR ECX,0x3
0044da98  8b e9                    MOV EBP,ECX
0044da9a  57                       PUSH EDI
0044da9b  c1 e9 02                 SHR ECX,0x2
0044da9e  33 c0                    XOR EAX,EAX
0044daa0  8b fb                    MOV EDI,EBX
0044daa2  f3 ab                    STOSD.REP ES:EDI
0044daa4  8b cd                    MOV ECX,EBP
0044daa6  83 e1 03                 AND ECX,0x3
0044daa9  f3 aa                    STOSB.REP ES:EDI
0044daab  8b 6e 08                 MOV EBP,dword ptr [ESI + 0x8]
0044daae  83 e5 07                 AND EBP,0x7
0044dab1  8b fb                    MOV EDI,EBX
0044dab3  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044dab6  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0044dab9  8a 1f                    MOV BL,byte ptr [EDI]
0044dabb  c1 f9 03                 SAR ECX,0x3
0044dabe  8a 04 01                 MOV AL,byte ptr [ECX + EAX*0x1]
0044dac1  8b cd                    MOV ECX,EBP
0044dac3  d2 e0                    SHL AL,CL
0044dac5  0a c3                    OR AL,BL
0044dac7  85 ed                    TEST EBP,EBP
0044dac9  88 07                    MOV byte ptr [EDI],AL
0044dacb  7e 22                    JLE 0x0044daef
0044dacd  b9 08 00 00 00           MOV ECX,0x8
0044dad2  2b cd                    SUB ECX,EBP
0044dad4  3b d1                    CMP EDX,ECX
0044dad6  7e 17                    JLE 0x0044daef
0044dad8  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0044dadb  8b 5e 0c                 MOV EBX,dword ptr [ESI + 0xc]
0044dade  c1 fa 03                 SAR EDX,0x3
0044dae1  8a 54 1a 01              MOV DL,byte ptr [EDX + EBX*0x1 + 0x1]
0044dae5  d2 ea                    SHR DL,CL
0044dae7  0a d0                    OR DL,AL
0044dae9  88 17                    MOV byte ptr [EDI],DL
0044daeb  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0044daef  83 ea 08                 SUB EDX,0x8
0044daf2  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
0044daf6  79 1f                    JNS 0x0044db17
0044daf8  8a 44 24 1c              MOV AL,byte ptr [ESP + 0x1c]
0044dafc  84 c0                    TEST AL,AL
0044dafe  74 0a                    JZ 0x0044db0a
0044db00  8a 07                    MOV AL,byte ptr [EDI]
0044db02  8a ca                    MOV CL,DL
0044db04  f6 d9                    NEG CL
0044db06  d2 e8                    SHR AL,CL
0044db08  88 07                    MOV byte ptr [EDI],AL
0044db0a  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044db0d  8d 42 08                 LEA EAX,[EDX + 0x8]
0044db10  03 c8                    ADD ECX,EAX
0044db12  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
0044db15  eb 04                    JMP 0x0044db1b
0044db17  83 46 08 08              ADD dword ptr [ESI + 0x8],0x8
0044db1b  47                       INC EDI
0044db1c  85 d2                    TEST EDX,EDX
0044db1e  7f 93                    JG 0x0044dab3
0044db20  5f                       POP EDI
0044db21  5d                       POP EBP
0044db22  5b                       POP EBX
0044db23  b0 01                    MOV AL,0x1
0044db25  5e                       POP ESI
0044db26  c2 0c 00                 RET 0xc
