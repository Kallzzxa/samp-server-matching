; FUN_004039e0 @ 0x004039e0, 182 bytes
004039e0  51                       PUSH ECX
004039e1  53                       PUSH EBX
004039e2  55                       PUSH EBP
004039e3  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004039e7  56                       PUSH ESI
004039e8  57                       PUSH EDI
004039e9  33 ff                    XOR EDI,EDI
004039eb  33 f6                    XOR ESI,ESI
004039ed  85 c9                    TEST ECX,ECX
004039ef  8b da                    MOV EBX,EDX
004039f1  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
004039f5  75 2e                    JNZ 0x00403a25
004039f7  85 c0                    TEST EAX,EAX
004039f9  7d 15                    JGE 0x00403a10
004039fb  be 01 00 00 00           MOV ESI,0x1
00403a00  8b fe                    MOV EDI,ESI
00403a02  c6 45 00 2d              MOV byte ptr [EBP],0x2d
00403a06  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
00403a0a  f7 d8                    NEG EAX
00403a0c  8d 64 24 00              LEA ESP,[ESP]
00403a10  99                       CDQ
00403a11  b9 0a 00 00 00           MOV ECX,0xa
00403a16  f7 f9                    IDIV ECX
00403a18  80 c2 30                 ADD DL,0x30
00403a1b  88 14 2e                 MOV byte ptr [ESI + EBP*0x1],DL
00403a1e  46                       INC ESI
00403a1f  85 c0                    TEST EAX,EAX
00403a21  7f ed                    JG 0x00403a10
00403a23  eb 1c                    JMP 0x00403a41
00403a25  8b c8                    MOV ECX,EAX
00403a27  8a c1                    MOV AL,CL
00403a29  24 0f                    AND AL,0xf
00403a2b  04 30                    ADD AL,0x30
00403a2d  3c 39                    CMP AL,0x39
00403a2f  88 04 2e                 MOV byte ptr [ESI + EBP*0x1],AL
00403a32  7e 05                    JLE 0x00403a39
00403a34  04 07                    ADD AL,0x7
00403a36  88 04 2e                 MOV byte ptr [ESI + EBP*0x1],AL
00403a39  c1 e9 04                 SHR ECX,0x4
00403a3c  46                       INC ESI
00403a3d  85 c9                    TEST ECX,ECX
00403a3f  75 e6                    JNZ 0x00403a27
00403a41  85 db                    TEST EBX,EBX
00403a43  7d 06                    JGE 0x00403a4b
00403a45  b0 30                    MOV AL,0x30
00403a47  f7 db                    NEG EBX
00403a49  eb 02                    JMP 0x00403a4d
00403a4b  b0 20                    MOV AL,0x20
00403a4d  3b f3                    CMP ESI,EBX
00403a4f  7d 2d                    JGE 0x00403a7e
00403a51  2b de                    SUB EBX,ESI
00403a53  8b cb                    MOV ECX,EBX
00403a55  8a d8                    MOV BL,AL
00403a57  8a fb                    MOV BH,BL
00403a59  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00403a5d  8b d1                    MOV EDX,ECX
00403a5f  c1 e9 02                 SHR ECX,0x2
00403a62  8d 3c 2e                 LEA EDI,[ESI + EBP*0x1]
00403a65  8b c3                    MOV EAX,EBX
00403a67  c1 e0 10                 SHL EAX,0x10
00403a6a  66 8b c3                 MOV AX,BX
00403a6d  f3 ab                    STOSD.REP ES:EDI
00403a6f  8b ca                    MOV ECX,EDX
00403a71  83 e1 03                 AND ECX,0x3
00403a74  f3 aa                    STOSB.REP ES:EDI
00403a76  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00403a7a  8b c2                    MOV EAX,EDX
00403a7c  03 f0                    ADD ESI,EAX
00403a7e  8b ce                    MOV ECX,ESI
00403a80  c6 04 2e 00              MOV byte ptr [ESI + EBP*0x1],0x0
00403a84  2b cf                    SUB ECX,EDI
00403a86  8d 34 2f                 LEA ESI,[EDI + EBP*0x1]
00403a89  e8 22 ff ff ff           CALL 0x004039b0
00403a8e  5f                       POP EDI
00403a8f  5e                       POP ESI
00403a90  8b c5                    MOV EAX,EBP
00403a92  5d                       POP EBP
00403a93  5b                       POP EBX
00403a94  59                       POP ECX
00403a95  c3                       RET
