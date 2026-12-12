; FUN_0040b670 @ 0x0040b670, 69 bytes
0040b670  53                       PUSH EBX
0040b671  55                       PUSH EBP
0040b672  8b ce                    MOV ECX,ESI
0040b674  8b e9                    MOV EBP,ECX
0040b676  c1 e9 02                 SHR ECX,0x2
0040b679  57                       PUSH EDI
0040b67a  33 c0                    XOR EAX,EAX
0040b67c  8b fa                    MOV EDI,EDX
0040b67e  f3 ab                    STOSD.REP ES:EDI
0040b680  8b cd                    MOV ECX,EBP
0040b682  83 e1 03                 AND ECX,0x3
0040b685  f3 aa                    STOSB.REP ES:EDI
0040b687  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0040b68b  8b 40 38                 MOV EAX,dword ptr [EAX + 0x38]
0040b68e  8b 08                    MOV ECX,dword ptr [EAX]
0040b690  33 db                    XOR EBX,EBX
0040b692  85 c9                    TEST ECX,ECX
0040b694  74 19                    JZ 0x0040b6af
0040b696  53                       PUSH EBX
0040b697  53                       PUSH EBX
0040b698  56                       PUSH ESI
0040b699  52                       PUSH EDX
0040b69a  e8 31 c4 ff ff           CALL 0x00407ad0
0040b69f  83 c4 10                 ADD ESP,0x10
0040b6a2  3d 0a 02 00 00           CMP EAX,0x20a
0040b6a7  75 08                    JNZ 0x0040b6b1
0040b6a9  5f                       POP EDI
0040b6aa  5d                       POP EBP
0040b6ab  33 c0                    XOR EAX,EAX
0040b6ad  5b                       POP EBX
0040b6ae  c3                       RET
0040b6af  8b c3                    MOV EAX,EBX
0040b6b1  5f                       POP EDI
0040b6b2  5d                       POP EBP
0040b6b3  5b                       POP EBX
0040b6b4  c3                       RET
