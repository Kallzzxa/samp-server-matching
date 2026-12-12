; FUN_00404810 @ 0x00404810, 241 bytes
00404810  83 ec 08                 SUB ESP,0x8
00404813  53                       PUSH EBX
00404814  55                       PUSH EBP
00404815  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00404819  56                       PUSH ESI
0040481a  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
0040481e  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00404821  57                       PUSH EDI
00404822  8d 44 24 20              LEA EAX,[ESP + 0x20]
00404826  50                       PUSH EAX
00404827  51                       PUSH ECX
00404828  55                       PUSH EBP
00404829  e8 d2 e8 ff ff           CALL 0x00403100
0040482e  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00404832  e8 99 ff ff ff           CALL 0x004047d0
00404837  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0040483a  8b f8                    MOV EDI,EAX
0040483c  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0040483f  6a 00                    PUSH 0x0
00404841  52                       PUSH EDX
00404842  50                       PUSH EAX
00404843  8b df                    MOV EBX,EDI
00404845  b8 50 d0 4e 00           MOV EAX,0x4ed050
0040484a  89 7c 24 28              MOV dword ptr [ESP + 0x28],EDI
0040484e  e8 dd fc ff ff           CALL 0x00404530
00404853  8b d8                    MOV EBX,EAX
00404855  83 c4 18                 ADD ESP,0x18
00404858  85 db                    TEST EBX,EBX
0040485a  0f 84 89 00 00 00        JZ 0x004048e9
00404860  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00404863  3b 4e 0c                 CMP ECX,dword ptr [ESI + 0xc]
00404866  0f 85 7d 00 00 00        JNZ 0x004048e9
0040486c  8b c7                    MOV EAX,EDI
0040486e  8d 50 01                 LEA EDX,[EAX + 0x1]
00404871  8a 08                    MOV CL,byte ptr [EAX]
00404873  40                       INC EAX
00404874  84 c9                    TEST CL,CL
00404876  75 f9                    JNZ 0x00404871
00404878  2b c2                    SUB EAX,EDX
0040487a  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0040487e  75 69                    JNZ 0x004048e9
00404880  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00404883  8d 50 01                 LEA EDX,[EAX + 0x1]
00404886  8a 08                    MOV CL,byte ptr [EAX]
00404888  40                       INC EAX
00404889  84 c9                    TEST CL,CL
0040488b  75 f9                    JNZ 0x00404886
0040488d  2b c2                    SUB EAX,EDX
0040488f  8b 56 10                 MOV EDX,dword ptr [ESI + 0x10]
00404892  8d 48 03                 LEA ECX,[EAX + 0x3]
00404895  c1 e9 02                 SHR ECX,0x2
00404898  03 ca                    ADD ECX,EDX
0040489a  8b fd                    MOV EDI,EBP
0040489c  e8 1f 19 00 00           CALL 0x004061c0
004048a1  85 c0                    TEST EAX,EAX
004048a3  74 17                    JZ 0x004048bc
004048a5  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004048a9  52                       PUSH EDX
004048aa  e8 b7 ad 09 00           CALL 0x0049f666
004048af  83 c4 04                 ADD ESP,0x4
004048b2  5f                       POP EDI
004048b3  5e                       POP ESI
004048b4  5d                       POP EBP
004048b5  33 c0                    XOR EAX,EAX
004048b7  5b                       POP EBX
004048b8  83 c4 08                 ADD ESP,0x8
004048bb  c3                       RET
004048bc  8b 4e 10                 MOV ECX,dword ptr [ESI + 0x10]
004048bf  8d 44 24 20              LEA EAX,[ESP + 0x20]
004048c3  50                       PUSH EAX
004048c4  51                       PUSH ECX
004048c5  55                       PUSH EBP
004048c6  e8 35 e8 ff ff           CALL 0x00403100
004048cb  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
004048ce  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004048d2  68 ff ff ff 7f           PUSH 0x7fffffff
004048d7  6a 00                    PUSH 0x0
004048d9  6a 01                    PUSH 0x1
004048db  52                       PUSH EDX
004048dc  50                       PUSH EAX
004048dd  e8 6e e9 ff ff           CALL 0x00403250
004048e2  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
004048e6  83 c4 20                 ADD ESP,0x20
004048e9  57                       PUSH EDI
004048ea  e8 77 ad 09 00           CALL 0x0049f666
004048ef  83 c4 04                 ADD ESP,0x4
004048f2  85 db                    TEST EBX,EBX
004048f4  74 bc                    JZ 0x004048b2
004048f6  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
004048f9  5f                       POP EDI
004048fa  5e                       POP ESI
004048fb  5d                       POP EBP
004048fc  5b                       POP EBX
004048fd  83 c4 08                 ADD ESP,0x8
00404900  c3                       RET
