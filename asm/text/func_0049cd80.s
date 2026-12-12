; FUN_0049cd80 @ 0x0049cd80, 287 bytes
0049cd80  55                       PUSH EBP
0049cd81  8b ec                    MOV EBP,ESP
0049cd83  83 e4 f8                 AND ESP,0xfffffff8
0049cd86  81 ec 24 03 00 00        SUB ESP,0x324
0049cd8c  53                       PUSH EBX
0049cd8d  8b d9                    MOV EBX,ECX
0049cd8f  56                       PUSH ESI
0049cd90  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
0049cd93  57                       PUSH EDI
0049cd94  33 c0                    XOR EAX,EAX
0049cd96  b9 63 00 00 00           MOV ECX,0x63
0049cd9b  8d 7c 24 14              LEA EDI,[ESP + 0x14]
0049cd9f  f3 ab                    STOSD.REP ES:EDI
0049cda1  b9 64 00 00 00           MOV ECX,0x64
0049cda6  8b fb                    MOV EDI,EBX
0049cda8  f3 ab                    STOSD.REP ES:EDI
0049cdaa  b9 64 00 00 00           MOV ECX,0x64
0049cdaf  8d bc 24 a0 01 00 00     LEA EDI,[ESP + 0x1a0]
0049cdb6  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0049cdba  33 d2                    XOR EDX,EDX
0049cdbc  f3 ab                    STOSD.REP ES:EDI
0049cdbe  8b ff                    MOV EDI,EDI
0049cdc0  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0049cdc3  8a 01                    MOV AL,byte ptr [ECX]
0049cdc5  3c 20                    CMP AL,0x20
0049cdc7  74 0c                    JZ 0x0049cdd5
0049cdc9  3c 09                    CMP AL,0x9
0049cdcb  74 08                    JZ 0x0049cdd5
0049cdcd  3c 0d                    CMP AL,0xd
0049cdcf  74 04                    JZ 0x0049cdd5
0049cdd1  3c 0a                    CMP AL,0xa
0049cdd3  75 06                    JNZ 0x0049cddb
0049cdd5  41                       INC ECX
0049cdd6  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
0049cdd9  eb e5                    JMP 0x0049cdc0
0049cddb  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0049cdde  85 c0                    TEST EAX,EAX
0049cde0  74 02                    JZ 0x0049cde4
0049cde2  89 08                    MOV dword ptr [EAX],ECX
0049cde4  8b 7d 14                 MOV EDI,dword ptr [EBP + 0x14]
0049cde7  85 ff                    TEST EDI,EDI
0049cde9  74 03                    JZ 0x0049cdee
0049cdeb  c6 07 00                 MOV byte ptr [EDI],0x0
0049cdee  83 fe 02                 CMP ESI,0x2
0049cdf1  0f 82 9a 00 00 00        JC 0x0049ce91
0049cdf7  83 fe 10                 CMP ESI,0x10
0049cdfa  0f 87 91 00 00 00        JA 0x0049ce91
0049ce00  0f be 01                 MOVSX EAX,byte ptr [ECX]
0049ce03  83 f8 30                 CMP EAX,0x30
0049ce06  72 0a                    JC 0x0049ce12
0049ce08  83 f8 39                 CMP EAX,0x39
0049ce0b  77 05                    JA 0x0049ce12
0049ce0d  83 e8 30                 SUB EAX,0x30
0049ce10  eb 1c                    JMP 0x0049ce2e
0049ce12  83 f8 61                 CMP EAX,0x61
0049ce15  72 0a                    JC 0x0049ce21
0049ce17  83 f8 7a                 CMP EAX,0x7a
0049ce1a  77 05                    JA 0x0049ce21
0049ce1c  83 e8 57                 SUB EAX,0x57
0049ce1f  eb 0d                    JMP 0x0049ce2e
0049ce21  83 f8 41                 CMP EAX,0x41
0049ce24  72 52                    JC 0x0049ce78
0049ce26  83 f8 5a                 CMP EAX,0x5a
0049ce29  77 4d                    JA 0x0049ce78
0049ce2b  83 e8 37                 SUB EAX,0x37
0049ce2e  3b c6                    CMP EAX,ESI
0049ce30  73 46                    JNC 0x0049ce78
0049ce32  83 f8 ff                 CMP EAX,-0x1
0049ce35  74 41                    JZ 0x0049ce78
0049ce37  85 ff                    TEST EDI,EDI
0049ce39  74 03                    JZ 0x0049ce3e
0049ce3b  c6 07 01                 MOV byte ptr [EDI],0x1
0049ce3e  85 d2                    TEST EDX,EDX
0049ce40  75 30                    JNZ 0x0049ce72
0049ce42  89 84 24 a0 01 00 00     MOV dword ptr [ESP + 0x1a0],EAX
0049ce49  8d 44 24 10              LEA EAX,[ESP + 0x10]
0049ce4d  50                       PUSH EAX
0049ce4e  8b cb                    MOV ECX,EBX
0049ce50  e8 cb fe ff ff           CALL 0x0049cd20
0049ce55  6a 00                    PUSH 0x0
0049ce57  8d 8c 24 a4 01 00 00     LEA ECX,[ESP + 0x1a4]
0049ce5e  51                       PUSH ECX
0049ce5f  8b cb                    MOV ECX,EBX
0049ce61  8b f0                    MOV ESI,EAX
0049ce63  e8 08 b0 ff ff           CALL 0x00497e70
0049ce68  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
0049ce6b  8b d0                    MOV EDX,EAX
0049ce6d  03 d6                    ADD EDX,ESI
0049ce6f  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
0049ce72  41                       INC ECX
0049ce73  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
0049ce76  eb 88                    JMP 0x0049ce00
0049ce78  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0049ce7b  85 c0                    TEST EAX,EAX
0049ce7d  74 02                    JZ 0x0049ce81
0049ce7f  89 08                    MOV dword ptr [EAX],ECX
0049ce81  33 c0                    XOR EAX,EAX
0049ce83  85 d2                    TEST EDX,EDX
0049ce85  0f 95 c0                 SETNZ AL
0049ce88  5f                       POP EDI
0049ce89  5e                       POP ESI
0049ce8a  5b                       POP EBX
0049ce8b  8b e5                    MOV ESP,EBP
0049ce8d  5d                       POP EBP
0049ce8e  c2 10 00                 RET 0x10
0049ce91  5f                       POP EDI
0049ce92  5e                       POP ESI
0049ce93  b8 01 00 00 00           MOV EAX,0x1
0049ce98  5b                       POP EBX
0049ce99  8b e5                    MOV ESP,EBP
0049ce9b  5d                       POP EBP
0049ce9c  c2 10 00                 RET 0x10
