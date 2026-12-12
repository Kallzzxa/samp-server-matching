; FUN_004581f0 @ 0x004581f0, 59 bytes
004581f0  56                       PUSH ESI
004581f1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004581f5  57                       PUSH EDI
004581f6  33 ff                    XOR EDI,EDI
004581f8  e8 93 2d 00 00           CALL 0x0045af90
004581fd  89 04 be                 MOV dword ptr [ESI + EDI*0x4],EAX
00458200  47                       INC EDI
00458201  83 ff 04                 CMP EDI,0x4
00458204  7c f2                    JL 0x004581f8
00458206  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
00458209  8b 0e                    MOV ECX,dword ptr [ESI]
0045820b  81 ca 00 00 00 80        OR EDX,0x80000000
00458211  83 c9 01                 OR ECX,0x1
00458214  6a 05                    PUSH 0x5
00458216  56                       PUSH ESI
00458217  89 56 0c                 MOV dword ptr [ESI + 0xc],EDX
0045821a  89 0e                    MOV dword ptr [ESI],ECX
0045821c  e8 af f4 ff ff           CALL 0x004576d0
00458221  83 c4 08                 ADD ESP,0x8
00458224  84 c0                    TEST AL,AL
00458226  74 ce                    JZ 0x004581f6
00458228  5f                       POP EDI
00458229  5e                       POP ESI
0045822a  c3                       RET
