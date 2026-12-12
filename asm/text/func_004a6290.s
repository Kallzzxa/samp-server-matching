; _strlen @ 0x004a6290, 139 bytes
004a6290  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004a6294  f7 c1 03 00 00 00        TEST ECX,0x3
004a629a  74 24                    JZ 0x004a62c0
004a629c  8a 01                    MOV AL,byte ptr [ECX]
004a629e  83 c1 01                 ADD ECX,0x1
004a62a1  84 c0                    TEST AL,AL
004a62a3  74 4e                    JZ 0x004a62f3
004a62a5  f7 c1 03 00 00 00        TEST ECX,0x3
004a62ab  75 ef                    JNZ 0x004a629c
004a62ad  05 00 00 00 00           ADD EAX,0x0
004a62b2  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004a62b9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
004a62c0  8b 01                    MOV EAX,dword ptr [ECX]
004a62c2  ba ff fe fe 7e           MOV EDX,0x7efefeff
004a62c7  03 d0                    ADD EDX,EAX
004a62c9  83 f0 ff                 XOR EAX,0xffffffff
004a62cc  33 c2                    XOR EAX,EDX
004a62ce  83 c1 04                 ADD ECX,0x4
004a62d1  a9 00 01 01 81           TEST EAX,0x81010100
004a62d6  74 e8                    JZ 0x004a62c0
004a62d8  8b 41 fc                 MOV EAX,dword ptr [ECX + -0x4]
004a62db  84 c0                    TEST AL,AL
004a62dd  74 32                    JZ 0x004a6311
004a62df  84 e4                    TEST AH,AH
004a62e1  74 24                    JZ 0x004a6307
004a62e3  a9 00 00 ff 00           TEST EAX,0xff0000
004a62e8  74 13                    JZ 0x004a62fd
004a62ea  a9 00 00 00 ff           TEST EAX,0xff000000
004a62ef  74 02                    JZ 0x004a62f3
004a62f1  eb cd                    JMP 0x004a62c0
004a62f3  8d 41 ff                 LEA EAX,[ECX + -0x1]
004a62f6  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004a62fa  2b c1                    SUB EAX,ECX
004a62fc  c3                       RET
004a62fd  8d 41 fe                 LEA EAX,[ECX + -0x2]
004a6300  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004a6304  2b c1                    SUB EAX,ECX
004a6306  c3                       RET
004a6307  8d 41 fd                 LEA EAX,[ECX + -0x3]
004a630a  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004a630e  2b c1                    SUB EAX,ECX
004a6310  c3                       RET
004a6311  8d 41 fc                 LEA EAX,[ECX + -0x4]
004a6314  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004a6318  2b c1                    SUB EAX,ECX
004a631a  c3                       RET
