; FUN_00484c20 @ 0x00484c20, 654 bytes
00484c20  6a ff                    PUSH -0x1
00484c22  68 3b 18 4b 00           PUSH 0x4b183b
00484c27  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00484c2d  50                       PUSH EAX
00484c2e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00484c35  81 ec 34 01 00 00        SUB ESP,0x134
00484c3b  53                       PUSH EBX
00484c3c  57                       PUSH EDI
00484c3d  8b f9                    MOV EDI,ECX
00484c3f  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484c45  83 79 54 01              CMP dword ptr [ECX + 0x54],0x1
00484c49  8b 59 08                 MOV EBX,dword ptr [ECX + 0x8]
00484c4c  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00484c50  0f 85 41 02 00 00        JNZ 0x00484e97
00484c56  55                       PUSH EBP
00484c57  33 ed                    XOR EBP,EBP
00484c59  3b dd                    CMP EBX,EBP
00484c5b  0f 84 35 02 00 00        JZ 0x00484e96
00484c61  66 8b 87 53 2d 00 00     MOV AX,word ptr [EDI + 0x2d53]
00484c68  66 3d e8 03              CMP AX,0x3e8
00484c6c  72 06                    JC 0x00484c74
00484c6e  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00484c72  eb 0a                    JMP 0x00484c7e
00484c74  0f b7 c0                 MOVZX EAX,AX
00484c77  8b 14 83                 MOV EDX,dword ptr [EBX + EAX*0x4]
00484c7a  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00484c7e  e8 1d e7 00 00           CALL 0x004933a0
00484c83  2b 87 e5 2f 00 00        SUB EAX,dword ptr [EDI + 0x2fe5]
00484c89  3d c4 09 00 00           CMP EAX,0x9c4
00484c8e  0f 8e 02 02 00 00        JLE 0x00484e96
00484c94  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484c9a  56                       PUSH ESI
00484c9b  e8 00 e7 00 00           CALL 0x004933a0
00484ca0  8d 4c 24 30              LEA ECX,[ESP + 0x30]
00484ca4  89 87 e5 2f 00 00        MOV dword ptr [EDI + 0x2fe5],EAX
00484caa  e8 f1 8b fc ff           CALL 0x0044d8a0
00484caf  8b cb                    MOV ECX,EBX
00484cb1  89 ac 24 4c 01 00 00     MOV dword ptr [ESP + 0x14c],EBP
00484cb8  e8 53 1e fe ff           CALL 0x00466b10
00484cbd  6a 01                    PUSH 0x1
00484cbf  8b f0                    MOV ESI,EAX
00484cc1  6a 08                    PUSH 0x8
00484cc3  8d 44 24 18              LEA EAX,[ESP + 0x18]
00484cc7  50                       PUSH EAX
00484cc8  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00484ccc  4e                       DEC ESI
00484ccd  c6 44 24 1c d0           MOV byte ptr [ESP + 0x1c],0xd0
00484cd2  e8 69 92 fc ff           CALL 0x0044df40
00484cd7  6a 01                    PUSH 0x1
00484cd9  6a 20                    PUSH 0x20
00484cdb  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00484cdf  51                       PUSH ECX
00484ce0  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00484ce4  89 74 24 24              MOV dword ptr [ESP + 0x24],ESI
00484ce8  e8 53 92 fc ff           CALL 0x0044df40
00484ced  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00484cf3  d9 42 7a                 FLD float ptr [EDX + 0x7a]
00484cf6  8b 83 50 0d 03 00        MOV EAX,dword ptr [EBX + 0x30d50]
00484cfc  3b c5                    CMP EAX,EBP
00484cfe  d9 c0                    FLD ST0
00484d00  d8 c9                    FMUL ST1
00484d02  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
00484d06  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
00484d0a  d9 5c 24 24              FSTP float ptr [ESP + 0x24]
00484d0e  dd d8                    FSTP ST0
00484d10  0f 8c 51 01 00 00        JL 0x00484e67
00484d16  33 ff                    XOR EDI,EDI
00484d18  eb 06                    JMP 0x00484d20
00484d1a  8d 9b 00 00 00 00        ; alignment pad
00484d20  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00484d24  66 3b a8 53 2d 00 00     CMP BP,word ptr [EAX + 0x2d53]
00484d2b  0f 84 1e 01 00 00        JZ 0x00484e4f
00484d31  66 81 fd e8 03           CMP BP,0x3e8
00484d36  0f 83 13 01 00 00        JNC 0x00484e4f
00484d3c  8b 84 bb e4 4d 02 00     MOV EAX,dword ptr [EBX + EDI*0x4 + 0x24de4]
00484d43  85 c0                    TEST EAX,EAX
00484d45  0f 84 04 01 00 00        JZ 0x00484e4f
00484d4b  8b 84 bb 6c de 02 00     MOV EAX,dword ptr [EBX + EDI*0x4 + 0x2de6c]
00484d52  85 c0                    TEST EAX,EAX
00484d54  0f 85 f5 00 00 00        JNZ 0x00484e4f
00484d5a  8b b4 bb 84 5d 02 00     MOV ESI,dword ptr [EBX + EDI*0x4 + 0x25d84]
00484d61  6a 01                    PUSH 0x1
00484d63  6a 10                    PUSH 0x10
00484d65  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00484d69  51                       PUSH ECX
00484d6a  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00484d6e  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
00484d72  e8 c9 91 fc ff           CALL 0x0044df40
00484d77  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00484d7c  8a 48 79                 MOV CL,byte ptr [EAX + 0x79]
00484d7f  8b 3c bb                 MOV EDI,dword ptr [EBX + EDI*0x4]
00484d82  32 d2                    XOR DL,DL
00484d84  84 c9                    TEST CL,CL
00484d86  74 26                    JZ 0x00484dae
00484d88  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00484d8c  8b 88 01 2d 00 00        MOV ECX,dword ptr [EAX + 0x2d01]
00484d92  8b 80 fd 2c 00 00        MOV EAX,dword ptr [EAX + 0x2cfd]
00484d98  51                       PUSH ECX
00484d99  50                       PUSH EAX
00484d9a  8b ce                    MOV ECX,ESI
00484d9c  e8 cf f3 ff ff           CALL 0x00484170
00484da1  d8 5c 24 24              FCOMP float ptr [ESP + 0x24]
00484da5  df e0                    FNSTSW AX
00484da7  f6 c4 41                 TEST AH,0x41
00484daa  75 02                    JNZ 0x00484dae
00484dac  b2 01                    MOV DL,0x1
00484dae  8a 86 95 2f 00 00        MOV AL,byte ptr [ESI + 0x2f95]
00484db4  84 c0                    TEST AL,AL
00484db6  0f 84 8a 00 00 00        JZ 0x00484e46
00484dbc  3c 09                    CMP AL,0x9
00484dbe  0f 84 82 00 00 00        JZ 0x00484e46
00484dc4  3b 7c 24 20              CMP EDI,dword ptr [ESP + 0x20]
00484dc8  75 7c                    JNZ 0x00484e46
00484dca  84 d2                    TEST DL,DL
00484dcc  75 78                    JNZ 0x00484e46
00484dce  8d 4c 24 30              LEA ECX,[ESP + 0x30]
00484dd2  e8 b9 90 fc ff           CALL 0x0044de90
00484dd7  d9 86 fd 2c 00 00        FLD float ptr [ESI + 0x2cfd]
00484ddd  e8 5e b7 01 00           CALL 0x004a0540
00484de2  d9 86 01 2d 00 00        FLD float ptr [ESI + 0x2d01]
00484de8  8b f8                    MOV EDI,EAX
00484dea  e8 51 b7 01 00           CALL 0x004a0540
00484def  d9 86 05 2d 00 00        FLD float ptr [ESI + 0x2d05]
00484df5  8b e8                    MOV EBP,EAX
00484df7  e8 44 b7 01 00           CALL 0x004a0540
00484dfc  6a 01                    PUSH 0x1
00484dfe  6a 10                    PUSH 0x10
00484e00  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00484e04  51                       PUSH ECX
00484e05  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00484e09  8b f0                    MOV ESI,EAX
00484e0b  89 7c 24 20              MOV dword ptr [ESP + 0x20],EDI
00484e0f  e8 2c 91 fc ff           CALL 0x0044df40
00484e14  6a 01                    PUSH 0x1
00484e16  6a 10                    PUSH 0x10
00484e18  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
00484e1c  52                       PUSH EDX
00484e1d  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00484e21  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
00484e25  e8 16 91 fc ff           CALL 0x0044df40
00484e2a  6a 01                    PUSH 0x1
00484e2c  6a 10                    PUSH 0x10
00484e2e  8d 44 24 34              LEA EAX,[ESP + 0x34]
00484e32  50                       PUSH EAX
00484e33  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
00484e37  89 74 24 38              MOV dword ptr [ESP + 0x38],ESI
00484e3b  e8 00 91 fc ff           CALL 0x0044df40
00484e40  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00484e44  eb 09                    JMP 0x00484e4f
00484e46  8d 4c 24 30              LEA ECX,[ESP + 0x30]
00484e4a  e8 21 90 fc ff           CALL 0x0044de70
00484e4f  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00484e53  45                       INC EBP
00484e54  0f b7 fd                 MOVZX EDI,BP
00484e57  3b f8                    CMP EDI,EAX
00484e59  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
00484e5d  0f 8e bd fe ff ff        JLE 0x00484d20
00484e63  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00484e67  33 c9                    XOR ECX,ECX
00484e69  66 8b 8f 53 2d 00 00     MOV CX,word ptr [EDI + 0x2d53]
00484e70  8d 54 24 30              LEA EDX,[ESP + 0x30]
00484e74  51                       PUSH ECX
00484e75  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484e7b  52                       PUSH EDX
00484e7c  e8 1f ee 00 00           CALL 0x00493ca0
00484e81  8d 4c 24 30              LEA ECX,[ESP + 0x30]
00484e85  c7 84 24 4c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x14c],0xffffffff
00484e90  e8 1b 8b fc ff           CALL 0x0044d9b0
00484e95  5e                       POP ESI
00484e96  5d                       POP EBP
00484e97  8b 8c 24 3c 01 00 00     MOV ECX,dword ptr [ESP + 0x13c]
00484e9e  5f                       POP EDI
00484e9f  5b                       POP EBX
00484ea0  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00484ea7  81 c4 40 01 00 00        ADD ESP,0x140
00484ead  c3                       RET
