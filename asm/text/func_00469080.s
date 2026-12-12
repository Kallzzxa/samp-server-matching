; FUN_00469080 @ 0x00469080, 72 bytes
00469080  53                       PUSH EBX
00469081  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00469085  56                       PUSH ESI
00469086  57                       PUSH EDI
00469087  8a 03                    MOV AL,byte ptr [EBX]
00469089  33 ff                    XOR EDI,EDI
0046908b  84 c0                    TEST AL,AL
0046908d  8b f3                    MOV ESI,EBX
0046908f  74 30                    JZ 0x004690c1
00469091  56                       PUSH ESI
00469092  e8 d9 fe ff ff           CALL 0x00468f70
00469097  83 c4 04                 ADD ESP,0x4
0046909a  83 f8 ff                 CMP EAX,-0x1
0046909d  74 18                    JZ 0x004690b7
0046909f  8d 46 08                 LEA EAX,[ESI + 0x8]
004690a2  8b d6                    MOV EDX,ESI
004690a4  2b d0                    SUB EDX,EAX
004690a6  8a 08                    MOV CL,byte ptr [EAX]
004690a8  88 0c 02                 MOV byte ptr [EDX + EAX*0x1],CL
004690ab  40                       INC EAX
004690ac  84 c9                    TEST CL,CL
004690ae  75 f6                    JNZ 0x004690a6
004690b0  bf 01 00 00 00           MOV EDI,0x1
004690b5  eb 01                    JMP 0x004690b8
004690b7  46                       INC ESI
004690b8  80 3e 00                 CMP byte ptr [ESI],0x0
004690bb  75 d4                    JNZ 0x00469091
004690bd  85 ff                    TEST EDI,EDI
004690bf  75 c6                    JNZ 0x00469087
004690c1  5f                       POP EDI
004690c2  c6 06 00                 MOV byte ptr [ESI],0x0
004690c5  5e                       POP ESI
004690c6  5b                       POP EBX
004690c7  c3                       RET
