; FUN_0041cf00 @ 0x0041cf00, 681 bytes
0041cf00  83 ec 18                 SUB ESP,0x18
0041cf03  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0041cf07  8b 50 04                 MOV EDX,dword ptr [EAX + 0x4]
0041cf0a  8b 48 38                 MOV ECX,dword ptr [EAX + 0x38]
0041cf0d  53                       PUSH EBX
0041cf0e  8b 58 3c                 MOV EBX,dword ptr [EAX + 0x3c]
0041cf11  55                       PUSH EBP
0041cf12  8b 6c 24 2c              MOV EBP,dword ptr [ESP + 0x2c]
0041cf16  56                       PUSH ESI
0041cf17  57                       PUSH EDI
0041cf18  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0041cf1c  52                       PUSH EDX
0041cf1d  68 ac 23 4b 00           PUSH 0x4b23ac
0041cf22  8b f7                    MOV ESI,EDI
0041cf24  89 4c 24 28              MOV dword ptr [ESP + 0x28],ECX
0041cf28  c7 44 24 1c 00 00 00 00  MOV dword ptr [ESP + 0x1c],0x0
0041cf30  e8 eb b9 ff ff           CALL 0x00418920
0041cf35  8b f0                    MOV ESI,EAX
0041cf37  83 c4 08                 ADD ESP,0x8
0041cf3a  85 f6                    TEST ESI,ESI
0041cf3c  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0041cf40  75 0d                    JNZ 0x0041cf4f
0041cf42  5f                       POP EDI
0041cf43  5e                       POP ESI
0041cf44  5d                       POP EBP
0041cf45  b8 07 00 00 00           MOV EAX,0x7
0041cf4a  5b                       POP EBX
0041cf4b  83 c4 18                 ADD ESP,0x18
0041cf4e  c3                       RET
0041cf4f  b8 14 00 00 00           MOV EAX,0x14
0041cf54  8b d7                    MOV EDX,EDI
0041cf56  e8 15 ac ff ff           CALL 0x00417b70
0041cf5b  8b f8                    MOV EDI,EAX
0041cf5d  85 ff                    TEST EDI,EDI
0041cf5f  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0041cf63  75 17                    JNZ 0x0041cf7c
0041cf65  56                       PUSH ESI
0041cf66  50                       PUSH EAX
0041cf67  e8 c4 b1 fe ff           CALL 0x00408130
0041cf6c  83 c4 08                 ADD ESP,0x8
0041cf6f  5f                       POP EDI
0041cf70  5e                       POP ESI
0041cf71  5d                       POP EBP
0041cf72  b8 07 00 00 00           MOV EAX,0x7
0041cf77  5b                       POP EBX
0041cf78  83 c4 18                 ADD ESP,0x18
0041cf7b  c3                       RET
0041cf7c  8b 4c 24 30              MOV ECX,dword ptr [ESP + 0x30]
0041cf80  8d 54 24 14              LEA EDX,[ESP + 0x14]
0041cf84  52                       PUSH EDX
0041cf85  89 07                    MOV dword ptr [EDI],EAX
0041cf87  89 6f 04                 MOV dword ptr [EDI + 0x4],EBP
0041cf8a  8d 77 08                 LEA ESI,[EDI + 0x8]
0041cf8d  56                       PUSH ESI
0041cf8e  89 88 24 01 00 00        MOV dword ptr [EAX + 0x124],ECX
0041cf94  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
0041cf98  8b 55 08                 MOV EDX,dword ptr [EBP + 0x8]
0041cf9b  53                       PUSH EBX
0041cf9c  51                       PUSH ECX
0041cf9d  52                       PUSH EDX
0041cf9e  50                       PUSH EAX
0041cf9f  ff 54 24 50              CALL dword ptr [ESP + 0x50]
0041cfa3  83 c4 18                 ADD ESP,0x18
0041cfa6  83 f8 07                 CMP EAX,0x7
0041cfa9  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0041cfad  75 0a                    JNZ 0x0041cfb9
0041cfaf  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0041cfb3  c6 46 1e 01              MOV byte ptr [ESI + 0x1e],0x1
0041cfb7  eb 08                    JMP 0x0041cfc1
0041cfb9  85 c0                    TEST EAX,EAX
0041cfbb  74 61                    JZ 0x0041d01e
0041cfbd  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0041cfc1  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041cfc5  85 c0                    TEST EAX,EAX
0041cfc7  75 27                    JNZ 0x0041cff0
0041cfc9  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041cfcd  50                       PUSH EAX
0041cfce  68 ec 73 4b 00           PUSH 0x4b73ec
0041cfd3  e8 48 b9 ff ff           CALL 0x00418920
0041cfd8  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0041cfdc  83 c4 08                 ADD ESP,0x8
0041cfdf  57                       PUSH EDI
0041cfe0  56                       PUSH ESI
0041cfe1  89 01                    MOV dword ptr [ECX],EAX
0041cfe3  e8 48 b1 fe ff           CALL 0x00408130
0041cfe8  83 c4 08                 ADD ESP,0x8
0041cfeb  e9 95 01 00 00           JMP 0x0041d185
0041cff0  50                       PUSH EAX
0041cff1  68 ac 23 4b 00           PUSH 0x4b23ac
0041cff6  e8 25 b9 ff ff           CALL 0x00418920
0041cffb  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0041cfff  89 02                    MOV dword ptr [EDX],EAX
0041d001  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041d005  50                       PUSH EAX
0041d006  56                       PUSH ESI
0041d007  e8 24 b1 fe ff           CALL 0x00408130
0041d00c  83 c4 10                 ADD ESP,0x10
0041d00f  57                       PUSH EDI
0041d010  56                       PUSH ESI
0041d011  e8 1a b1 fe ff           CALL 0x00408130
0041d016  83 c4 08                 ADD ESP,0x8
0041d019  e9 67 01 00 00           JMP 0x0041d185
0041d01e  8b 36                    MOV ESI,dword ptr [ESI]
0041d020  85 f6                    TEST ESI,ESI
0041d022  0f 84 59 01 00 00        JZ 0x0041d181
0041d028  8b 4d 00                 MOV ECX,dword ptr [EBP]
0041d02b  89 0e                    MOV dword ptr [ESI],ECX
0041d02d  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0041d031  bb 01 00 00 00           MOV EBX,0x1
0041d036  89 5f 0c                 MOV dword ptr [EDI + 0xc],EBX
0041d039  8b 86 24 01 00 00        MOV EAX,dword ptr [ESI + 0x124]
0041d03f  85 c0                    TEST EAX,EAX
0041d041  74 2b                    JZ 0x0041d06e
0041d043  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
0041d047  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0041d04a  50                       PUSH EAX
0041d04b  68 bc 73 4b 00           PUSH 0x4b73bc
0041d050  e8 cb b8 ff ff           CALL 0x00418920
0041d055  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0041d059  83 c4 08                 ADD ESP,0x8
0041d05c  8b f7                    MOV ESI,EDI
0041d05e  89 01                    MOV dword ptr [ECX],EAX
0041d060  e8 6b 33 ff ff           CALL 0x004103d0
0041d065  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0041d069  e9 13 01 00 00           JMP 0x0041d181
0041d06e  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0041d072  8b 53 34                 MOV EDX,dword ptr [EBX + 0x34]
0041d075  89 57 10                 MOV dword ptr [EDI + 0x10],EDX
0041d078  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
0041d07b  85 c0                    TEST EAX,EAX
0041d07d  89 7b 34                 MOV dword ptr [EBX + 0x34],EDI
0041d080  c7 44 24 18 00 00 00 00  MOV dword ptr [ESP + 0x18],0x0
0041d088  0f 8e f3 00 00 00        JLE 0x0041d181
0041d08e  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0041d096  eb 08                    JMP 0x0041d0a0
0041d098  8d a4 24 00 00 00 00 90  ; alignment pad
0041d0a0  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
0041d0a3  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041d0a7  8b 74 08 0c              MOV ESI,dword ptr [EAX + ECX*0x1 + 0xc]
0041d0ab  33 ff                    XOR EDI,EDI
0041d0ad  85 f6                    TEST ESI,ESI
0041d0af  0f 84 ad 00 00 00        JZ 0x0041d162
0041d0b5  8b ce                    MOV ECX,ESI
0041d0b7  e8 c4 b2 fe ff           CALL 0x00408380
0041d0bc  6a 06                    PUSH 0x6
0041d0be  8b e8                    MOV EBP,EAX
0041d0c0  56                       PUSH ESI
0041d0c1  68 b4 73 4b 00           PUSH 0x4b73b4
0041d0c6  89 6c 24 30              MOV dword ptr [ESP + 0x30],EBP
0041d0ca  e8 d1 b3 fe ff           CALL 0x004084a0
0041d0cf  83 c4 0c                 ADD ESP,0xc
0041d0d2  85 c0                    TEST EAX,EAX
0041d0d4  75 0b                    JNZ 0x0041d0e1
0041d0d6  8a 46 06                 MOV AL,byte ptr [ESI + 0x6]
0041d0d9  84 c0                    TEST AL,AL
0041d0db  74 35                    JZ 0x0041d112
0041d0dd  3c 20                    CMP AL,0x20
0041d0df  74 31                    JZ 0x0041d112
0041d0e1  33 ff                    XOR EDI,EDI
0041d0e3  85 ed                    TEST EBP,EBP
0041d0e5  7e 7b                    JLE 0x0041d162
0041d0e7  6a 07                    PUSH 0x7
0041d0e9  8d 14 37                 LEA EDX,[EDI + ESI*0x1]
0041d0ec  52                       PUSH EDX
0041d0ed  68 ac 73 4b 00           PUSH 0x4b73ac
0041d0f2  e8 a9 b3 fe ff           CALL 0x004084a0
0041d0f7  83 c4 0c                 ADD ESP,0xc
0041d0fa  85 c0                    TEST EAX,EAX
0041d0fc  75 0c                    JNZ 0x0041d10a
0041d0fe  8a 44 37 07              MOV AL,byte ptr [EDI + ESI*0x1 + 0x7]
0041d102  84 c0                    TEST AL,AL
0041d104  74 0b                    JZ 0x0041d111
0041d106  3c 20                    CMP AL,0x20
0041d108  74 07                    JZ 0x0041d111
0041d10a  47                       INC EDI
0041d10b  3b fd                    CMP EDI,EBP
0041d10d  7c d8                    JL 0x0041d0e7
0041d10f  eb 51                    JMP 0x0041d162
0041d111  47                       INC EDI
0041d112  3b fd                    CMP EDI,EBP
0041d114  7d 4c                    JGE 0x0041d162
0041d116  8a 44 37 06              MOV AL,byte ptr [EDI + ESI*0x1 + 0x6]
0041d11a  8d 14 37                 LEA EDX,[EDI + ESI*0x1]
0041d11d  33 c9                    XOR ECX,ECX
0041d11f  84 c0                    TEST AL,AL
0041d121  0f 95 c1                 SETNZ CL
0041d124  83 c1 06                 ADD ECX,0x6
0041d127  8d 04 39                 LEA EAX,[ECX + EDI*0x1]
0041d12a  3b c5                    CMP EAX,EBP
0041d12c  7f 1b                    JG 0x0041d149
0041d12e  8b e9                    MOV EBP,ECX
0041d130  8b c2                    MOV EAX,EDX
0041d132  2b ee                    SUB EBP,ESI
0041d134  8a 1c 08                 MOV BL,byte ptr [EAX + ECX*0x1]
0041d137  88 18                    MOV byte ptr [EAX],BL
0041d139  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0041d13d  40                       INC EAX
0041d13e  8d 34 28                 LEA ESI,[EAX + EBP*0x1]
0041d141  3b f3                    CMP ESI,EBX
0041d143  7e ef                    JLE 0x0041d134
0041d145  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0041d149  80 3a 00                 CMP byte ptr [EDX],0x0
0041d14c  75 08                    JNZ 0x0041d156
0041d14e  85 ff                    TEST EDI,EDI
0041d150  7e 04                    JLE 0x0041d156
0041d152  c6 42 ff 00              MOV byte ptr [EDX + -0x1],0x0
0041d156  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
0041d159  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041d15d  c6 44 11 17 01           MOV byte ptr [ECX + EDX*0x1 + 0x17],0x1
0041d162  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0041d166  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0041d16a  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
0041d16d  40                       INC EAX
0041d16e  83 c2 18                 ADD EDX,0x18
0041d171  3b c1                    CMP EAX,ECX
0041d173  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0041d177  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
0041d17b  0f 8c 1f ff ff ff        JL 0x0041d0a0
0041d181  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0041d185  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041d189  50                       PUSH EAX
0041d18a  56                       PUSH ESI
0041d18b  e8 a0 af fe ff           CALL 0x00408130
0041d190  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0041d194  83 c4 08                 ADD ESP,0x8
0041d197  5f                       POP EDI
0041d198  c7 86 24 01 00 00 00 00 00 00 MOV dword ptr [ESI + 0x124],0x0
0041d1a2  5e                       POP ESI
0041d1a3  5d                       POP EBP
0041d1a4  5b                       POP EBX
0041d1a5  83 c4 18                 ADD ESP,0x18
0041d1a8  c3                       RET
