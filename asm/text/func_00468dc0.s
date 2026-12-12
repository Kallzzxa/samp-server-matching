; FUN_00468dc0 @ 0x00468dc0, 145 bytes
00468dc0  53                       PUSH EBX
00468dc1  55                       PUSH EBP
00468dc2  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00468dc6  56                       PUSH ESI
00468dc7  57                       PUSH EDI
00468dc8  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00468dcc  33 db                    XOR EBX,EBX
00468dce  85 ff                    TEST EDI,EDI
00468dd0  8b f5                    MOV ESI,EBP
00468dd2  7c 72                    JL 0x00468e46
00468dd4  83 ff 23                 CMP EDI,0x23
00468dd7  7f 6d                    JG 0x00468e46
00468dd9  85 ff                    TEST EDI,EDI
00468ddb  75 05                    JNZ 0x00468de2
00468ddd  bf 0a 00 00 00           MOV EDI,0xa
00468de2  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00468de6  85 c0                    TEST EAX,EAX
00468de8  75 0e                    JNZ 0x00468df8
00468dea  5f                       POP EDI
00468deb  c6 45 00 30              MOV byte ptr [EBP],0x30
00468def  88 45 01                 MOV byte ptr [EBP + 0x1],AL
00468df2  5e                       POP ESI
00468df3  8b c5                    MOV EAX,EBP
00468df5  5d                       POP EBP
00468df6  5b                       POP EBX
00468df7  c3                       RET
00468df8  7d 07                    JGE 0x00468e01
00468dfa  bb 01 00 00 00           MOV EBX,0x1
00468dff  f7 d8                    NEG EAX
00468e01  85 c0                    TEST EAX,EAX
00468e03  7e 17                    JLE 0x00468e1c
00468e05  99                       CDQ
00468e06  f7 ff                    IDIV EDI
00468e08  8b ca                    MOV ECX,EDX
00468e0a  83 f9 09                 CMP ECX,0x9
00468e0d  7e 03                    JLE 0x00468e12
00468e0f  83 c1 07                 ADD ECX,0x7
00468e12  80 c1 30                 ADD CL,0x30
00468e15  88 0e                    MOV byte ptr [ESI],CL
00468e17  46                       INC ESI
00468e18  85 c0                    TEST EAX,EAX
00468e1a  7f e9                    JG 0x00468e05
00468e1c  85 db                    TEST EBX,EBX
00468e1e  74 04                    JZ 0x00468e24
00468e20  c6 06 2d                 MOV byte ptr [ESI],0x2d
00468e23  46                       INC ESI
00468e24  c6 06 00                 MOV byte ptr [ESI],0x0
00468e27  4e                       DEC ESI
00468e28  3b f5                    CMP ESI,EBP
00468e2a  8b c5                    MOV EAX,EBP
00468e2c  76 1c                    JBE 0x00468e4a
00468e2e  8b ff                    MOV EDI,EDI
00468e30  0f be 08                 MOVSX ECX,byte ptr [EAX]
00468e33  8a 16                    MOV DL,byte ptr [ESI]
00468e35  88 10                    MOV byte ptr [EAX],DL
00468e37  40                       INC EAX
00468e38  88 0e                    MOV byte ptr [ESI],CL
00468e3a  4e                       DEC ESI
00468e3b  3b f0                    CMP ESI,EAX
00468e3d  77 f1                    JA 0x00468e30
00468e3f  5f                       POP EDI
00468e40  5e                       POP ESI
00468e41  8b c5                    MOV EAX,EBP
00468e43  5d                       POP EBP
00468e44  5b                       POP EBX
00468e45  c3                       RET
00468e46  c6 45 00 00              MOV byte ptr [EBP],0x0
00468e4a  5f                       POP EDI
00468e4b  5e                       POP ESI
00468e4c  8b c5                    MOV EAX,EBP
00468e4e  5d                       POP EBP
00468e4f  5b                       POP EBX
00468e50  c3                       RET
