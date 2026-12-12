; FUN_0048c430 @ 0x0048c430, 53 bytes
0048c430  8b 96 04 04 00 00        MOV EDX,dword ptr [ESI + 0x404]
0048c436  8b c7                    MOV EAX,EDI
0048c438  69 c0 40 04 00 00        IMUL EAX,EAX,0x440
0048c43e  8d 8c 30 08 04 00 00     LEA ECX,[EAX + ESI*0x1 + 0x408]
0048c445  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048c449  51                       PUSH ECX
0048c44a  52                       PUSH EDX
0048c44b  57                       PUSH EDI
0048c44c  56                       PUSH ESI
0048c44d  e8 ce fe ff ff           CALL 0x0048c320
0048c452  8b 86 04 04 00 00        MOV EAX,dword ptr [ESI + 0x404]
0048c458  83 c4 10                 ADD ESP,0x10
0048c45b  89 84 be 08 48 00 00     MOV dword ptr [ESI + EDI*0x4 + 0x4808],EAX
0048c462  c2 04 00                 RET 0x4
