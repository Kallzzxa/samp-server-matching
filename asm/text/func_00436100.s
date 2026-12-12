; FUN_00436100 @ 0x00436100, 98 bytes
00436100  51                       PUSH ECX
00436101  53                       PUSH EBX
00436102  56                       PUSH ESI
00436103  57                       PUSH EDI
00436104  e8 47 73 fd ff           CALL 0x0040d450
00436109  8b c8                    MOV ECX,EAX
0043610b  8b c7                    MOV EAX,EDI
0043610d  e8 8e 58 fd ff           CALL 0x0040b9a0
00436112  6a 00                    PUSH 0x0
00436114  57                       PUSH EDI
00436115  6a 00                    PUSH 0x0
00436117  6a ff                    PUSH -0x1
00436119  51                       PUSH ECX
0043611a  8d 74 24 20              LEA ESI,[ESP + 0x20]
0043611e  8b d8                    MOV EBX,EAX
00436120  e8 3b ff ff ff           CALL 0x00436060
00436125  83 c4 18                 ADD ESP,0x18
00436128  85 c0                    TEST EAX,EAX
0043612a  74 0d                    JZ 0x00436139
0043612c  83 f8 07                 CMP EAX,0x7
0043612f  75 2d                    JNZ 0x0043615e
00436131  5e                       POP ESI
00436132  c6 43 1e 01              MOV byte ptr [EBX + 0x1e],0x1
00436136  5b                       POP EBX
00436137  59                       POP ECX
00436138  c3                       RET
00436139  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0043613d  8b c7                    MOV EAX,EDI
0043613f  8b d6                    MOV EDX,ESI
00436141  e8 2a 73 fd ff           CALL 0x0040d470
00436146  57                       PUSH EDI
00436147  56                       PUSH ESI
00436148  e8 e3 7e fd ff           CALL 0x0040e030
0043614d  83 c4 08                 ADD ESP,0x8
00436150  8b c6                    MOV EAX,ESI
00436152  e8 19 77 fd ff           CALL 0x0040d870
00436157  e8 d4 9a ff ff           CALL 0x0042fc30
0043615c  33 c0                    XOR EAX,EAX
0043615e  5e                       POP ESI
0043615f  5b                       POP EBX
00436160  59                       POP ECX
00436161  c3                       RET
