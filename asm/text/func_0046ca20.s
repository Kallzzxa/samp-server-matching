; FUN_0046ca20 @ 0x0046ca20, 259 bytes
0046ca20  51                       PUSH ECX
0046ca21  53                       PUSH EBX
0046ca22  8b 5c 24 30              MOV EBX,dword ptr [ESP + 0x30]
0046ca26  55                       PUSH EBP
0046ca27  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
0046ca2b  56                       PUSH ESI
0046ca2c  33 f6                    XOR ESI,ESI
0046ca2e  57                       PUSH EDI
0046ca2f  8b f9                    MOV EDI,ECX
0046ca31  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046ca35  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ca38  85 c0                    TEST EAX,EAX
0046ca3a  0f 84 c0 00 00 00        JZ 0x0046cb00
0046ca40  8d 4c 24 3c              LEA ECX,[ESP + 0x3c]
0046ca44  51                       PUSH ECX
0046ca45  68 30 bf 4b 00           PUSH 0x4bbf30
0046ca4a  50                       PUSH EAX
0046ca4b  e8 c0 4c f9 ff           CALL 0x00401710
0046ca50  83 c4 0c                 ADD ESP,0xc
0046ca53  85 c0                    TEST EAX,EAX
0046ca55  0f 85 a5 00 00 00        JNZ 0x0046cb00
0046ca5b  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046ca5e  53                       PUSH EBX
0046ca5f  52                       PUSH EDX
0046ca60  e8 eb 51 f9 ff           CALL 0x00401c50
0046ca65  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ca68  55                       PUSH EBP
0046ca69  50                       PUSH EAX
0046ca6a  e8 e1 51 f9 ff           CALL 0x00401c50
0046ca6f  8b 4c 24 44              MOV ECX,dword ptr [ESP + 0x44]
0046ca73  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046ca76  51                       PUSH ECX
0046ca77  52                       PUSH EDX
0046ca78  e8 d3 51 f9 ff           CALL 0x00401c50
0046ca7d  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0046ca81  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046ca84  50                       PUSH EAX
0046ca85  51                       PUSH ECX
0046ca86  e8 c5 51 f9 ff           CALL 0x00401c50
0046ca8b  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0046ca8f  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046ca92  52                       PUSH EDX
0046ca93  50                       PUSH EAX
0046ca94  e8 b7 51 f9 ff           CALL 0x00401c50
0046ca99  8b 4c 24 50              MOV ECX,dword ptr [ESP + 0x50]
0046ca9d  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046caa0  51                       PUSH ECX
0046caa1  52                       PUSH EDX
0046caa2  e8 a9 51 f9 ff           CALL 0x00401c50
0046caa7  8b 44 24 54              MOV EAX,dword ptr [ESP + 0x54]
0046caab  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046caae  50                       PUSH EAX
0046caaf  51                       PUSH ECX
0046cab0  e8 9b 51 f9 ff           CALL 0x00401c50
0046cab5  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0046cab9  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046cabc  52                       PUSH EDX
0046cabd  50                       PUSH EAX
0046cabe  e8 8d 51 f9 ff           CALL 0x00401c50
0046cac3  8b 4c 24 5c              MOV ECX,dword ptr [ESP + 0x5c]
0046cac7  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046caca  83 c4 40                 ADD ESP,0x40
0046cacd  51                       PUSH ECX
0046cace  52                       PUSH EDX
0046cacf  e8 7c 51 f9 ff           CALL 0x00401c50
0046cad4  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046cad8  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046cadb  50                       PUSH EAX
0046cadc  51                       PUSH ECX
0046cadd  e8 6e 51 f9 ff           CALL 0x00401c50
0046cae2  8b 54 24 4c              MOV EDX,dword ptr [ESP + 0x4c]
0046cae6  8b 0c b7                 MOV ECX,dword ptr [EDI + ESI*0x4]
0046cae9  52                       PUSH EDX
0046caea  8d 44 24 24              LEA EAX,[ESP + 0x24]
0046caee  50                       PUSH EAX
0046caef  51                       PUSH ECX
0046caf0  e8 9b 51 f9 ff           CALL 0x00401c90
0046caf5  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0046caf9  83 c4 1c                 ADD ESP,0x1c
0046cafc  85 c0                    TEST EAX,EAX
0046cafe  75 16                    JNZ 0x0046cb16
0046cb00  46                       INC ESI
0046cb01  83 fe 10                 CMP ESI,0x10
0046cb04  0f 8c 2b ff ff ff        JL 0x0046ca35
0046cb0a  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046cb0e  5f                       POP EDI
0046cb0f  5e                       POP ESI
0046cb10  5d                       POP EBP
0046cb11  5b                       POP EBX
0046cb12  59                       POP ECX
0046cb13  c2 28 00                 RET 0x28
0046cb16  5f                       POP EDI
0046cb17  5e                       POP ESI
0046cb18  5d                       POP EBP
0046cb19  b8 01 00 00 00           MOV EAX,0x1
0046cb1e  5b                       POP EBX
0046cb1f  59                       POP ECX
0046cb20  c2 28 00                 RET 0x28
