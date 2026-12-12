; FUN_0046a9d0 @ 0x0046a9d0, 406 bytes
0046a9d0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046a9d4  81 ec 04 01 00 00        SUB ESP,0x104
0046a9da  53                       PUSH EBX
0046a9db  50                       PUSH EAX
0046a9dc  8b d9                    MOV EBX,ECX
0046a9de  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
0046a9e2  68 18 bb 4b 00           PUSH 0x4bbb18
0046a9e7  51                       PUSH ECX
0046a9e8  e8 23 4d 03 00           CALL 0x0049f710
0046a9ed  8b 83 30 10 00 00        MOV EAX,dword ptr [EBX + 0x1030]
0046a9f3  83 c4 0c                 ADD ESP,0xc
0046a9f6  83 f8 10                 CMP EAX,0x10
0046a9f9  7d 16                    JGE 0x0046aa11
0046a9fb  8d 54 24 08              LEA EDX,[ESP + 0x8]
0046a9ff  68 a0 25 4b 00           PUSH 0x4b25a0
0046aa04  52                       PUSH EDX
0046aa05  e8 df 51 03 00           CALL 0x0049fbe9
0046aa0a  83 c4 08                 ADD ESP,0x8
0046aa0d  85 c0                    TEST EAX,EAX
0046aa0f  75 0c                    JNZ 0x0046aa1d
0046aa11  32 c0                    XOR AL,AL
0046aa13  5b                       POP EBX
0046aa14  81 c4 04 01 00 00        ADD ESP,0x104
0046aa1a  c2 04 00                 RET 0x4
0046aa1d  55                       PUSH EBP
0046aa1e  57                       PUSH EDI
0046aa1f  50                       PUSH EAX
0046aa20  e8 23 52 03 00           CALL 0x0049fc48
0046aa25  83 c4 04                 ADD ESP,0x4
0046aa28  33 ed                    XOR EBP,EBP
0046aa2a  8d 7b 40                 LEA EDI,[EBX + 0x40]
0046aa2d  56                       PUSH ESI
0046aa2e  8b ff                    MOV EDI,EDI
0046aa30  83 3c ab 00              CMP dword ptr [EBX + EBP*0x4],0x0
0046aa34  74 43                    JZ 0x0046aa79
0046aa36  8b 84 24 18 01 00 00     MOV EAX,dword ptr [ESP + 0x118]
0046aa3d  8b f7                    MOV ESI,EDI
0046aa3f  90                       NOP
0046aa40  8a 10                    MOV DL,byte ptr [EAX]
0046aa42  8a ca                    MOV CL,DL
0046aa44  3a 16                    CMP DL,byte ptr [ESI]
0046aa46  75 1c                    JNZ 0x0046aa64
0046aa48  84 c9                    TEST CL,CL
0046aa4a  74 14                    JZ 0x0046aa60
0046aa4c  8a 50 01                 MOV DL,byte ptr [EAX + 0x1]
0046aa4f  8a ca                    MOV CL,DL
0046aa51  3a 56 01                 CMP DL,byte ptr [ESI + 0x1]
0046aa54  75 0e                    JNZ 0x0046aa64
0046aa56  83 c0 02                 ADD EAX,0x2
0046aa59  83 c6 02                 ADD ESI,0x2
0046aa5c  84 c9                    TEST CL,CL
0046aa5e  75 e0                    JNZ 0x0046aa40
0046aa60  33 c0                    XOR EAX,EAX
0046aa62  eb 05                    JMP 0x0046aa69
0046aa64  1b c0                    SBB EAX,EAX
0046aa66  83 d8 ff                 SBB EAX,-0x1
0046aa69  85 c0                    TEST EAX,EAX
0046aa6b  74 4c                    JZ 0x0046aab9
0046aa6d  45                       INC EBP
0046aa6e  81 c7 ff 00 00 00        ADD EDI,0xff
0046aa74  83 fd 10                 CMP EBP,0x10
0046aa77  7c b7                    JL 0x0046aa30
0046aa79  83 fd 10                 CMP EBP,0x10
0046aa7c  74 3b                    JZ 0x0046aab9
0046aa7e  6a 68                    PUSH 0x68
0046aa80  e8 6c 68 03 00           CALL 0x004a12f1
0046aa85  8b f0                    MOV ESI,EAX
0046aa87  33 c0                    XOR EAX,EAX
0046aa89  89 34 ab                 MOV dword ptr [EBX + EBP*0x4],ESI
0046aa8c  b9 1a 00 00 00           MOV ECX,0x1a
0046aa91  8b fe                    MOV EDI,ESI
0046aa93  f3 ab                    STOSD.REP ES:EDI
0046aa95  8d 44 24 18              LEA EAX,[ESP + 0x18]
0046aa99  50                       PUSH EAX
0046aa9a  56                       PUSH ESI
0046aa9b  e8 d0 4f 00 00           CALL 0x0046fa70
0046aaa0  83 c4 0c                 ADD ESP,0xc
0046aaa3  85 c0                    TEST EAX,EAX
0046aaa5  74 21                    JZ 0x0046aac8
0046aaa7  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046aaab  51                       PUSH ECX
0046aaac  68 f0 ba 4b 00           PUSH 0x4bbaf0
0046aab1  e8 ea 74 02 00           CALL 0x00491fa0
0046aab6  83 c4 08                 ADD ESP,0x8
0046aab9  5e                       POP ESI
0046aaba  5f                       POP EDI
0046aabb  5d                       POP EBP
0046aabc  32 c0                    XOR AL,AL
0046aabe  5b                       POP EBX
0046aabf  81 c4 04 01 00 00        ADD ESP,0x104
0046aac5  c2 04 00                 RET 0x4
0046aac8  56                       PUSH ESI
0046aac9  e8 72 a0 f9 ff           CALL 0x00404b40
0046aace  56                       PUSH ESI
0046aacf  e8 6c b4 f9 ff           CALL 0x00405f40
0046aad4  56                       PUSH ESI
0046aad5  e8 06 c5 f9 ff           CALL 0x00406fe0
0046aada  56                       PUSH ESI
0046aadb  e8 e0 b0 f9 ff           CALL 0x00405bc0
0046aae0  56                       PUSH ESI
0046aae1  e8 0a c8 f9 ff           CALL 0x004072f0
0046aae6  56                       PUSH ESI
0046aae7  e8 14 f6 00 00           CALL 0x0047a100
0046aaec  56                       PUSH ESI
0046aaed  e8 8e 6d 01 00           CALL 0x00481880
0046aaf2  8b 0d 40 c4 4f 00        MOV ECX,dword ptr [0x004fc440]
0046aaf8  83 c4 1c                 ADD ESP,0x1c
0046aafb  56                       PUSH ESI
0046aafc  e8 2f f1 ff ff           CALL 0x00469c30
0046ab01  8d 54 24 10              LEA EDX,[ESP + 0x10]
0046ab05  52                       PUSH EDX
0046ab06  68 dc ba 4b 00           PUSH 0x4bbadc
0046ab0b  56                       PUSH ESI
0046ab0c  e8 ff 6b f9 ff           CALL 0x00401710
0046ab11  83 c4 0c                 ADD ESP,0xc
0046ab14  85 c0                    TEST EAX,EAX
0046ab16  75 13                    JNZ 0x0046ab2b
0046ab18  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046ab1c  50                       PUSH EAX
0046ab1d  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046ab21  51                       PUSH ECX
0046ab22  56                       PUSH ESI
0046ab23  e8 68 71 f9 ff           CALL 0x00401c90
0046ab28  83 c4 0c                 ADD ESP,0xc
0046ab2b  8b 84 24 18 01 00 00     MOV EAX,dword ptr [ESP + 0x118]
0046ab32  69 ed ff 00 00 00        IMUL EBP,EBP,0xff
0046ab38  8d 54 2b 40              LEA EDX,[EBX + EBP*0x1 + 0x40]
0046ab3c  2b d0                    SUB EDX,EAX
0046ab3e  8b ff                    MOV EDI,EDI
0046ab40  8a 08                    MOV CL,byte ptr [EAX]
0046ab42  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
0046ab45  40                       INC EAX
0046ab46  84 c9                    TEST CL,CL
0046ab48  75 f6                    JNZ 0x0046ab40
0046ab4a  8b 83 30 10 00 00        MOV EAX,dword ptr [EBX + 0x1030]
0046ab50  5e                       POP ESI
0046ab51  5f                       POP EDI
0046ab52  40                       INC EAX
0046ab53  89 83 30 10 00 00        MOV dword ptr [EBX + 0x1030],EAX
0046ab59  5d                       POP EBP
0046ab5a  b0 01                    MOV AL,0x1
0046ab5c  5b                       POP EBX
0046ab5d  81 c4 04 01 00 00        ADD ESP,0x104
0046ab63  c2 04 00                 RET 0x4
