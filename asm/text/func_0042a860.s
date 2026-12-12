; FUN_0042a860 @ 0x0042a860, 503 bytes
0042a860  83 ec 14                 SUB ESP,0x14
0042a863  53                       PUSH EBX
0042a864  55                       PUSH EBP
0042a865  56                       PUSH ESI
0042a866  57                       PUSH EDI
0042a867  8b f0                    MOV ESI,EAX
0042a869  8b f9                    MOV EDI,ECX
0042a86b  56                       PUSH ESI
0042a86c  e8 cf 1e fe ff           CALL 0x0040c740
0042a871  83 c4 04                 ADD ESP,0x4
0042a874  3b c6                    CMP EAX,ESI
0042a876  0f 84 5d 01 00 00        JZ 0x0042a9d9
0042a87c  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
0042a881  0f b7 4f 16              MOVZX ECX,word ptr [EDI + 0x16]
0042a885  99                       CDQ
0042a886  f7 f9                    IDIV ECX
0042a888  40                       INC EAX
0042a889  3b f0                    CMP ESI,EAX
0042a88b  0f 84 48 01 00 00        JZ 0x0042a9d9
0042a891  8b 57 0c                 MOV EDX,dword ptr [EDI + 0xc]
0042a894  8b 42 40                 MOV EAX,dword ptr [EDX + 0x40]
0042a897  83 c0 24                 ADD EAX,0x24
0042a89a  e8 e1 e6 fd ff           CALL 0x00408f80
0042a89f  85 c0                    TEST EAX,EAX
0042a8a1  75 0d                    JNZ 0x0042a8b0
0042a8a3  5f                       POP EDI
0042a8a4  5e                       POP ESI
0042a8a5  5d                       POP EBP
0042a8a6  b8 65 00 00 00           MOV EAX,0x65
0042a8ab  5b                       POP EBX
0042a8ac  83 c4 14                 ADD ESP,0x14
0042a8af  c3                       RET
0042a8b0  8d 44 24 20              LEA EAX,[ESP + 0x20]
0042a8b4  50                       PUSH EAX
0042a8b5  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0042a8b9  51                       PUSH ECX
0042a8ba  8b c6                    MOV EAX,ESI
0042a8bc  8b cf                    MOV ECX,EDI
0042a8be  e8 6d cc ff ff           CALL 0x00427530
0042a8c3  83 c4 08                 ADD ESP,0x8
0042a8c6  85 c0                    TEST EAX,EAX
0042a8c8  0f 85 81 01 00 00        JNZ 0x0042aa4f
0042a8ce  8a 44 24 18              MOV AL,byte ptr [ESP + 0x18]
0042a8d2  3c 01                    CMP AL,0x1
0042a8d4  75 15                    JNZ 0x0042a8eb
0042a8d6  68 ba b5 00 00           PUSH 0xb5ba
0042a8db  e8 b0 2e ff ff           CALL 0x0041d790
0042a8e0  83 c4 04                 ADD ESP,0x4
0042a8e3  5f                       POP EDI
0042a8e4  5e                       POP ESI
0042a8e5  5d                       POP EBP
0042a8e6  5b                       POP EBX
0042a8e7  83 c4 14                 ADD ESP,0x14
0042a8ea  c3                       RET
0042a8eb  3c 02                    CMP AL,0x2
0042a8ed  75 38                    JNZ 0x0042a927
0042a8ef  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042a8f3  85 c0                    TEST EAX,EAX
0042a8f5  0f 85 52 01 00 00        JNZ 0x0042aa4d
0042a8fb  6a 01                    PUSH 0x1
0042a8fd  56                       PUSH ESI
0042a8fe  8d 54 24 28              LEA EDX,[ESP + 0x28]
0042a902  52                       PUSH EDX
0042a903  8d 44 24 24              LEA EAX,[ESP + 0x24]
0042a907  50                       PUSH EAX
0042a908  57                       PUSH EDI
0042a909  e8 f2 dd ff ff           CALL 0x00428700
0042a90e  83 c4 14                 ADD ESP,0x14
0042a911  85 c0                    TEST EAX,EAX
0042a913  0f 85 36 01 00 00        JNZ 0x0042aa4f
0042a919  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042a91d  e8 ee cc ff ff           CALL 0x00427610
0042a922  e9 ba 00 00 00           JMP 0x0042a9e1
0042a927  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0042a92b  51                       PUSH ECX
0042a92c  33 c0                    XOR EAX,EAX
0042a92e  8b ce                    MOV ECX,ESI
0042a930  e8 9b 8f ff ff           CALL 0x004238d0
0042a935  83 c4 04                 ADD ESP,0x4
0042a938  85 c0                    TEST EAX,EAX
0042a93a  0f 85 0f 01 00 00        JNZ 0x0042aa4f
0042a940  6a 00                    PUSH 0x0
0042a942  6a 00                    PUSH 0x0
0042a944  8d 54 24 1c              LEA EDX,[ESP + 0x1c]
0042a948  52                       PUSH EDX
0042a949  8d 44 24 28              LEA EAX,[ESP + 0x28]
0042a94d  50                       PUSH EAX
0042a94e  57                       PUSH EDI
0042a94f  e8 ac dd ff ff           CALL 0x00428700
0042a954  8b d8                    MOV EBX,EAX
0042a956  83 c4 14                 ADD ESP,0x14
0042a959  85 db                    TEST EBX,EBX
0042a95b  75 69                    JNZ 0x0042a9c6
0042a95d  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042a961  e8 aa cc ff ff           CALL 0x00427610
0042a966  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042a96a  85 c0                    TEST EAX,EAX
0042a96c  74 06                    JZ 0x0042a974
0042a96e  39 44 24 14              CMP dword ptr [ESP + 0x14],EAX
0042a972  77 cc                    JA 0x0042a940
0042a974  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0042a978  8b 4b 44                 MOV ECX,dword ptr [EBX + 0x44]
0042a97b  51                       PUSH ECX
0042a97c  e8 cf 8c ff ff           CALL 0x00423650
0042a981  8b e8                    MOV EBP,EAX
0042a983  83 c4 04                 ADD ESP,0x4
0042a986  85 ed                    TEST EBP,EBP
0042a988  75 27                    JNZ 0x0042a9b1
0042a98a  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
0042a98e  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0042a992  8b 4c 24 20              MOV ECX,dword ptr [ESP + 0x20]
0042a996  33 d2                    XOR EDX,EDX
0042a998  50                       PUSH EAX
0042a999  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042a99d  85 ed                    TEST EBP,EBP
0042a99f  0f 95 c2                 SETNZ DL
0042a9a2  51                       PUSH ECX
0042a9a3  50                       PUSH EAX
0042a9a4  57                       PUSH EDI
0042a9a5  8b c3                    MOV EAX,EBX
0042a9a7  e8 b4 d6 ff ff           CALL 0x00428060
0042a9ac  83 c4 10                 ADD ESP,0x10
0042a9af  8b e8                    MOV EBP,EAX
0042a9b1  8b c3                    MOV EAX,EBX
0042a9b3  e8 58 cc ff ff           CALL 0x00427610
0042a9b8  85 ed                    TEST EBP,EBP
0042a9ba  74 1d                    JZ 0x0042a9d9
0042a9bc  5f                       POP EDI
0042a9bd  5e                       POP ESI
0042a9be  8b c5                    MOV EAX,EBP
0042a9c0  5d                       POP EBP
0042a9c1  5b                       POP EBX
0042a9c2  83 c4 14                 ADD ESP,0x14
0042a9c5  c3                       RET
0042a9c6  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042a9ca  e8 41 cc ff ff           CALL 0x00427610
0042a9cf  5f                       POP EDI
0042a9d0  5e                       POP ESI
0042a9d1  5d                       POP EBP
0042a9d2  8b c3                    MOV EAX,EBX
0042a9d4  5b                       POP EBX
0042a9d5  83 c4 14                 ADD ESP,0x14
0042a9d8  c3                       RET
0042a9d9  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042a9dd  85 c0                    TEST EAX,EAX
0042a9df  75 6c                    JNZ 0x0042aa4d
0042a9e1  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
0042a9e6  0f b7 4f 16              MOVZX ECX,word ptr [EDI + 0x16]
0042a9ea  99                       CDQ
0042a9eb  f7 f9                    IDIV ECX
0042a9ed  4e                       DEC ESI
0042a9ee  40                       INC EAX
0042a9ef  3b f0                    CMP ESI,EAX
0042a9f1  74 0d                    JZ 0x0042aa00
0042a9f3  56                       PUSH ESI
0042a9f4  e8 47 1d fe ff           CALL 0x0040c740
0042a9f9  83 c4 04                 ADD ESP,0x4
0042a9fc  3b c6                    CMP EAX,ESI
0042a9fe  75 41                    JNZ 0x0042aa41
0042aa00  56                       PUSH ESI
0042aa01  e8 3a 1d fe ff           CALL 0x0040c740
0042aa06  83 c4 04                 ADD ESP,0x4
0042aa09  3b c6                    CMP EAX,ESI
0042aa0b  75 d4                    JNZ 0x0042a9e1
0042aa0d  8d 54 24 20              LEA EDX,[ESP + 0x20]
0042aa11  52                       PUSH EDX
0042aa12  33 c0                    XOR EAX,EAX
0042aa14  8b ce                    MOV ECX,ESI
0042aa16  e8 b5 8e ff ff           CALL 0x004238d0
0042aa1b  83 c4 04                 ADD ESP,0x4
0042aa1e  85 c0                    TEST EAX,EAX
0042aa20  75 2d                    JNZ 0x0042aa4f
0042aa22  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
0042aa26  8b 45 44                 MOV EAX,dword ptr [EBP + 0x44]
0042aa29  50                       PUSH EAX
0042aa2a  e8 21 8c ff ff           CALL 0x00423650
0042aa2f  8b d8                    MOV EBX,EAX
0042aa31  83 c4 04                 ADD ESP,0x4
0042aa34  8b c5                    MOV EAX,EBP
0042aa36  e8 d5 cb ff ff           CALL 0x00427610
0042aa3b  85 db                    TEST EBX,EBX
0042aa3d  75 90                    JNZ 0x0042a9cf
0042aa3f  eb a0                    JMP 0x0042a9e1
0042aa41  8b 0f                    MOV ECX,dword ptr [EDI]
0042aa43  8b c6                    MOV EAX,ESI
0042aa45  e8 c6 0c fe ff           CALL 0x0040b710
0042aa4a  89 77 28                 MOV dword ptr [EDI + 0x28],ESI
0042aa4d  33 c0                    XOR EAX,EAX
0042aa4f  5f                       POP EDI
0042aa50  5e                       POP ESI
0042aa51  5d                       POP EBP
0042aa52  5b                       POP EBX
0042aa53  83 c4 14                 ADD ESP,0x14
0042aa56  c3                       RET
