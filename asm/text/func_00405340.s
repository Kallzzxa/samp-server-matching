; FUN_00405340 @ 0x00405340, 94 bytes
00405340  53                       PUSH EBX
00405341  55                       PUSH EBP
00405342  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00405346  56                       PUSH ESI
00405347  57                       PUSH EDI
00405348  8b f8                    MOV EDI,EAX
0040534a  33 f6                    XOR ESI,ESI
0040534c  33 db                    XOR EBX,EBX
0040534e  4f                       DEC EDI
0040534f  74 42                    JZ 0x00405393
00405351  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00405355  50                       PUSH EAX
00405356  e8 ec a6 09 00           CALL 0x0049fa47
0040535b  83 c4 04                 ADD ESP,0x4
0040535e  83 f8 ff                 CMP EAX,-0x1
00405361  74 30                    JZ 0x00405393
00405363  88 04 2e                 MOV byte ptr [ESI + EBP*0x1],AL
00405366  46                       INC ESI
00405367  83 f8 0a                 CMP EAX,0xa
0040536a  74 27                    JZ 0x00405393
0040536c  85 db                    TEST EBX,EBX
0040536e  75 15                    JNZ 0x00405385
00405370  83 f8 0d                 CMP EAX,0xd
00405373  0f 94 c3                 SETZ BL
00405376  3b f7                    CMP ESI,EDI
00405378  75 d7                    JNZ 0x00405351
0040537a  5f                       POP EDI
0040537b  c6 04 2e 00              MOV byte ptr [ESI + EBP*0x1],0x0
0040537f  8b c6                    MOV EAX,ESI
00405381  5e                       POP ESI
00405382  5d                       POP EBP
00405383  5b                       POP EBX
00405384  c3                       RET
00405385  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00405389  51                       PUSH ECX
0040538a  50                       PUSH EAX
0040538b  e8 5a a6 09 00           CALL 0x0049f9ea
00405390  83 c4 08                 ADD ESP,0x8
00405393  5f                       POP EDI
00405394  c6 04 2e 00              MOV byte ptr [ESI + EBP*0x1],0x0
00405398  8b c6                    MOV EAX,ESI
0040539a  5e                       POP ESI
0040539b  5d                       POP EBP
0040539c  5b                       POP EBX
0040539d  c3                       RET
