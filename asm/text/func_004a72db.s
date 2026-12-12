; __cftog @ 0x004a72db, 154 bytes
004a72db  55                       PUSH EBP
004a72dc  8b ec                    MOV EBP,ESP
004a72de  83 ec 2c                 SUB ESP,0x2c
004a72e1  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004a72e6  53                       PUSH EBX
004a72e7  56                       PUSH ESI
004a72e8  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a72eb  57                       PUSH EDI
004a72ec  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004a72ef  50                       PUSH EAX
004a72f0  8d 45 d4                 LEA EAX,[EBP + -0x2c]
004a72f3  50                       PUSH EAX
004a72f4  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a72f7  ff 70 04                 PUSH dword ptr [EAX + 0x4]
004a72fa  ff 30                    PUSH dword ptr [EAX]
004a72fc  e8 48 66 00 00           CALL 0x004ad949
004a7301  8b 75 d8                 MOV ESI,dword ptr [EBP + -0x28]
004a7304  8b 5d 10                 MOV EBX,dword ptr [EBP + 0x10]
004a7307  33 c0                    XOR EAX,EAX
004a7309  4e                       DEC ESI
004a730a  83 7d d4 2d              CMP dword ptr [EBP + -0x2c],0x2d
004a730e  0f 94 c0                 SETZ AL
004a7311  03 45 0c                 ADD EAX,dword ptr [EBP + 0xc]
004a7314  8b f8                    MOV EDI,EAX
004a7316  8d 45 d4                 LEA EAX,[EBP + -0x2c]
004a7319  50                       PUSH EAX
004a731a  53                       PUSH EBX
004a731b  57                       PUSH EDI
004a731c  e8 f7 64 00 00           CALL 0x004ad818
004a7321  8b 45 d8                 MOV EAX,dword ptr [EBP + -0x28]
004a7324  83 c4 1c                 ADD ESP,0x1c
004a7327  48                       DEC EAX
004a7328  3b f0                    CMP ESI,EAX
004a732a  0f 9c c1                 SETL CL
004a732d  83 f8 fc                 CMP EAX,-0x4
004a7330  7c 22                    JL 0x004a7354
004a7332  3b c3                    CMP EAX,EBX
004a7334  7d 1e                    JGE 0x004a7354
004a7336  84 c9                    TEST CL,CL
004a7338  74 0a                    JZ 0x004a7344
004a733a  8a 07                    MOV AL,byte ptr [EDI]
004a733c  47                       INC EDI
004a733d  84 c0                    TEST AL,AL
004a733f  75 f9                    JNZ 0x004a733a
004a7341  88 47 fe                 MOV byte ptr [EDI + -0x2],AL
004a7344  6a 01                    PUSH 0x1
004a7346  53                       PUSH EBX
004a7347  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a734a  8d 45 d4                 LEA EAX,[EBP + -0x2c]
004a734d  e8 8b fe ff ff           CALL 0x004a71dd
004a7352  eb 11                    JMP 0x004a7365
004a7354  6a 01                    PUSH 0x1
004a7356  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a7359  8d 45 d4                 LEA EAX,[EBP + -0x2c]
004a735c  53                       PUSH EBX
004a735d  8b 5d 0c                 MOV EBX,dword ptr [EBP + 0xc]
004a7360  e8 5e fd ff ff           CALL 0x004a70c3
004a7365  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a7368  83 c4 0c                 ADD ESP,0xc
004a736b  5f                       POP EDI
004a736c  5e                       POP ESI
004a736d  5b                       POP EBX
004a736e  e8 ca 2b 00 00           CALL 0x004a9f3d
004a7373  c9                       LEAVE
004a7374  c3                       RET
