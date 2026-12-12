; FUN_0044df40 @ 0x0044df40, 163 bytes
0044df40  51                       PUSH ECX
0044df41  53                       PUSH EBX
0044df42  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0044df46  85 db                    TEST EBX,EBX
0044df48  56                       PUSH ESI
0044df49  8b f1                    MOV ESI,ECX
0044df4b  0f 8e 8c 00 00 00        JLE 0x0044dfdd
0044df51  55                       PUSH EBP
0044df52  57                       PUSH EDI
0044df53  53                       PUSH EBX
0044df54  e8 d7 fc ff ff           CALL 0x0044dc30
0044df59  8b 16                    MOV EDX,dword ptr [ESI]
0044df5b  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0044df5f  83 e2 07                 AND EDX,0x7
0044df62  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0044df66  83 fb 08                 CMP EBX,0x8
0044df69  8a 45 00                 MOV AL,byte ptr [EBP]
0044df6c  7d 0e                    JGE 0x0044df7c
0044df6e  8a 4c 24 20              MOV CL,byte ptr [ESP + 0x20]
0044df72  84 c9                    TEST CL,CL
0044df74  74 06                    JZ 0x0044df7c
0044df76  b1 08                    MOV CL,0x8
0044df78  2a cb                    SUB CL,BL
0044df7a  d2 e0                    SHL AL,CL
0044df7c  8b 0e                    MOV ECX,dword ptr [ESI]
0044df7e  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
0044df81  c1 f9 03                 SAR ECX,0x3
0044df84  85 d2                    TEST EDX,EDX
0044df86  75 05                    JNZ 0x0044df8d
0044df88  88 04 39                 MOV byte ptr [ECX + EDI*0x1],AL
0044df8b  eb 36                    JMP 0x0044dfc3
0044df8d  03 f9                    ADD EDI,ECX
0044df8f  8a c8                    MOV CL,AL
0044df91  88 4c 24 1c              MOV byte ptr [ESP + 0x1c],CL
0044df95  8a ca                    MOV CL,DL
0044df97  8a d0                    MOV DL,AL
0044df99  d2 ea                    SHR DL,CL
0044df9b  08 17                    OR byte ptr [EDI],DL
0044df9d  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044dfa1  b9 08 00 00 00           MOV ECX,0x8
0044dfa6  2b cf                    SUB ECX,EDI
0044dfa8  83 f9 08                 CMP ECX,0x8
0044dfab  7d 12                    JGE 0x0044dfbf
0044dfad  3b cb                    CMP ECX,EBX
0044dfaf  7d 0e                    JGE 0x0044dfbf
0044dfb1  8b 16                    MOV EDX,dword ptr [ESI]
0044dfb3  d2 e0                    SHL AL,CL
0044dfb5  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
0044dfb8  c1 fa 03                 SAR EDX,0x3
0044dfbb  88 44 0a 01              MOV byte ptr [EDX + ECX*0x1 + 0x1],AL
0044dfbf  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044dfc3  83 fb 08                 CMP EBX,0x8
0044dfc6  8b 06                    MOV EAX,dword ptr [ESI]
0044dfc8  7c 05                    JL 0x0044dfcf
0044dfca  83 c0 08                 ADD EAX,0x8
0044dfcd  eb 02                    JMP 0x0044dfd1
0044dfcf  03 c3                    ADD EAX,EBX
0044dfd1  83 eb 08                 SUB EBX,0x8
0044dfd4  45                       INC EBP
0044dfd5  85 db                    TEST EBX,EBX
0044dfd7  89 06                    MOV dword ptr [ESI],EAX
0044dfd9  7f 8b                    JG 0x0044df66
0044dfdb  5f                       POP EDI
0044dfdc  5d                       POP EBP
0044dfdd  5e                       POP ESI
0044dfde  5b                       POP EBX
0044dfdf  59                       POP ECX
0044dfe0  c2 0c 00                 RET 0xc
