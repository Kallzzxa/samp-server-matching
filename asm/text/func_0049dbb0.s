; FUN_0049dbb0 @ 0x0049dbb0, 257 bytes
0049dbb0  53                       PUSH EBX
0049dbb1  56                       PUSH ESI
0049dbb2  8b f1                    MOV ESI,ECX
0049dbb4  8b 9e c1 00 00 00        MOV EBX,dword ptr [ESI + 0xc1]
0049dbba  83 fb 10                 CMP EBX,0x10
0049dbbd  0f 8d e9 00 00 00        JGE 0x0049dcac
0049dbc3  8b 84 9e 35 0e 00 00     MOV EAX,dword ptr [ESI + EBX*0x4 + 0xe35]
0049dbca  85 c0                    TEST EAX,EAX
0049dbcc  74 09                    JZ 0x0049dbd7
0049dbce  50                       PUSH EAX
0049dbcf  e8 92 1a 00 00           CALL 0x0049f666
0049dbd4  83 c4 04                 ADD ESP,0x4
0049dbd7  8b c3                    MOV EAX,EBX
0049dbd9  69 c0 d7 00 00 00        IMUL EAX,EAX,0xd7
0049dbdf  55                       PUSH EBP
0049dbe0  8d 2c 30                 LEA EBP,[EAX + ESI*0x1]
0049dbe3  57                       PUSH EDI
0049dbe4  33 c0                    XOR EAX,EAX
0049dbe6  c7 84 9e 35 0e 00 00 00 00 00 00 MOV dword ptr [ESI + EBX*0x4 + 0xe35],0x0
0049dbf1  8d bd c5 00 00 00        LEA EDI,[EBP + 0xc5]
0049dbf7  b9 35 00 00 00           MOV ECX,0x35
0049dbfc  f3 ab                    STOSD.REP ES:EDI
0049dbfe  66 ab                    STOSW ES:EDI
0049dc00  aa                       STOSB ES:EDI
0049dc01  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0049dc05  8b c7                    MOV EAX,EDI
0049dc07  8d 48 01                 LEA ECX,[EAX + 0x1]
0049dc0a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0049dc10  8a 10                    MOV DL,byte ptr [EAX]
0049dc12  40                       INC EAX
0049dc13  84 d2                    TEST DL,DL
0049dc15  75 f9                    JNZ 0x0049dc10
0049dc17  2b c1                    SUB EAX,ECX
0049dc19  40                       INC EAX
0049dc1a  50                       PUSH EAX
0049dc1b  6a 01                    PUSH 0x1
0049dc1d  e8 5a 43 00 00           CALL 0x004a1f7c
0049dc22  83 c4 08                 ADD ESP,0x8
0049dc25  89 84 9e 35 0e 00 00     MOV dword ptr [ESI + EBX*0x4 + 0xe35],EAX
0049dc2c  8b cf                    MOV ECX,EDI
0049dc2e  8b ff                    MOV EDI,EDI
0049dc30  8a 11                    MOV DL,byte ptr [ECX]
0049dc32  41                       INC ECX
0049dc33  88 10                    MOV byte ptr [EAX],DL
0049dc35  40                       INC EAX
0049dc36  84 d2                    TEST DL,DL
0049dc38  75 f6                    JNZ 0x0049dc30
0049dc3a  8a 4c 24 14              MOV CL,byte ptr [ESP + 0x14]
0049dc3e  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0049dc42  8a 54 24 1c              MOV DL,byte ptr [ESP + 0x1c]
0049dc46  6a 40                    PUSH 0x40
0049dc48  88 8d c6 00 00 00        MOV byte ptr [EBP + 0xc6],CL
0049dc4e  50                       PUSH EAX
0049dc4f  8d 8d 50 01 00 00        LEA ECX,[EBP + 0x150]
0049dc55  51                       PUSH ECX
0049dc56  c6 85 c5 00 00 00 02     MOV byte ptr [EBP + 0xc5],0x2
0049dc5d  88 95 4f 01 00 00        MOV byte ptr [EBP + 0x14f],DL
0049dc63  e8 08 3d 00 00           CALL 0x004a1970
0049dc68  8a 44 24 34              MOV AL,byte ptr [ESP + 0x34]
0049dc6c  8a 54 24 30              MOV DL,byte ptr [ESP + 0x30]
0049dc70  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0049dc74  88 85 92 01 00 00        MOV byte ptr [EBP + 0x192],AL
0049dc7a  8a 44 24 40              MOV AL,byte ptr [ESP + 0x40]
0049dc7e  88 95 91 01 00 00        MOV byte ptr [EBP + 0x191],DL
0049dc84  8b 54 24 3c              MOV EDX,dword ptr [ESP + 0x3c]
0049dc88  88 85 9b 01 00 00        MOV byte ptr [EBP + 0x19b],AL
0049dc8e  89 8d 93 01 00 00        MOV dword ptr [EBP + 0x193],ECX
0049dc94  89 95 97 01 00 00        MOV dword ptr [EBP + 0x197],EDX
0049dc9a  8b 86 c1 00 00 00        MOV EAX,dword ptr [ESI + 0xc1]
0049dca0  83 c4 0c                 ADD ESP,0xc
0049dca3  40                       INC EAX
0049dca4  5f                       POP EDI
0049dca5  89 86 c1 00 00 00        MOV dword ptr [ESI + 0xc1],EAX
0049dcab  5d                       POP EBP
0049dcac  5e                       POP ESI
0049dcad  5b                       POP EBX
0049dcae  c2 24 00                 RET 0x24
