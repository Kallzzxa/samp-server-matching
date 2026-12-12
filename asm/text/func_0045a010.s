; FUN_0045a010 @ 0x0045a010, 57 bytes
0045a010  56                       PUSH ESI
0045a011  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0045a015  85 f6                    TEST ESI,ESI
0045a017  74 20                    JZ 0x0045a039
0045a019  8b c6                    MOV EAX,ESI
0045a01b  57                       PUSH EDI
0045a01c  8d 78 01                 LEA EDI,[EAX + 0x1]
0045a01f  90                       NOP
0045a020  8a 10                    MOV DL,byte ptr [EAX]
0045a022  40                       INC EAX
0045a023  84 d2                    TEST DL,DL
0045a025  75 f9                    JNZ 0x0045a020
0045a027  2b c7                    SUB EAX,EDI
0045a029  40                       INC EAX
0045a02a  50                       PUSH EAX
0045a02b  56                       PUSH ESI
0045a02c  83 c1 08                 ADD ECX,0x8
0045a02f  e8 6c 5e ff ff           CALL 0x0044fea0
0045a034  5f                       POP EDI
0045a035  5e                       POP ESI
0045a036  c2 04 00                 RET 0x4
0045a039  6a 00                    PUSH 0x0
0045a03b  6a 00                    PUSH 0x0
0045a03d  83 c1 08                 ADD ECX,0x8
0045a040  e8 5b 5e ff ff           CALL 0x0044fea0
0045a045  5e                       POP ESI
0045a046  c2 04 00                 RET 0x4
