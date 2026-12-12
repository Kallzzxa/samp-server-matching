; FUN_00468e60 @ 0x00468e60, 119 bytes
00468e60  55                       PUSH EBP
00468e61  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00468e65  56                       PUSH ESI
00468e66  57                       PUSH EDI
00468e67  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00468e6b  85 ff                    TEST EDI,EDI
00468e6d  8b f5                    MOV ESI,EBP
00468e6f  7c 5c                    JL 0x00468ecd
00468e71  83 ff 23                 CMP EDI,0x23
00468e74  7f 57                    JG 0x00468ecd
00468e76  85 ff                    TEST EDI,EDI
00468e78  75 05                    JNZ 0x00468e7f
00468e7a  bf 0a 00 00 00           MOV EDI,0xa
00468e7f  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00468e83  85 c0                    TEST EAX,EAX
00468e85  75 0d                    JNZ 0x00468e94
00468e87  5f                       POP EDI
00468e88  c6 45 00 30              MOV byte ptr [EBP],0x30
00468e8c  88 45 01                 MOV byte ptr [EBP + 0x1],AL
00468e8f  5e                       POP ESI
00468e90  8b c5                    MOV EAX,EBP
00468e92  5d                       POP EBP
00468e93  c3                       RET
00468e94  76 18                    JBE 0x00468eae
00468e96  33 d2                    XOR EDX,EDX
00468e98  f7 f7                    DIV EDI
00468e9a  8b ca                    MOV ECX,EDX
00468e9c  83 f9 09                 CMP ECX,0x9
00468e9f  7e 03                    JLE 0x00468ea4
00468ea1  83 c1 07                 ADD ECX,0x7
00468ea4  80 c1 30                 ADD CL,0x30
00468ea7  88 0e                    MOV byte ptr [ESI],CL
00468ea9  46                       INC ESI
00468eaa  85 c0                    TEST EAX,EAX
00468eac  77 e8                    JA 0x00468e96
00468eae  c6 06 00                 MOV byte ptr [ESI],0x0
00468eb1  4e                       DEC ESI
00468eb2  3b f5                    CMP ESI,EBP
00468eb4  8b c5                    MOV EAX,EBP
00468eb6  76 19                    JBE 0x00468ed1
00468eb8  0f be 08                 MOVSX ECX,byte ptr [EAX]
00468ebb  8a 16                    MOV DL,byte ptr [ESI]
00468ebd  88 10                    MOV byte ptr [EAX],DL
00468ebf  40                       INC EAX
00468ec0  88 0e                    MOV byte ptr [ESI],CL
00468ec2  4e                       DEC ESI
00468ec3  3b f0                    CMP ESI,EAX
00468ec5  77 f1                    JA 0x00468eb8
00468ec7  5f                       POP EDI
00468ec8  5e                       POP ESI
00468ec9  8b c5                    MOV EAX,EBP
00468ecb  5d                       POP EBP
00468ecc  c3                       RET
00468ecd  c6 45 00 00              MOV byte ptr [EBP],0x0
00468ed1  5f                       POP EDI
00468ed2  5e                       POP ESI
00468ed3  8b c5                    MOV EAX,EBP
00468ed5  5d                       POP EBP
00468ed6  c3                       RET
