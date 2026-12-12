; FUN_0046d2a0 @ 0x0046d2a0, 126 bytes
0046d2a0  53                       PUSH EBX
0046d2a1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0046d2a5  8b 0b                    MOV ECX,dword ptr [EBX]
0046d2a7  56                       PUSH ESI
0046d2a8  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0046d2ac  33 c0                    XOR EAX,EAX
0046d2ae  85 f6                    TEST ESI,ESI
0046d2b0  74 69                    JZ 0x0046d31b
0046d2b2  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046d2b6  85 d2                    TEST EDX,EDX
0046d2b8  57                       PUSH EDI
0046d2b9  7c 15                    JL 0x0046d2d0
0046d2bb  85 d2                    TEST EDX,EDX
0046d2bd  7e 1a                    JLE 0x0046d2d9
0046d2bf  90                       NOP
0046d2c0  83 3c 86 00              CMP dword ptr [ESI + EAX*0x4],0x0
0046d2c4  74 13                    JZ 0x0046d2d9
0046d2c6  40                       INC EAX
0046d2c7  3b c2                    CMP EAX,EDX
0046d2c9  7c f5                    JL 0x0046d2c0
0046d2cb  eb 0c                    JMP 0x0046d2d9
0046d2cd  8d 49 00                 ; alignment pad
0046d2d0  8b 14 86                 MOV EDX,dword ptr [ESI + EAX*0x4]
0046d2d3  40                       INC EAX
0046d2d4  85 d2                    TEST EDX,EDX
0046d2d6  75 f8                    JNZ 0x0046d2d0
0046d2d8  48                       DEC EAX
0046d2d9  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0046d2dd  8b 17                    MOV EDX,dword ptr [EDI]
0046d2df  3b c2                    CMP EAX,EDX
0046d2e1  7e 02                    JLE 0x0046d2e5
0046d2e3  8b c2                    MOV EAX,EDX
0046d2e5  2b d0                    SUB EDX,EAX
0046d2e7  89 17                    MOV dword ptr [EDI],EDX
0046d2e9  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0046d2ed  2b d0                    SUB EDX,EAX
0046d2ef  85 c0                    TEST EAX,EAX
0046d2f1  74 0f                    JZ 0x0046d302
0046d2f3  55                       PUSH EBP
0046d2f4  8b e8                    MOV EBP,EAX
0046d2f6  8a 06                    MOV AL,byte ptr [ESI]
0046d2f8  88 01                    MOV byte ptr [ECX],AL
0046d2fa  41                       INC ECX
0046d2fb  83 c6 04                 ADD ESI,0x4
0046d2fe  4d                       DEC EBP
0046d2ff  75 f5                    JNZ 0x0046d2f6
0046d301  5d                       POP EBP
0046d302  85 d2                    TEST EDX,EDX
0046d304  7e 12                    JLE 0x0046d318
0046d306  8b 07                    MOV EAX,dword ptr [EDI]
0046d308  85 c0                    TEST EAX,EAX
0046d30a  74 0c                    JZ 0x0046d318
0046d30c  48                       DEC EAX
0046d30d  89 07                    MOV dword ptr [EDI],EAX
0046d30f  4a                       DEC EDX
0046d310  c6 01 20                 MOV byte ptr [ECX],0x20
0046d313  41                       INC ECX
0046d314  85 d2                    TEST EDX,EDX
0046d316  7f ee                    JG 0x0046d306
0046d318  89 0b                    MOV dword ptr [EBX],ECX
0046d31a  5f                       POP EDI
0046d31b  5e                       POP ESI
0046d31c  5b                       POP EBX
0046d31d  c3                       RET
