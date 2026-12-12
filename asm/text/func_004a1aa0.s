; _strstr @ 0x004a1aa0, 134 bytes
004a1aa0  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004a1aa4  57                       PUSH EDI
004a1aa5  53                       PUSH EBX
004a1aa6  56                       PUSH ESI
004a1aa7  8a 11                    MOV DL,byte ptr [ECX]
004a1aa9  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004a1aad  84 d2                    TEST DL,DL
004a1aaf  74 6f                    JZ 0x004a1b20
004a1ab1  8a 71 01                 MOV DH,byte ptr [ECX + 0x1]
004a1ab4  84 f6                    TEST DH,DH
004a1ab6  74 55                    JZ 0x004a1b0d
004a1ab8  8b f7                    MOV ESI,EDI
004a1aba  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004a1abe  8a 07                    MOV AL,byte ptr [EDI]
004a1ac0  83 c6 01                 ADD ESI,0x1
004a1ac3  38 d0                    CMP AL,DL
004a1ac5  74 17                    JZ 0x004a1ade
004a1ac7  84 c0                    TEST AL,AL
004a1ac9  74 0d                    JZ 0x004a1ad8
004a1acb  8a 06                    MOV AL,byte ptr [ESI]
004a1acd  83 c6 01                 ADD ESI,0x1
004a1ad0  38 d0                    CMP AL,DL
004a1ad2  74 0a                    JZ 0x004a1ade
004a1ad4  84 c0                    TEST AL,AL
004a1ad6  75 f3                    JNZ 0x004a1acb
004a1ad8  5e                       POP ESI
004a1ad9  5b                       POP EBX
004a1ada  5f                       POP EDI
004a1adb  33 c0                    XOR EAX,EAX
004a1add  c3                       RET
004a1ade  8a 06                    MOV AL,byte ptr [ESI]
004a1ae0  83 c6 01                 ADD ESI,0x1
004a1ae3  38 f0                    CMP AL,DH
004a1ae5  75 e9                    JNZ 0x004a1ad0
004a1ae7  8d 7e ff                 LEA EDI,[ESI + -0x1]
004a1aea  8a 61 02                 MOV AH,byte ptr [ECX + 0x2]
004a1aed  84 e4                    TEST AH,AH
004a1aef  74 28                    JZ 0x004a1b19
004a1af1  8a 06                    MOV AL,byte ptr [ESI]
004a1af3  83 c6 02                 ADD ESI,0x2
004a1af6  38 e0                    CMP AL,AH
004a1af8  75 be                    JNZ 0x004a1ab8
004a1afa  8a 41 03                 MOV AL,byte ptr [ECX + 0x3]
004a1afd  84 c0                    TEST AL,AL
004a1aff  74 18                    JZ 0x004a1b19
004a1b01  8a 66 ff                 MOV AH,byte ptr [ESI + -0x1]
004a1b04  83 c1 02                 ADD ECX,0x2
004a1b07  38 e0                    CMP AL,AH
004a1b09  74 df                    JZ 0x004a1aea
004a1b0b  eb ab                    JMP 0x004a1ab8
004a1b0d  33 c0                    XOR EAX,EAX
004a1b0f  5e                       POP ESI
004a1b10  5b                       POP EBX
004a1b11  5f                       POP EDI
004a1b12  8a c2                    MOV AL,DL
004a1b14  e9 ad dd ff ff           JMP 0x0049f8c6
004a1b19  8d 47 ff                 LEA EAX,[EDI + -0x1]
004a1b1c  5e                       POP ESI
004a1b1d  5b                       POP EBX
004a1b1e  5f                       POP EDI
004a1b1f  c3                       RET
004a1b20  8b c7                    MOV EAX,EDI
004a1b22  5e                       POP ESI
004a1b23  5b                       POP EBX
004a1b24  5f                       POP EDI
004a1b25  c3                       RET
