; FUN_0040ea60 @ 0x0040ea60, 48 bytes
0040ea60  53                       PUSH EBX
0040ea61  56                       PUSH ESI
0040ea62  8d 5c 0f ff              LEA EBX,[EDI + ECX*0x1 + -0x1]
0040ea66  8d 50 60                 LEA EDX,[EAX + 0x60]
0040ea69  be 0a 00 00 00           MOV ESI,0xa
0040ea6e  8b ff                    MOV EDI,EDI
0040ea70  8b 4a 10                 MOV ECX,dword ptr [EDX + 0x10]
0040ea73  3b cf                    CMP ECX,EDI
0040ea75  7c 10                    JL 0x0040ea87
0040ea77  3b cb                    CMP ECX,EBX
0040ea79  7f 0c                    JG 0x0040ea87
0040ea7b  e8 a0 fe ff ff           CALL 0x0040e920
0040ea80  c7 42 10 00 00 00 00     MOV dword ptr [EDX + 0x10],0x0
0040ea87  83 c2 18                 ADD EDX,0x18
0040ea8a  4e                       DEC ESI
0040ea8b  75 e3                    JNZ 0x0040ea70
0040ea8d  5e                       POP ESI
0040ea8e  5b                       POP EBX
0040ea8f  c3                       RET
