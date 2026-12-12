; FUN_0046cb30 @ 0x0046cb30, 210 bytes
0046cb30  51                       PUSH ECX
0046cb31  53                       PUSH EBX
0046cb32  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
0046cb36  55                       PUSH EBP
0046cb37  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0046cb3b  56                       PUSH ESI
0046cb3c  33 f6                    XOR ESI,ESI
0046cb3e  57                       PUSH EDI
0046cb3f  8b f9                    MOV EDI,ECX
0046cb41  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046cb45  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cb48  85 c0                    TEST EAX,EAX
0046cb4a  0f 84 8f 00 00 00        JZ 0x0046cbdf
0046cb50  8d 4c 24 30              LEA ECX,[ESP + 0x30]
0046cb54  51                       PUSH ECX
0046cb55  68 44 bf 4b 00           PUSH 0x4bbf44
0046cb5a  50                       PUSH EAX
0046cb5b  e8 b0 4b f9 ff           CALL 0x00401710
0046cb60  83 c4 0c                 ADD ESP,0xc
0046cb63  85 c0                    TEST EAX,EAX
0046cb65  75 78                    JNZ 0x0046cbdf
0046cb67  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046cb6a  53                       PUSH EBX
0046cb6b  52                       PUSH EDX
0046cb6c  e8 df 50 f9 ff           CALL 0x00401c50
0046cb71  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cb74  55                       PUSH EBP
0046cb75  50                       PUSH EAX
0046cb76  e8 d5 50 f9 ff           CALL 0x00401c50
0046cb7b  8b 4c 24 38              MOV ECX,dword ptr [ESP + 0x38]
0046cb7f  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046cb82  51                       PUSH ECX
0046cb83  52                       PUSH EDX
0046cb84  e8 c7 50 f9 ff           CALL 0x00401c50
0046cb89  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0046cb8d  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046cb90  50                       PUSH EAX
0046cb91  51                       PUSH ECX
0046cb92  e8 b9 50 f9 ff           CALL 0x00401c50
0046cb97  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0046cb9b  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cb9e  52                       PUSH EDX
0046cb9f  50                       PUSH EAX
0046cba0  e8 ab 50 f9 ff           CALL 0x00401c50
0046cba5  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0046cba9  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046cbac  51                       PUSH ECX
0046cbad  52                       PUSH EDX
0046cbae  e8 9d 50 f9 ff           CALL 0x00401c50
0046cbb3  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0046cbb7  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046cbba  50                       PUSH EAX
0046cbbb  51                       PUSH ECX
0046cbbc  e8 8f 50 f9 ff           CALL 0x00401c50
0046cbc1  8b 54 24 68              MOV EDX,dword ptr [ESP + 0x68]
0046cbc5  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046cbc8  52                       PUSH EDX
0046cbc9  8d 44 24 4c              LEA EAX,[ESP + 0x4c]
0046cbcd  50                       PUSH EAX
0046cbce  51                       PUSH ECX
0046cbcf  e8 bc 50 f9 ff           CALL 0x00401c90
0046cbd4  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0046cbd8  83 c4 44                 ADD ESP,0x44
0046cbdb  85 c0                    TEST EAX,EAX
0046cbdd  75 16                    JNZ 0x0046cbf5
0046cbdf  46                       INC ESI
0046cbe0  83 fe 10                 CMP ESI,0x10
0046cbe3  0f 8c 5c ff ff ff        JL 0x0046cb45
0046cbe9  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046cbed  5f                       POP EDI
0046cbee  5e                       POP ESI
0046cbef  5d                       POP EBP
0046cbf0  5b                       POP EBX
0046cbf1  59                       POP ECX
0046cbf2  c2 1c 00                 RET 0x1c
0046cbf5  5f                       POP EDI
0046cbf6  5e                       POP ESI
0046cbf7  5d                       POP EBP
0046cbf8  b8 01 00 00 00           MOV EAX,0x1
0046cbfd  5b                       POP EBX
0046cbfe  59                       POP ECX
0046cbff  c2 1c 00                 RET 0x1c
