; FUN_0046cdd0 @ 0x0046cdd0, 225 bytes
0046cdd0  83 ec 08                 SUB ESP,0x8
0046cdd3  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0046cdd7  53                       PUSH EBX
0046cdd8  8b 18                    MOV EBX,dword ptr [EAX]
0046cdda  55                       PUSH EBP
0046cddb  8b 68 04                 MOV EBP,dword ptr [EAX + 0x4]
0046cdde  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0046cde1  56                       PUSH ESI
0046cde2  57                       PUSH EDI
0046cde3  8b f9                    MOV EDI,ECX
0046cde5  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046cded  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0046cdf1  33 f6                    XOR ESI,ESI
0046cdf3  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cdf6  85 c0                    TEST EAX,EAX
0046cdf8  0f 84 8f 00 00 00        JZ 0x0046ce8d
0046cdfe  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0046ce02  51                       PUSH ECX
0046ce03  68 a8 bf 4b 00           PUSH 0x4bbfa8
0046ce08  50                       PUSH EAX
0046ce09  e8 02 49 f9 ff           CALL 0x00401710
0046ce0e  83 c4 0c                 ADD ESP,0xc
0046ce11  85 c0                    TEST EAX,EAX
0046ce13  75 78                    JNZ 0x0046ce8d
0046ce15  8b 54 24 2c              MOV EDX,dword ptr [ESP + 0x2c]
0046ce19  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ce1c  52                       PUSH EDX
0046ce1d  50                       PUSH EAX
0046ce1e  e8 2d 4e f9 ff           CALL 0x00401c50
0046ce23  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046ce26  55                       PUSH EBP
0046ce27  51                       PUSH ECX
0046ce28  e8 23 4e f9 ff           CALL 0x00401c50
0046ce2d  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046ce30  53                       PUSH EBX
0046ce31  52                       PUSH EDX
0046ce32  e8 19 4e f9 ff           CALL 0x00401c50
0046ce37  8b 44 24 40              MOV EAX,dword ptr [ESP + 0x40]
0046ce3b  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046ce3e  50                       PUSH EAX
0046ce3f  51                       PUSH ECX
0046ce40  e8 0b 4e f9 ff           CALL 0x00401c50
0046ce45  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0046ce49  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ce4c  52                       PUSH EDX
0046ce4d  50                       PUSH EAX
0046ce4e  e8 fd 4d f9 ff           CALL 0x00401c50
0046ce53  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
0046ce57  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046ce5a  51                       PUSH ECX
0046ce5b  52                       PUSH EDX
0046ce5c  e8 ef 4d f9 ff           CALL 0x00401c50
0046ce61  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0046ce65  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046ce68  50                       PUSH EAX
0046ce69  51                       PUSH ECX
0046ce6a  e8 e1 4d f9 ff           CALL 0x00401c50
0046ce6f  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0046ce73  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046ce76  52                       PUSH EDX
0046ce77  8d 44 24 4c              LEA EAX,[ESP + 0x4c]
0046ce7b  50                       PUSH EAX
0046ce7c  51                       PUSH ECX
0046ce7d  e8 0e 4e f9 ff           CALL 0x00401c90
0046ce82  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0046ce86  83 c4 44                 ADD ESP,0x44
0046ce89  85 c0                    TEST EAX,EAX
0046ce8b  74 18                    JZ 0x0046cea5
0046ce8d  46                       INC ESI
0046ce8e  83 fe 10                 CMP ESI,0x10
0046ce91  0f 8c 5c ff ff ff        JL 0x0046cdf3
0046ce97  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046ce9b  5f                       POP EDI
0046ce9c  5e                       POP ESI
0046ce9d  5d                       POP EBP
0046ce9e  5b                       POP EBX
0046ce9f  83 c4 08                 ADD ESP,0x8
0046cea2  c2 14 00                 RET 0x14
0046cea5  5f                       POP EDI
0046cea6  5e                       POP ESI
0046cea7  5d                       POP EBP
0046cea8  33 c0                    XOR EAX,EAX
0046ceaa  5b                       POP EBX
0046ceab  83 c4 08                 ADD ESP,0x8
0046ceae  c2 14 00                 RET 0x14
