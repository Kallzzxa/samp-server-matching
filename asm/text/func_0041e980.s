; FUN_0041e980 @ 0x0041e980, 549 bytes
0041e980  83 ec 08                 SUB ESP,0x8
0041e983  83 f8 05                 CMP EAX,0x5
0041e986  57                       PUSH EDI
0041e987  8b f9                    MOV EDI,ECX
0041e989  7e 1b                    JLE 0x0041e9a6
0041e98b  83 f8 64                 CMP EAX,0x64
0041e98e  7e 0a                    JLE 0x0041e99a
0041e990  b8 0f 00 00 00           MOV EAX,0xf
0041e995  5f                       POP EDI
0041e996  83 c4 08                 ADD ESP,0x8
0041e999  c3                       RET
0041e99a  8b 03                    MOV EAX,dword ptr [EBX]
0041e99c  b9 01 00 00 00           MOV ECX,0x1
0041e9a1  e8 2a 93 fe ff           CALL 0x00407cd0
0041e9a6  85 ff                    TEST EDI,EDI
0041e9a8  75 57                    JNZ 0x0041ea01
0041e9aa  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0041e9ae  50                       PUSH EAX
0041e9af  8b c3                    MOV EAX,EBX
0041e9b1  e8 ea fe ff ff           CALL 0x0041e8a0
0041e9b6  83 c4 04                 ADD ESP,0x4
0041e9b9  83 f8 05                 CMP EAX,0x5
0041e9bc  75 3b                    JNZ 0x0041e9f9
0041e9be  8b 4b 14                 MOV ECX,dword ptr [EBX + 0x14]
0041e9c1  83 39 00                 CMP dword ptr [ECX],0x0
0041e9c4  74 1c                    JZ 0x0041e9e2
0041e9c6  6a 02                    PUSH 0x2
0041e9c8  8b c3                    MOV EAX,EBX
0041e9ca  e8 01 d3 fe ff           CALL 0x0040bcd0
0041e9cf  83 c4 04                 ADD ESP,0x4
0041e9d2  85 c0                    TEST EAX,EAX
0041e9d4  75 14                    JNZ 0x0041e9ea
0041e9d6  6a 02                    PUSH 0x2
0041e9d8  8b c3                    MOV EAX,EBX
0041e9da  e8 21 d3 fe ff           CALL 0x0040bd00
0041e9df  83 c4 04                 ADD ESP,0x4
0041e9e2  83 c8 ff                 OR EAX,0xffffffff
0041e9e5  5f                       POP EDI
0041e9e6  83 c4 08                 ADD ESP,0x8
0041e9e9  c3                       RET
0041e9ea  83 f8 05                 CMP EAX,0x5
0041e9ed  75 0a                    JNZ 0x0041e9f9
0041e9ef  b8 05 01 00 00           MOV EAX,0x105
0041e9f4  5f                       POP EDI
0041e9f5  83 c4 08                 ADD ESP,0x8
0041e9f8  c3                       RET
0041e9f9  85 c0                    TEST EAX,EAX
0041e9fb  0f 85 9f 01 00 00        JNZ 0x0041eba0
0041ea01  56                       PUSH ESI
0041ea02  8b c3                    MOV EAX,EBX
0041ea04  e8 77 d0 fe ff           CALL 0x0040ba80
0041ea09  85 ff                    TEST EDI,EDI
0041ea0b  8b f0                    MOV ESI,EAX
0041ea0d  89 74 24 08              MOV dword ptr [ESP + 0x8],ESI
0041ea11  75 68                    JNZ 0x0041ea7b
0041ea13  8b 16                    MOV EDX,dword ptr [ESI]
0041ea15  3b 53 30                 CMP EDX,dword ptr [EBX + 0x30]
0041ea18  75 61                    JNZ 0x0041ea7b
0041ea1a  6a 03                    PUSH 0x3
0041ea1c  8b c3                    MOV EAX,EBX
0041ea1e  e8 ad d2 fe ff           CALL 0x0040bcd0
0041ea23  8b f8                    MOV EDI,EAX
0041ea25  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0041ea28  83 c4 04                 ADD ESP,0x4
0041ea2b  e8 b0 91 fe ff           CALL 0x00407be0
0041ea30  85 ff                    TEST EDI,EDI
0041ea32  75 3a                    JNZ 0x0041ea6e
0041ea34  8b c3                    MOV EAX,EBX
0041ea36  8d 7b 20                 LEA EDI,[EBX + 0x20]
0041ea39  e8 52 d0 fe ff           CALL 0x0040ba90
0041ea3e  8b f0                    MOV ESI,EAX
0041ea40  b9 0c 00 00 00           MOV ECX,0xc
0041ea45  33 c0                    XOR EAX,EAX
0041ea47  f3 a7                    CMPSD.REPE ES:EDI,ESI
0041ea49  74 15                    JZ 0x0041ea60
0041ea4b  6a 03                    PUSH 0x3
0041ea4d  8b c3                    MOV EAX,EBX
0041ea4f  e8 ac d2 fe ff           CALL 0x0040bd00
0041ea54  83 c4 04                 ADD ESP,0x4
0041ea57  5e                       POP ESI
0041ea58  83 c8 ff                 OR EAX,0xffffffff
0041ea5b  5f                       POP EDI
0041ea5c  83 c4 08                 ADD ESP,0x8
0041ea5f  c3                       RET
0041ea60  5e                       POP ESI
0041ea61  66 c7 43 1a 00 00        MOV word ptr [EBX + 0x1a],0x0
0041ea67  33 c0                    XOR EAX,EAX
0041ea69  5f                       POP EDI
0041ea6a  83 c4 08                 ADD ESP,0x8
0041ea6d  c3                       RET
0041ea6e  83 ff 05                 CMP EDI,0x5
0041ea71  74 08                    JZ 0x0041ea7b
0041ea73  5e                       POP ESI
0041ea74  8b c7                    MOV EAX,EDI
0041ea76  5f                       POP EDI
0041ea77  83 c4 08                 ADD ESP,0x8
0041ea7a  c3                       RET
0041ea7b  55                       PUSH EBP
0041ea7c  33 ff                    XOR EDI,EDI
0041ea7e  33 ed                    XOR EBP,EBP
0041ea80  83 c6 08                 ADD ESI,0x8
0041ea83  b8 01 00 00 00           MOV EAX,0x1
0041ea88  8b d6                    MOV EDX,ESI
0041ea8a  8d 9b 00 00 00 00        LEA EBX,[EBX]
0041ea90  8b 0a                    MOV ECX,dword ptr [EDX]
0041ea92  3b f9                    CMP EDI,ECX
0041ea94  77 09                    JA 0x0041ea9f
0041ea96  3b 4b 30                 CMP ECX,dword ptr [EBX + 0x30]
0041ea99  77 04                    JA 0x0041ea9f
0041ea9b  8b f9                    MOV EDI,ECX
0041ea9d  8b e8                    MOV EBP,EAX
0041ea9f  40                       INC EAX
0041eaa0  83 c2 04                 ADD EDX,0x4
0041eaa3  83 f8 05                 CMP EAX,0x5
0041eaa6  7c e8                    JL 0x0041ea90
0041eaa8  85 ed                    TEST EBP,EBP
0041eaaa  75 39                    JNZ 0x0041eae5
0041eaac  6a 01                    PUSH 0x1
0041eaae  ba 04 00 00 00           MOV EDX,0x4
0041eab3  8b c3                    MOV EAX,EBX
0041eab5  e8 66 d2 fe ff           CALL 0x0040bd20
0041eaba  83 c4 04                 ADD ESP,0x4
0041eabd  85 c0                    TEST EAX,EAX
0041eabf  0f 85 82 00 00 00        JNZ 0x0041eb47
0041eac5  8b 4b 30                 MOV ECX,dword ptr [EBX + 0x30]
0041eac8  6a 01                    PUSH 0x1
0041eaca  ba 04 00 00 00           MOV EDX,0x4
0041eacf  8b c3                    MOV EAX,EBX
0041ead1  89 0e                    MOV dword ptr [ESI],ECX
0041ead3  e8 78 d2 fe ff           CALL 0x0040bd50
0041ead8  83 c4 04                 ADD ESP,0x4
0041eadb  5d                       POP EBP
0041eadc  5e                       POP ESI
0041eadd  83 c8 ff                 OR EAX,0xffffffff
0041eae0  5f                       POP EDI
0041eae1  83 c4 08                 ADD ESP,0x8
0041eae4  c3                       RET
0041eae5  3b 7b 30                 CMP EDI,dword ptr [EBX + 0x30]
0041eae8  73 47                    JNC 0x0041eb31
0041eaea  be 01 00 00 00           MOV ESI,0x1
0041eaef  90                       NOP
0041eaf0  6a 01                    PUSH 0x1
0041eaf2  8d 56 03                 LEA EDX,[ESI + 0x3]
0041eaf5  8b c3                    MOV EAX,EBX
0041eaf7  e8 24 d2 fe ff           CALL 0x0040bd20
0041eafc  83 c4 04                 ADD ESP,0x4
0041eaff  85 c0                    TEST EAX,EAX
0041eb01  74 10                    JZ 0x0041eb13
0041eb03  83 f8 05                 CMP EAX,0x5
0041eb06  0f 85 92 00 00 00        JNZ 0x0041eb9e
0041eb0c  46                       INC ESI
0041eb0d  3b f0                    CMP ESI,EAX
0041eb0f  7c df                    JL 0x0041eaf0
0041eb11  eb 1e                    JMP 0x0041eb31
0041eb13  8b 43 30                 MOV EAX,dword ptr [EBX + 0x30]
0041eb16  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0041eb1a  89 44 b2 04              MOV dword ptr [EDX + ESI*0x4 + 0x4],EAX
0041eb1e  8b f8                    MOV EDI,EAX
0041eb20  6a 01                    PUSH 0x1
0041eb22  8d 56 03                 LEA EDX,[ESI + 0x3]
0041eb25  8b c3                    MOV EAX,EBX
0041eb27  8b ee                    MOV EBP,ESI
0041eb29  e8 22 d2 fe ff           CALL 0x0040bd50
0041eb2e  83 c4 04                 ADD ESP,0x4
0041eb31  8d 75 03                 LEA ESI,[EBP + 0x3]
0041eb34  56                       PUSH ESI
0041eb35  8b c3                    MOV EAX,EBX
0041eb37  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
0041eb3b  e8 90 d1 fe ff           CALL 0x0040bcd0
0041eb40  83 c4 04                 ADD ESP,0x4
0041eb43  85 c0                    TEST EAX,EAX
0041eb45  74 0f                    JZ 0x0041eb56
0041eb47  83 f8 05                 CMP EAX,0x5
0041eb4a  75 52                    JNZ 0x0041eb9e
0041eb4c  5d                       POP EBP
0041eb4d  5e                       POP ESI
0041eb4e  83 c8 ff                 OR EAX,0xffffffff
0041eb51  5f                       POP EDI
0041eb52  83 c4 08                 ADD ESP,0x8
0041eb55  c3                       RET
0041eb56  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0041eb59  e8 82 90 fe ff           CALL 0x00407be0
0041eb5e  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0041eb62  39 7c a8 04              CMP dword ptr [EAX + EBP*0x4 + 0x4],EDI
0041eb66  75 28                    JNZ 0x0041eb90
0041eb68  8b c3                    MOV EAX,EBX
0041eb6a  8d 7b 20                 LEA EDI,[EBX + 0x20]
0041eb6d  e8 1e cf fe ff           CALL 0x0040ba90
0041eb72  8b f0                    MOV ESI,EAX
0041eb74  b9 0c 00 00 00           MOV ECX,0xc
0041eb79  33 d2                    XOR EDX,EDX
0041eb7b  f3 a7                    CMPSD.REPE ES:EDI,ESI
0041eb7d  75 0d                    JNZ 0x0041eb8c
0041eb7f  66 89 6b 1a              MOV word ptr [EBX + 0x1a],BP
0041eb83  5d                       POP EBP
0041eb84  5e                       POP ESI
0041eb85  33 c0                    XOR EAX,EAX
0041eb87  5f                       POP EDI
0041eb88  83 c4 08                 ADD ESP,0x8
0041eb8b  c3                       RET
0041eb8c  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0041eb90  56                       PUSH ESI
0041eb91  8b c3                    MOV EAX,EBX
0041eb93  e8 68 d1 fe ff           CALL 0x0040bd00
0041eb98  83 c4 04                 ADD ESP,0x4
0041eb9b  83 c8 ff                 OR EAX,0xffffffff
0041eb9e  5d                       POP EBP
0041eb9f  5e                       POP ESI
0041eba0  5f                       POP EDI
0041eba1  83 c4 08                 ADD ESP,0x8
0041eba4  c3                       RET
