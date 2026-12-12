; FUN_00467d00 @ 0x00467d00, 395 bytes
00467d00  b8 24 42 00 00           MOV EAX,0x4224
00467d05  e8 66 78 03 00           CALL 0x0049f570
00467d0a  53                       PUSH EBX
00467d0b  55                       PUSH EBP
00467d0c  57                       PUSH EDI
00467d0d  ff 15 bc 20 4b 00        CALL dword ptr [0x004b20bc]
00467d13  50                       PUSH EAX
00467d14  6a 08                    PUSH 0x8
00467d16  e8 49 74 03 00           CALL 0x0049f164
00467d1b  8b 0d 88 b3 4b 00        MOV ECX,dword ptr [0x004bb388]
00467d21  8b ac 24 34 42 00 00     MOV EBP,dword ptr [ESP + 0x4234]
00467d28  8b d8                    MOV EBX,EAX
00467d2a  83 fb ff                 CMP EBX,-0x1
00467d2d  8b c5                    MOV EAX,EBP
00467d2f  89 08                    MOV dword ptr [EAX],ECX
00467d31  8b 15 8c b3 4b 00        MOV EDX,dword ptr [0x004bb38c]
00467d37  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
00467d3a  8b 0d 90 b3 4b 00        MOV ECX,dword ptr [0x004bb390]
00467d40  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
00467d43  8b 15 94 b3 4b 00        MOV EDX,dword ptr [0x004bb394]
00467d49  89 50 0c                 MOV dword ptr [EAX + 0xc],EDX
00467d4c  8b 0d 98 b3 4b 00        MOV ECX,dword ptr [0x004bb398]
00467d52  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
00467d55  75 45                    JNZ 0x00467d9c
00467d57  4d                       DEC EBP
00467d58  8b fd                    MOV EDI,EBP
00467d5a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00467d60  8a 47 01                 MOV AL,byte ptr [EDI + 0x1]
00467d63  47                       INC EDI
00467d64  84 c0                    TEST AL,AL
00467d66  75 f8                    JNZ 0x00467d60
00467d68  8b 15 74 b3 4b 00        MOV EDX,dword ptr [0x004bb374]
00467d6e  89 17                    MOV dword ptr [EDI],EDX
00467d70  a1 78 b3 4b 00           MOV EAX,[0x004bb378]
00467d75  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
00467d78  8b 0d 7c b3 4b 00        MOV ECX,dword ptr [0x004bb37c]
00467d7e  89 4f 08                 MOV dword ptr [EDI + 0x8],ECX
00467d81  8b 15 80 b3 4b 00        MOV EDX,dword ptr [0x004bb380]
00467d87  89 57 0c                 MOV dword ptr [EDI + 0xc],EDX
00467d8a  a0 84 b3 4b 00           MOV AL,[0x004bb384]
00467d8f  88 47 10                 MOV byte ptr [EDI + 0x10],AL
00467d92  5f                       POP EDI
00467d93  5d                       POP EBP
00467d94  5b                       POP EBX
00467d95  81 c4 24 42 00 00        ADD ESP,0x4224
00467d9b  c3                       RET
00467d9c  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00467da0  51                       PUSH ECX
00467da1  53                       PUSH EBX
00467da2  c7 44 24 14 24 02 00 00  MOV dword ptr [ESP + 0x14],0x224
00467daa  e8 af 73 03 00           CALL 0x0049f15e
00467daf  85 c0                    TEST EAX,EAX
00467db1  75 40                    JNZ 0x00467df3
00467db3  4d                       DEC EBP
00467db4  8b fd                    MOV EDI,EBP
00467db6  8a 47 01                 MOV AL,byte ptr [EDI + 0x1]
00467db9  47                       INC EDI
00467dba  84 c0                    TEST AL,AL
00467dbc  75 f8                    JNZ 0x00467db6
00467dbe  8b 15 64 b3 4b 00        MOV EDX,dword ptr [0x004bb364]
00467dc4  89 17                    MOV dword ptr [EDI],EDX
00467dc6  a1 68 b3 4b 00           MOV EAX,[0x004bb368]
00467dcb  89 47 04                 MOV dword ptr [EDI + 0x4],EAX
00467dce  8b 0d 6c b3 4b 00        MOV ECX,dword ptr [0x004bb36c]
00467dd4  89 4f 08                 MOV dword ptr [EDI + 0x8],ECX
00467dd7  66 8b 15 70 b3 4b 00     MOV DX,word ptr [0x004bb370]
00467dde  53                       PUSH EBX
00467ddf  66 89 57 0c              MOV word ptr [EDI + 0xc],DX
00467de3  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
00467de9  5f                       POP EDI
00467dea  5d                       POP EBP
00467deb  5b                       POP EBX
00467dec  81 c4 24 42 00 00        ADD ESP,0x4224
00467df2  c3                       RET
00467df3  56                       PUSH ESI
00467df4  80 7c 24 30 66           CMP byte ptr [ESP + 0x30],0x66
00467df9  74 6b                    JZ 0x00467e66
00467dfb  80 7c 24 31 6c           CMP byte ptr [ESP + 0x31],0x6c
00467e00  74 64                    JZ 0x00467e66
00467e02  80 7c 24 32 61           CMP byte ptr [ESP + 0x32],0x61
00467e07  74 5d                    JZ 0x00467e66
00467e09  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00467e0d  8d 84 24 30 01 00 00     LEA EAX,[ESP + 0x130]
00467e14  50                       PUSH EAX
00467e15  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00467e19  03 c8                    ADD ECX,EAX
00467e1b  51                       PUSH ECX
00467e1c  50                       PUSH EAX
00467e1d  8d 54 24 3c              LEA EDX,[ESP + 0x3c]
00467e21  52                       PUSH EDX
00467e22  8d 84 24 44 02 00 00     LEA EAX,[ESP + 0x244]
00467e29  68 44 b3 4b 00           PUSH 0x4bb344
00467e2e  50                       PUSH EAX
00467e2f  e8 dc 78 03 00           CALL 0x0049f710
00467e34  8d 84 24 4c 02 00 00     LEA EAX,[ESP + 0x24c]
00467e3b  83 c4 18                 ADD ESP,0x18
00467e3e  8b c8                    MOV ECX,EAX
00467e40  8a 10                    MOV DL,byte ptr [EAX]
00467e42  40                       INC EAX
00467e43  84 d2                    TEST DL,DL
00467e45  75 f9                    JNZ 0x00467e40
00467e47  8b fd                    MOV EDI,EBP
00467e49  2b c1                    SUB EAX,ECX
00467e4b  8b f1                    MOV ESI,ECX
00467e4d  4f                       DEC EDI
00467e4e  8b ff                    MOV EDI,EDI
00467e50  8a 4f 01                 MOV CL,byte ptr [EDI + 0x1]
00467e53  47                       INC EDI
00467e54  84 c9                    TEST CL,CL
00467e56  75 f8                    JNZ 0x00467e50
00467e58  8b c8                    MOV ECX,EAX
00467e5a  c1 e9 02                 SHR ECX,0x2
00467e5d  f3 a5                    MOVSD.REP ES:EDI,ESI
00467e5f  8b c8                    MOV ECX,EAX
00467e61  83 e1 03                 AND ECX,0x3
00467e64  f3 a4                    MOVSB.REP ES:EDI,ESI
00467e66  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00467e6a  51                       PUSH ECX
00467e6b  53                       PUSH EBX
00467e6c  e8 e7 72 03 00           CALL 0x0049f158
00467e71  85 c0                    TEST EAX,EAX
00467e73  0f 85 7b ff ff ff        JNZ 0x00467df4
00467e79  53                       PUSH EBX
00467e7a  ff 15 60 20 4b 00        CALL dword ptr [0x004b2060]
00467e80  5e                       POP ESI
00467e81  5f                       POP EDI
00467e82  5d                       POP EBP
00467e83  5b                       POP EBX
00467e84  81 c4 24 42 00 00        ADD ESP,0x4224
00467e8a  c3                       RET
